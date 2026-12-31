# Project Instructions – The Armed Peace Core Library

## Maintenance rule (mandatory)
**Whenever you change anything in this repository, you must update `projectlog.md` (new dated entry describing what changed and why) and update `README.md` if the status, layout, usage or caveats changed. Update `docs/ARCHITECTURE.md` if inheritance changes. Do this in the same commit as the change.**

## Objective
Build a modular, reusable weapon and ammunition configuration library for the Arma 3 mod *The Armed Peace*. It provides the common foundations for all future faction weapons, ammunition, magazines and weapon systems. The task is the configuration architecture and base classes, not individual weapons.

## 1. Historical and technological context
Alternate 1937, WWI never properly ended. Baseline reflects:
- Late WWI technology and trench-warfare lessons.
- Interwar experimentation and industrial development.
- Early WWII-era weapons.
- Alternative technological branches from the prolonged conflict.
- Experimental, occult and unconventional technologies where appropriate.

Modern technology is not the default reference. Modern Arma 3 assets/conventions may be technical foundations but must be adapted to the setting. The architecture must allow growth beyond the 1937 baseline without compromising setting identity.

## 2. Design philosophy
- Historical grounding: conventional equipment has believable historical counterparts.
- Modularity: reusable base classes, not isolated definitions.
- Consistency: similar families share common structures.
- Technological diversity: conventional, experimental and occult systems.
- Faction independence: foundations not tied to factions or manufacturers.
- Extensibility: new calibres, families and branches are easy to add.
- Maintainability: readable, documented, logically organised config.
- Setting identity: do not reproduce modern NATO conventions.

## 3. Ammunition base classes
Centralised hierarchy covering: pistol, SMG, early intermediate, rifle/LMG, HMG, mortar (limited calibres), artillery (limited calibres), coilgun/gauss (separate tech base classes and damage characteristics). Separate family bases and variants; consistent inheritance; varied projectile behaviours and damage profiles; support conventional, experimental and occult ammo; avoid many near-identical classes.

## 4. Weapon base classes
Families: pistols/revolvers, SMGs, early intermediate rifles, bolt-action, semi-auto, automatic rifles, LMGs, HMGs, mortars, field artillery, heavy artillery, coilgun/gauss. Common base with shared properties; logical branches; support different operating principles; allow faction/manufacturer subclasses; keep conventional and advanced systems separate where needs differ; no duplicated properties; use appropriate Arma 3 parent classes.

## 5. Separation of weapons and ammunition
Independent inheritance systems:
- Ammo defines projectile characteristics.
- Magazines define capacity and composition.
- Weapons define weapon characteristics and reference compatible magazines.
- Magazine wells define weapon/magazine compatibility.

Never hardcode ammo into weapons. The same cartridge must be reusable across manufacturers, factions and platforms.

## 6. Scope: configuration only
Work only with Arma 3 config: `config.cpp`, CfgWeapons, CfgMagazines, CfgAmmo, CfgMagazineWells and required inheritance. Do **not** create 3D models, textures, animations, SQF scripts, handling systems, custom UI, or functional weapons needing extra assets. Existing Arma 3 assets are temporary references only. No unnecessary external dependencies.

## 7. Development approach
Work incrementally. Before implementing: examine Arma 3 conventions, propose directory structure, design ammo and weapon hierarchies, define weapon/magazine/ammo relationships, identify common properties, document the architecture. Implement only after architecture review. Do not create individual faction weapons or complete arsenals.

## 8. Deliverables
Directory structure; ammo and weapon inheritance diagrams; base class definitions; magazine architecture; compatibility and inheritance documentation; historical/technological categorisation; documentation on how faction weapons inherit from the library.

## Final instruction
Prioritise correct Arma 3 inheritance, modularity, consistency and long-term maintainability. Do not overengineer; keep a clean foundation that can grow. Do not implement individual weapons, faction arsenals, models or scripts at this stage.
