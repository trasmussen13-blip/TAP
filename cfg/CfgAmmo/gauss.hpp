// 8. Coilgun / Gauss. Separate technological branches, each with its own
// damage profile. They inherit from the bullet root, not from conventional families.
class CfgAmmo
{
	class TAP_Ammo_Bullet_Base;

	class TAP_Ammo_Gauss_Base: TAP_Ammo_Bullet_Base
	{
		tap_techTier = "experimental";
		cartridge = ""; // no casing
		audibleFire = 8; visibleFire = 6; // quiet, no muzzle flash
		airFriction = -0.0001;
	};
	// Early electromagnetic: heavy slug, moderate speed, high shock
	class TAP_Ammo_Gauss_Coil_Base: TAP_Ammo_Gauss_Base
	{
		hit = 14; typicalSpeed = 1100; caliber = 1.5; cost = 5;
	};
	// Advanced / experimental: high velocity, high penetration, fragile
	class TAP_Ammo_Gauss_Rail_Base: TAP_Ammo_Gauss_Base
	{
		hit = 22; typicalSpeed = 1800; caliber = 3; cost = 10; deflecting = 3;
	};
};
