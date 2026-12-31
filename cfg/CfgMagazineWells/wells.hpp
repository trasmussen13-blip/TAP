// Magazine wells define weapon<->magazine compatibility per mod namespace.
// Concrete magazines/weapons append their class names to the relevant array.
// Weapons reference wells via magazineWell[], never magazines[] directly.
class CfgMagazineWells
{
	class TAP_MW_Pistol { TAP_Core[] = {}; };
	class TAP_MW_SMG { TAP_Core[] = {}; };
	class TAP_MW_Intermediate { TAP_Core[] = {}; };
	class TAP_MW_Rifle_Clip { TAP_Core[] = {}; };
	class TAP_MW_Rifle_Box { TAP_Core[] = {}; };
	class TAP_MW_LMG { TAP_Core[] = {}; };
	class TAP_MW_LMG_Belt { TAP_Core[] = {}; };
	class TAP_MW_HMG_Belt { TAP_Core[] = {}; };
	class TAP_MW_Mortar { TAP_Core[] = {}; };
	class TAP_MW_Artillery { TAP_Core[] = {}; };
	class TAP_MW_Gauss { TAP_Core[] = {}; };
};
