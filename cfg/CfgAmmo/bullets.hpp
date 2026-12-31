// Bullet families. One base per cartridge class; variants (AP, tracer, ...) are
// added by factions/future files as thin subclasses overriding hit/caliber only.
class CfgAmmo
{
	class TAP_Ammo_Bullet_Base;

	// 1. Pistol (.45 ACP / 9x19 class, low velocity)
	class TAP_Ammo_Pistol_Base: TAP_Ammo_Bullet_Base
	{
		hit = 6; typicalSpeed = 350; caliber = 0.6; cost = 1;
		audibleFire = 16; visibleFire = 12; airFriction = -0.0012;
	};
	// 2. SMG (pistol-calibre, automatic)
	class TAP_Ammo_SMG_Base: TAP_Ammo_Bullet_Base
	{
		hit = 7; typicalSpeed = 400; caliber = 0.7; cost = 1;
		audibleFire = 16; visibleFire = 14; airFriction = -0.0011;
	};
	// 3. Early intermediate (reduced-power rifle round, e.g. 7.92x33 class)
	class TAP_Ammo_Intermediate_Base: TAP_Ammo_Bullet_Base
	{
		hit = 9; typicalSpeed = 650; caliber = 0.9; cost = 2;
		audibleFire = 20; visibleFire = 18; airFriction = -0.0008;
	};
	// 4. Full-power rifle / LMG (7.62x54R, .30-06, 7.92x57 class)
	class TAP_Ammo_Rifle_Base: TAP_Ammo_Bullet_Base
	{
		hit = 12; typicalSpeed = 800; caliber = 1.2; cost = 3;
		audibleFire = 25; visibleFire = 20; airFriction = -0.0006;
	};
	// 5. HMG (.50 BMG / 12.7 / 13.2 class)
	class TAP_Ammo_HMG_Base: TAP_Ammo_Bullet_Base
	{
		hit = 40; typicalSpeed = 850; caliber = 3; cost = 8;
		audibleFire = 40; visibleFire = 30; airFriction = -0.0004;
		deflecting = 8;
	};
};
