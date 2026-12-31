// Magazine bases: capacity/composition only. `ammo` is the sole link to CfgAmmo.
// Concrete magazines (faction/weapon specific) should set ammo, count,
// magazineGroup/wells and display data.
class CfgMagazines
{
	class CA_Magazine;

	class TAP_Mag_Base: CA_Magazine
	{
		scope = 0; // bases are not spawnable
		author = "The Armed Peace";
		mass = 10;
		initSpeed = 0; // 0 = use ammo typicalSpeed
		count = 1;
		ammo = "";
		tracersEvery = 0;
		lastRoundsTracer = 0;
	};

	class TAP_Mag_Pistol_Base: TAP_Mag_Base { count = 8; mass = 6; ammo = "TAP_Ammo_Pistol_Base"; };
	class TAP_Mag_SMG_Base: TAP_Mag_Base { count = 30; mass = 10; ammo = "TAP_Ammo_SMG_Base"; };
	class TAP_Mag_Intermediate_Base: TAP_Mag_Base { count = 30; mass = 12; ammo = "TAP_Ammo_Intermediate_Base"; };
	class TAP_Mag_Rifle_Clip_Base: TAP_Mag_Base { count = 5; mass = 5; ammo = "TAP_Ammo_Rifle_Base"; };   // stripper/en-bloc
	class TAP_Mag_Rifle_Box_Base: TAP_Mag_Base { count = 10; mass = 10; ammo = "TAP_Ammo_Rifle_Base"; };   // detachable box
	class TAP_Mag_LMG_Base: TAP_Mag_Base { count = 30; mass = 18; ammo = "TAP_Ammo_Rifle_Base"; tracersEvery = 4; }; // pan/stick
	class TAP_Mag_LMG_Belt_Base: TAP_Mag_Base { count = 100; mass = 40; ammo = "TAP_Ammo_Rifle_Base"; tracersEvery = 4; };
	class TAP_Mag_HMG_Belt_Base: TAP_Mag_Base { count = 100; mass = 90; ammo = "TAP_Ammo_HMG_Base"; tracersEvery = 5; };
	class TAP_Mag_Mortar_Base: TAP_Mag_Base { count = 1; mass = 30; ammo = "TAP_Ammo_Mortar_Base"; };
	class TAP_Mag_Artillery_Base: TAP_Mag_Base { count = 1; mass = 100; ammo = "TAP_Ammo_Artillery_Base"; };
	class TAP_Mag_Gauss_Base: TAP_Mag_Base { count = 20; mass = 15; ammo = "TAP_Ammo_Gauss_Coil_Base"; }; // slug cassette
};
