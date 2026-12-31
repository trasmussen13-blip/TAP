// Indirect-fire shells. Limited calibre selection; extend by subclassing.
class CfgAmmo
{
	class TAP_Ammo_Shell_Base;

	// 6. Mortar: 60 / 81 / 120 mm
	class TAP_Ammo_Mortar_Base: TAP_Ammo_Shell_Base
	{
		typicalSpeed = 200; airFriction = -0.0004; timeToLive = 60;
		tap_class = "mortar";
	};
	class TAP_Ammo_Mortar_60: TAP_Ammo_Mortar_Base
	{
		hit = 20; indirectHit = 12; indirectHitRange = 5; caliber = 1;
	};
	class TAP_Ammo_Mortar_81: TAP_Ammo_Mortar_Base
	{
		hit = 40; indirectHit = 25; indirectHitRange = 8; caliber = 1.5;
	};
	class TAP_Ammo_Mortar_120: TAP_Ammo_Mortar_Base
	{
		hit = 70; indirectHit = 45; indirectHitRange = 12; caliber = 2;
	};

	// 7. Artillery: 75 / 105 / 155 mm
	class TAP_Ammo_Artillery_Base: TAP_Ammo_Shell_Base
	{
		typicalSpeed = 450; airFriction = -0.0002; timeToLive = 120;
		tap_class = "artillery";
	};
	class TAP_Ammo_Artillery_75: TAP_Ammo_Artillery_Base
	{
		hit = 60; indirectHit = 35; indirectHitRange = 10; caliber = 2;
	};
	class TAP_Ammo_Artillery_105: TAP_Ammo_Artillery_Base
	{
		hit = 100; indirectHit = 70; indirectHitRange = 15; caliber = 3;
	};
	class TAP_Ammo_Artillery_155: TAP_Ammo_Artillery_Base
	{
		hit = 160; indirectHit = 120; indirectHitRange = 22; caliber = 4;
	};
};
