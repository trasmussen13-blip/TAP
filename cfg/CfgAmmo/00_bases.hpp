// Root ammunition classes. Families live in bullets/shells/gauss.hpp.
// CfgAmmo is split across files, so each file reopens `class CfgAmmo`.
class CfgAmmo
{
	class BulletBase;
	class ShellBase;

	// Common to every TAP projectile. Tech tier is a documentation/filter tag only.
	class TAP_Ammo_Bullet_Base: BulletBase
	{
		tap_techTier = "conventional"; // conventional | experimental | occult
		hit = 8;
		indirectHit = 0;
		indirectHitRange = 0;
		typicalSpeed = 800;
		airFriction = -0.0006;
		caliber = 1;
		cost = 1;
		deflecting = 15;
		tracerScale = 1;
		model = "\A3\Weapons_f\Data\bullettracer\tracer_red";
		visibleFire = 18;
		audibleFire = 18;
		cartridge = "FxCartridge_65";
	};
	class TAP_Ammo_Shell_Base: ShellBase
	{
		tap_techTier = "conventional";
		hit = 30;
		indirectHit = 20;
		indirectHitRange = 6;
		explosive = 0.8;
		typicalSpeed = 250;
		cost = 50;
		model = "\A3\Weapons_f\Data\bullettracer\shell_tracer_red";
		whistleDist = 24;
		warheadName = "HE";
	};
};
