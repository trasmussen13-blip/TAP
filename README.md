# The Armed Peace – Core Weapon & Ammunition Configuration Library

Config-only foundation (`TAP_Core`) for all weapons, magazines and ammunition in the Arma 3 mod *The Armed Peace*, set in an alternate 1937 where WWI never properly ended.

## Status
Initial base architecture implemented. No individual weapons, faction arsenals, models, textures, animations or scripts. See [projectlog.md](projectlog.md) for history.

## Layout
```
config.cpp                 CfgPatches + includes (ammo, magazines, wells, weapons)
cfg/CfgAmmo/               00_bases, bullets, shells, gauss
cfg/CfgMagazines/          magazines.hpp
cfg/CfgMagazineWells/      wells.hpp
cfg/CfgWeapons/            weapons.hpp
docs/ARCHITECTURE.md       inheritance trees, tech tiers, faction usage guide
instruct.md                base project instructions
projectlog.md              chronological change log
```

## Core idea
Ammo, magazines, wells and weapons are independent inheritance trees linked only by names:

`Weapon.magazineWell[] → CfgMagazineWells → Magazine.ammo → CfgAmmo`

Ammunition is never hardcoded into weapons. Technology tiers (`tap_techTier`): conventional, experimental, occult.

## Using the library
Faction content inherits from the `TAP_*` bases and overrides only what differs. See `docs/ARCHITECTURE.md`.

## Caveats
Base values are placeholders. Not yet validated in-engine. Arma 3 assets are used only as temporary technical references.

## Contributing
Read [instruct.md](instruct.md). Every change must update `projectlog.md` and, where relevant, this README.
