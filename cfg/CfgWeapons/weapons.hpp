// Weapon bases. No weapon here names ammo or magazines directly: each sets
// magazineWell[] to a TAP_MW_* well. Concrete weapons set scope=2, model, etc.
class CfgWeapons
{
	class Rifle_Base_F;
	class Rifle_Long_Base_F;
	class Pistol_Base_F;
	class CannonCore;

	// ---- Shared root for all handheld TAP firearms ----
	class TAP_Weapon_Base: Rifle_Base_F
	{
		scope = 0;
		author = "The Armed Peace";
		tap_techTier = "conventional"; // conventional | experimental | occult
		magazines[] = {};
		magazineWell[] = {};
		recoil = "recoil_default";
		inertia = 0.8;
		aimTransitionSpeed = 1;
		dexterity = 1.2;
		handAnim[] = {};
		class WeaponSlotsInfo;
	};

	// ---- Pistols & revolvers ----
	class TAP_Pistol_Base: Pistol_Base_F
	{
		scope = 0; author = "The Armed Peace"; tap_techTier = "conventional";
		magazines[] = {}; magazineWell[] = {"TAP_MW_Pistol"};
		modes[] = {"Single"};
		class Single;
	};

	// ---- SMG ----
	class TAP_SMG_Base: TAP_Weapon_Base
	{
		magazineWell[] = {"TAP_MW_SMG"};
		modes[] = {"Single", "FullAuto"};
		class Single;
		class FullAuto;
	};

	// ---- Rifles: shared sub-root, then operating principle ----
	class TAP_Rifle_Base: TAP_Weapon_Base { };
	class TAP_Rifle_Intermediate_Base: TAP_Rifle_Base
	{
		magazineWell[] = {"TAP_MW_Intermediate"};
		modes[] = {"Single", "FullAuto"};
		class Single;
		class FullAuto;
	};
	class TAP_Rifle_Bolt_Base: TAP_Rifle_Base
	{
		magazineWell[] = {"TAP_MW_Rifle_Clip"};
		modes[] = {"Single"};
		class Single;
		reloadAction = "GestureReloadMX";
	};
	class TAP_Rifle_Semi_Base: TAP_Rifle_Base
	{
		magazineWell[] = {"TAP_MW_Rifle_Clip", "TAP_MW_Rifle_Box"};
		modes[] = {"Single"};
		class Single;
	};
	class TAP_Rifle_Auto_Base: TAP_Rifle_Base
	{
		magazineWell[] = {"TAP_MW_Rifle_Box"};
		modes[] = {"Single", "FullAuto"};
		class Single;
		class FullAuto;
	};

	// ---- Machine guns (long-rifle parent for heavier handling) ----
	class TAP_MG_Base: Rifle_Long_Base_F
	{
		scope = 0; author = "The Armed Peace"; tap_techTier = "conventional";
		magazines[] = {};
		modes[] = {"manual", "close", "short", "medium", "far"};
		class manual;
	};
	class TAP_LMG_Base: TAP_MG_Base { magazineWell[] = {"TAP_MW_LMG", "TAP_MW_LMG_Belt"}; };
	class TAP_HMG_Base: TAP_MG_Base { magazineWell[] = {"TAP_MW_HMG_Belt"}; };

	// ---- Indirect fire / crew-served (vehicle or emplacement-mounted) ----
	class TAP_Indirect_Base: CannonCore
	{
		scope = 0; author = "The Armed Peace"; tap_techTier = "conventional";
		magazines[] = {};
		reloadTime = 5;
		autoReload = 1;
		canLock = 0;
	};
	class TAP_Mortar_Base: TAP_Indirect_Base { magazineWell[] = {"TAP_MW_Mortar"}; reloadTime = 4; };
	class TAP_FieldArtillery_Base: TAP_Indirect_Base { magazineWell[] = {"TAP_MW_Artillery"}; reloadTime = 8; };
	class TAP_HeavyArtillery_Base: TAP_Indirect_Base { magazineWell[] = {"TAP_MW_Artillery"}; reloadTime = 20; };

	// ---- Coilgun / Gauss: kept separate from conventional branches ----
	class TAP_Gauss_Base: TAP_Weapon_Base
	{
		tap_techTier = "experimental";
		magazineWell[] = {"TAP_MW_Gauss"};
		modes[] = {"Single"};
		class Single;
		reloadTime = 0.6;
	};
};
