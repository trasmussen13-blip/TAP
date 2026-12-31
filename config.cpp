// The Armed Peace - Core Weapon & Ammunition Library
// Config-only. Load order matters: ammo -> magazines -> wells -> weapons.
class CfgPatches
{
	class TAP_Core
	{
		name = "The Armed Peace - Core Library";
		author = "The Armed Peace";
		units[] = {};
		weapons[] = {};
		requiredVersion = 2.0;
		requiredAddons[] = {"A3_Weapons_F"};
	};
};

#include "cfg\CfgAmmo\00_bases.hpp"
#include "cfg\CfgAmmo\bullets.hpp"
#include "cfg\CfgAmmo\shells.hpp"
#include "cfg\CfgAmmo\gauss.hpp"
#include "cfg\CfgMagazines\magazines.hpp"
#include "cfg\CfgMagazineWells\wells.hpp"
#include "cfg\CfgWeapons\weapons.hpp"
