# TAP_Core Architecture

Config-only. Ammo, magazines, wells and weapons are independent trees linked
only by names: `Weapon.magazineWell[] -> MagazineWell -> Magazine.ammo -> Ammo`.

## Layout
```
config.cpp                 CfgPatches + includes (order: ammo, mags, wells, weapons)
cfg/CfgAmmo/               00_bases, bullets, shells, gauss
cfg/CfgMagazines/          magazines.hpp
cfg/CfgMagazineWells/      wells.hpp
cfg/CfgWeapons/            weapons.hpp
```

## Ammunition
```
BulletBase -> TAP_Ammo_Bullet_Base
   Pistol | SMG | Intermediate | Rifle (rifle/LMG) | HMG
   Gauss_Base -> Gauss_Coil_Base | Gauss_Rail_Base      (experimental)
ShellBase -> TAP_Ammo_Shell_Base
   Mortar_Base -> _60 _81 _120
   Artillery_Base -> _75 _105 _155
```
Variants (AP, tracer, occult) are thin subclasses overriding `hit`, `caliber`,
`tap_techTier`. Only create a variant when behaviour differs.

## Magazines
`CA_Magazine -> TAP_Mag_Base -> TAP_Mag_<Family>_Base`. Sets `ammo` and
capacity only.

## Magazine wells
`TAP_MW_*` per family. Concrete magazines are appended to `TAP_Core[]` (or the
faction's own array) so any compatible weapon accepts them.

## Weapons
```
Rifle_Base_F -> TAP_Weapon_Base
   TAP_SMG_Base
   TAP_Rifle_Base -> Intermediate | Bolt | Semi | Auto
   TAP_Gauss_Base (experimental)
Pistol_Base_F -> TAP_Pistol_Base
Rifle_Long_Base_F -> TAP_MG_Base -> TAP_LMG_Base | TAP_HMG_Base
CannonCore -> TAP_Indirect_Base -> Mortar | FieldArtillery | HeavyArtillery
```

## Tech tiers (`tap_techTier`)
| Tier | Period | Examples |
|---|---|---|
| conventional | late WWI - 1937 | bolt rifles, SMGs, HMGs |
| experimental | alternate branches | early intermediate, coil/gauss |
| occult | setting-specific | variants only, never core bases |

## Faction usage
```cpp
class CfgMagazines { class TAP_Mag_Rifle_Clip_Base;
  class FAC_Mag_762x54_5: TAP_Mag_Rifle_Clip_Base { scope=2; displayName="..."; ammo="FAC_Ammo_762_Ball"; }; };
class CfgAmmo { class TAP_Ammo_Rifle_Base;
  class FAC_Ammo_762_Ball: TAP_Ammo_Rifle_Base { hit=13; }; };
class CfgMagazineWells { class TAP_MW_Rifle_Clip { FAC[] = {"FAC_Mag_762x54_5"}; }; };
class CfgWeapons { class TAP_Rifle_Bolt_Base;
  class FAC_Rifle_M1: TAP_Rifle_Bolt_Base { scope=2; model="..."; }; };
```
Rules: never put ammo in weapons; override only what differs; keep `scope=0`
on bases; add new calibres as new `TAP_Ammo_*` subclasses.

## Notes
Base values are placeholders to be tuned; Arma parent classes are temporary
technical references. Not validated in-engine (no Arma tools here).
