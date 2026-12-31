# Combat

**English** · [简体中文](combat.zh-CN.md) · [Contents](README.md)

Damage, attack and block, shooting, movement, horses, camera, AI, orders and morale: the rules of both versions side by side, with a worked example for each rule.

[1 Summary](#summary) · [2 Conventions](#conventions) · [3 Strength of a melee blow](#strength) · [4 Couched lance](#couched) · [5 Armour](#armour) · [6 Reaction to a blow](#reaction) · [7 Attacking](#attack) · [8 Blocking](#block) · [9 Shooting](#shooting) · [10 Movement on foot](#movement) · [11 Horses](#horses) · [12 Camera](#camera) · [13 AI](#ai) · [14 Orders and formations](#orders) · [15 Size of the battle](#battle-size) · [16 Morale](#morale) · [17 Experience and proficiency in battle](#gains) · [18 Item modifiers in battle](#modifiers) · [19 Dropped weapons](#falling) · [20 Not checked](#unchecked)

<a id="summary"></a>
## 1 Summary

- The basis of the damage formula is the same: weapon damage, speed, proficiency, skill, strength, armour. The numbers around it changed. With equal settings, a blow of 40 against armour 40 takes about 4 hit points in 1.011 and about 10 in 1.174.
- Holding a raised weapon adds up to 30 % in 1.011 and never fades. In 1.174, the gain peaks at 25 % after half a second and falls to 10 %.
- A block can break off a blow at any moment in 1.011, in 1.174 only during the first half of the blow.
- New in 1.174: the kick, blocking with an attack, breaking through a block, pauses after a block, crouching, bracing a pike, sprinting, picking the side of an attack with the movement keys.
- A shield stops missiles only while raised in 1.011. In 1.174, it also works while hanging in the hand.
- Horses ride down people with less than half the force in 1.174. A couched lance needs time to become ready again.
- The AI decides by the same scheme in both versions. The scores and some habits changed, and it can flee.

<a id="conventions"></a>
## 2 Conventions

- Units: metres, seconds, kilograms, radians. `r()` is a random number between 0 and 1, drawn anew every time it is written.
- Examples use the settings of Warband's Native `module.ini` for both versions: soak 0.8, 0.65, 0.5 and reduction 1.0, 0.5, 0.75 for cut, pierce, blunt; `melee_damage_speed_power` 2.0, `missile_damage_speed_power` 1.9, `couched_lance_damage_multiplier` 0.65, `horse_charge_damage_multiplier` 1.0. Both versions read these keys.
- "Unchanged" means that the rule was read in both versions and is the same.

<a id="strength"></a>
## 3 Strength of a melee blow

The strength is worked out before armour. `B` = weapon damage; thrusts use the thrust damage, other directions the swing damage. Without a weapon, `B = 2 + 0.3 × strength`, blunt.

| Step | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Holding the raised weapon | Factor starts at 1. After the weapon is fully raised it grows by 0.8 a second up to **1.3** and stays there. It starts at 0.8 to 1 when an attack was broken off for a block just before | With `t` seconds since fully raised: `1 + t/2` up to 0.5 s, **1.25** until 0.6 s, then falling to **1.1** at 1.1 s. Not without a weapon | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0xfe3850` | certain |
| From above | × 1.05 | × 1.1; not for weapons with `itp_overswing_spear` | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Speed bonus | `clamp(p + v/W, 0.3, 3) ^ melee_damage_speed_power` | `clamp(p + v/W, 0, 3) ^ melee_damage_speed_power` | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| `W`, speed of a weapon with rating 100 | 15.4; thrust × 0.93 | 19.5 when both are on foot, 15.5 when either one rides; thrust × 0.93 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| `p`, how full the swing is | One rule for all directions, by the progress of the animation: rises until 0.33 (thrust from 0, others from 0.3), full until 0.61, 0 at 0.65. At least 0.1 in the speed bonus | A table for each direction. Side cuts on foot go by the angle between body and target instead of the progress. No lower limit | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe35e0` | certain |
| Proficiency | × (0.85 + 0.0015 × proficiency) | unchanged | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Power strike | × (1 + 0.08 × level) | unchanged | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Strength | + strength / 5 | unchanged | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Two-handed weapon or polearm with the left hand full or on horseback | × 0.675 | × 0.85; polearms × 0.85 again; `itp_two_handed` × 0.9 again | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Script factor | — | `agent_set_damage_modifier` | 1.174 `0xfe3850` | certain |
| Limits | 0 to 500 | unchanged | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |

<a id="strength-example"></a>
### 3.1 Examples

Sword with 30 cut, proficiency 100, power strike 3, strength 15, both people standing, full swing: `30 × 1.0 × 1.24 + 3 = 40.2` in both versions. The other rows change one thing at a time.

| Change | 1.011 | 1.174 |
|---|---|---|
| Held for 0.25 s | 47.6 | 44.9 |
| Held for 0.55 s | 51.4 | 49.5 |
| Held for 2 s | **51.4** | **43.9** |
| From above | 42.1 | 43.9 |
| As a two-handed sword with a shield in hand (`itp_two_handed` not set) | 27.1 | 34.2 |
| As a polearm on horseback | 27.1 | 29.0 |
| Speed factor of a thrust, walking towards the target at 5 m/s | 1.82 | 1.63 |
| Speed factor of a side cut on horseback, closing at 5 m/s | 1.75 | 1.75 |
| Speed factor of a thrust, the target running away at 10 m/s | 0.09 | 0.20 |

<a id="couched"></a>
## 4 Couched lance

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Strength of the blow | `(damage + 5) × relative speed^1.8 × 0.2 × (0.2 + cos α) × couched_lance_damage_multiplier`, then proficiency, power strike, strength, grip | unchanged except the grip | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| When the lance comes down | Above 5.5 m/s, always and by itself | Above 6.5 m/s and when ready. `lance_control` 0: by itself; 1 and 2: with the weapon mode key | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1085020`, `0x1098690` | certain |
| After a hit | Ready again as soon as its animation is over | Down again after about 6 s (AI), 3.2 or 6.3 s (player); a couched lance also tires, after 3.8 or 7.7 s | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1085020` | certain |
| What blocks it | A shield, or a weapon blocking a thrust | Only a shield | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073), [game_util.cpp:142](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/common/game_util.cpp#L142); 1.174 `0xfe5680` | certain |
| Turning while couched | × 0.7 | unchanged | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |

**Example.** Lance with 28 pierce, 10 m/s straight at a standing person, proficiency 100, strength 10: `(33 × 63.1 × 0.24 × 0.65 + 2)` = 327 before the grip. 1.011: × 0.675 = **221**. 1.174: × 0.7225 = **236**, with `itp_two_handed` 213.

<a id="armour"></a>
## 5 Armour

`X` = strength of the blow, `A` = armour of the part that was hit, `s` and `r` = the two factors from `module.ini`.

```
1.011   soaked  = s·A·random(0.45, 1)
rest    = max(0, X − soaked)
stopped = round(soaked + rest·(1 − e^(−0.014·r·A·random(0.45, 1))))
damage  = X·random(0.6, 1) − stopped
1.174   raw     = X·random(0.9, 1)
soaked  = s·A·random(0.45, 1)
rest    = max(0, raw − soaked)
stopped = round(soaked + rest·(1 − e^(−0.014·r·A·random(0.45, 1))))
damage  = raw − stopped
```

In 1.011, the random loss is taken from the full strength after the armour has been worked out, so it weighs more the better the armour is. Basis: 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530) (`likely`), 1.174 `0x10936a0` (`certain`).

Average damage for the same blow, computed with 200,000 random draws each:

| Strength of the blow | Armour | Cut: 1.011 → 1.174 | Pierce: 1.011 → 1.174 | Blunt: 1.011 → 1.174 |
|---|---|---|---|---|
| 25 | 0 | 20.0 → 23.8 | 20.0 → 23.7 | 20.0 → 23.8 |
| 25 | 20 | 6.0 → 9.9 | 9.1 → 12.9 | 10.3 → 14.2 |
| 25 | 40 | 0.5 → 1.7 | 1.8 → 4.2 | 3.3 → 6.8 |
| 40 | 0 | 32.0 → 38.0 | 32.0 → 38.0 | 32.0 → 38.0 |
| 40 | 20 | 15.2 → 21.6 | 19.6 → 25.8 | 20.1 → 26.4 |
| 40 | 40 | 4.3 → 9.9 | 9.4 → 15.7 | 10.8 → 17.4 |
| 60 | 20 | 27.5 → 37.1 | 33.7 → 43.0 | 33.3 → 42.7 |
| 60 | 40 | 12.7 → 22.6 | 21.6 → 31.2 | 21.6 → 31.4 |

<a id="armour-parts"></a>
### 5.1 Parts of the body and further factors

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Which armour counts | Head: head armour. Thighs, shins, feet: leg armour. The rest: body armour. Horses: the armour of the horse | unchanged | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | certain |
| Shield on the back | Adds its resistance + 10 when a missile or blow strikes its face. Not when 10 hit points or fewer are left | The same, for missiles only | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | likely |
| Head | People × 1.2; ranged weapons × 1.75 more, people and horses | × 1.2 for horses too | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10936a0` | certain |
| Legs | Thighs × 0.9 | Thighs and shins × 0.9 | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | certain |
| Weapons that pierce armour better | — | `itp_extra_penetration` with `extra_penetration_factor_soak` and `extra_penetration_factor_reduction` | 1.174 `0x10936a0` | certain |
| Damage to the player | Setting: × 0.25, 0.5 or 1 | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Damage to the player's party | Setting: × 0.5, 0.75 or 1 | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Trigger that changes the damage | — | `ti_on_agent_hit` | 1.174 `0x10a49d0` | certain |
| Falls | Fewer than 1 hit point | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Dead or unconscious | Blunt, hero or arena: unconscious. `tf_allways_fall_dead`: dead. Player's side: unconscious with a chance of 0.25 + 0.04 × surgery. Others: dead | unchanged; the trigger -26 can decide otherwise | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a1b20` | certain |

<a id="reaction"></a>
## 6 Reaction to a blow

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| No reaction | Damage below `damage_interrupt_attack_treshold`, or below 1 with a weak blow | unchanged; the key is spelled `damage_interrupt_attack_threshold`, multiplayer has its own | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Knocked down by a weapon | **Any blunt one-handed or two-handed weapon and bare fists**, blow from the front, strength above 24: chance 0.4 | Only weapons with `itp_can_knock_down` and fists: chance `min(0.15, 0.0075 × (strength − 20)) × min(2, 0.33 × weight)` | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Knocked down by a horse | From the front, strength above 7 | From any side, strength above 10 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Thrown back by polearms, bows, crossbows, thrown weapons | Chance 0.5, 0.3, 0.3, 0.4; strength above 15, 25, 25, 15; 2.1 to 2.3 m/s | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Pushed by other weapons | Strength above 15: chance 0.3, speed `random(0.6, 1.6) × 0.02 × (strength + 30)` | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Loss of control | 0.6 s | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |

**Example.** A mace of 4 kg strikes from the front with a strength of 40. 1.011: 40 % chance to fall. 1.174: 0 % without `itp_can_knock_down`; with it `0.15 × 1.32` = 20 %.

<a id="attack"></a>
## 7 Attacking

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Speed of the animation | `rating/100 × (0.93 + 0.0007 × proficiency)`, bows 0.89 and 0.0011; two-handed weapons and polearms − 0.15 with a full left hand or on horseback, `itp_two_handed` − 0.05 more | unchanged | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | certain |
| Setting "combat speed" | × (0.93 + 0.07 × setting) | × (0.94 + 0.03 × setting) | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | certain |
| Raising a shield | × (1 + **0.25** × shield skill), also by combat speed | × (1 + **0.03** × shield skill) | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | certain |
| Release | When the animation is 0.99 through; an early release waits | unchanged | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Changing the direction while raising | Until progress 0.3 | The same, and at least 0.4 s after the last change | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Part of the swing that can hit | Thrust 0 to 0.85, others 0.2 to 0.85 | Thrust 0 to 0.9, others 0.2 to 0.9 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Turning a blow into a block | At any moment | Until progress 0.5 and only before anything was hit. `itp_unbalanced` weapons block later | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x109e8a0` | certain |
| After a hit | The weapon hits nobody else | unchanged | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Weak hit | Bounces off below 5 damage | Bounces off below `damage_interrupt_attack_threshold` | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Hitting a horse | Always goes on into the rider or the next target with 0.4 to 0.6 of the force. Horses without a rider can only be hit by missiles | Stops when the strength is below the horse's armour + 10. Horses without a rider can be hit | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | likely |
| Hitting a wall | The swing goes on without hitting people any more | Bounces off, 0.35 s pause | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | likely |
| Hitting one's own people | Bounces off when the friend stands within 1.3 m straight ahead, both on foot | Bounces off at progress 0.45 to 0.6 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | likely |
| Damage to breakable props | The full strength of the blow | Factors for couched lances (0.2), missiles (0.1) and `itp_bonus_against_shield` (1.1); quick repeated blows count less | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | certain |
| Direction by mouse | Two settings, normal and reversed; or automatic | The same; also by the last movement key | 1.011 [agent_logic.cpp:1728](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1728); 1.174 `0x10872f0` | certain |
| Kick | — | `gk_kick`: blunt, strength `0.35 × (strength + 10)`, reaches about 1 m, ignores blocks | 1.174 `0x10cb2f0` | certain |

**Example.** Shield with speed 100, shield skill 5: the shield rises at 2.25 times the normal speed in 1.011 and at 1.15 times in 1.174.

<a id="block"></a>
## 8 Blocking

`θ` = direction of the attacker as seen by the defender; 0 is straight ahead, positive is left.

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| When a block starts to work | When the raising animation is a quarter through | 5 / speed rating seconds after the key, 0.05 s at rating 100 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Angles, side cuts | `θ` within ±1.88 (107°) for shields and matching weapon blocks | Shield: from the left −1.2 to 1.6, from the right −1.6 to 1.2. Weapon: 0.6 to 2.8 on the side that is covered, −1.2 to 1.6 when swung the other way | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Angles, thrust and from above | ±1.37 (78°) | ±1.4 (80°) | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Fists | Block only fists | unchanged | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Blocking with an attack | — | A raised attack at progress 0.3 to 0.7 stops a blow from the matching direction | 1.174 `0xfe5680` | certain |
| After releasing the key | The block ends | The block holds for another 0.5 s | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x109e8a0` | likely |
| Pause for the attacker | As long as the animation `blocked_*` | The animation and in addition 0.35 to 1 s, by situation | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | certain |
| Pause for the defender | None | 0.52 s after a very heavy blow | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0x1099a00` | certain |
| Breaking through a block | — | `itp_crush_through` and `crush_through_treshold`: the blow goes on with 0.4 to 0.6 of its force | 1.174 `0xfe53e0` | certain |

<a id="shields"></a>
### 8.1 Shields

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Damage to the shield | `(strength − resistance) × (1 − 0.08 × shield skill)`; strength × 2 with `itp_bonus_against_shield`, × 2 when couched | The same, × 0.5 while the shield is being raised; `ti_on_shield_hit` can change it | 1.011 [agent_logic.cpp:7751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7751); 1.174 `0xff8370` | certain |
| The player's broken shield | Chance 0.2 to become battered, then cracked, then gone | unchanged | 1.011 [agent_logic.cpp:7751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7751); 1.174 `0x10cd250` | certain |
| When it stops missiles | Only while raised, from within 66° of the front | Raised or not; what counts is where the missile meets the shield | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Area covered against missiles | Height only: below the shield's centre by its width, above it by at most 0.5 m; the width of the shield does not matter | Width and height of the shield, a larger area while raised | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Shield skill and missiles | Enlarges the area by 2 % and 0.1 m a level, **but the level is taken from the shooter, not from the person with the shield** | Level of the person with the shield | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | certain |
| Missiles that pierce shields | — | `itp_can_penetrate_shield`, `shield_penetration_offset`, `shield_penetration_factor` | 1.174 `0xff8370` | certain |

**Example.** An archer without shield skill shoots at a person with shield skill 5 behind a raised shield 0.4 m wide. In 1.011, the shield covers 0.4 m above and below its centre, as if the skill were 0. In 1.174, it covers `0.3 × 1.1 + 0.5 + 0.1` = 0.93 m above the centre when facing the archer.

<a id="shooting"></a>
## 9 Shooting

<a id="shooting-flight"></a>
### 9.1 Launch, flight and damage

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Launch speed | `1.2 × shoot_speed × √E`; bow `E = 1 + 0.12 × min(power draw, difficulty + 4)`, thrown `1 + 0.1 × power throw`; on horseback `× (0.8 + 0.019 × horse archery)`; rain: bow × 0.9, crossbow × 0.75 | unchanged | 1.011 [agent_stats.cpp:334](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L334); 1.174 `0x10888a0` | certain |
| Shooter's own speed | The forward part is added | The part along the shot, and a tenth of the sideways part | 1.011 [agent_logic.cpp:5854](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L5854); 1.174 `0xff1310` | likely |
| Starting point | Between head and weapon hand | The head | 1.011 [agent_logic.cpp:6516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6516); 1.174 `0x108e100` | likely |
| Gravity | 9.8 | 9.8; none with `itp_ignore_gravity` | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeae920` | certain |
| Drag | `0.0027 × speed²`, fixed | `air_friction_arrow` or `air_friction_bullet` × speed²; 0.002 in Native | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeae920` | certain |
| End of flight | At a hit or 100 m below zero | At a hit or after 10 s | 1.011 [agent_spawn_and_tick.cpp:389](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L389); 1.174 `0xeae920` | certain |
| Strength of the hit | `(speed at impact / launch speed)^missile_damage_speed_power × (weapon + ammunition damage)`, then proficiency, skill and strength / 5 as in the table of 1.174 | unchanged | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | certain |
| Ammunition damage | Bows and crossbows | The same; for all weapons with `apply_all_ammo_damage_modifiers` | 1.011 [agent_logic.cpp:5854](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L5854); 1.174 `0xff1310` | certain |
| Reloading | Cancelled on foot by the movement keys before 0.8 | The same; phased reloading, reloading while moving and `agent_set_reload_speed_modifier` are options | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x10b06f0` | certain |
| Arrows left in the world | Stay as decoration | Can be picked up until `mission_object_prune_time` | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeb55a0` | likely |

**Example.** An arrow leaving at 60 m/s is down to 51.6 m/s after one second in 1.011 and to 53.6 m/s in 1.174; after two seconds it has flown 103.8 m and 107.4 m.

<a id="accuracy"></a>
### 9.2 Accuracy

Spread in radians; the shot leaves at a random angle within it. `v` = speed of the shooter, `N` = smooth noise. In 1.011, the noise is part of the spread, so shots follow the swaying reticle. 1.174 keeps two numbers: the spread, which moves the shot, and the sway, which only moves the reticle.

| Part | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Bow: skill `P` | proficiency + **25** × power draw | proficiency + **20** × power draw | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Bow: weight of the bow `H` | 50 + 8 × damage + **40** × difficulty | 70 + 8 × damage + **10** × difficulty | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Bow: base | `0.00006 × (H + 50 − P)` | unchanged | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Bow: walking | `7 × (v + 3)/(P + 200) × (1.4 + N)` | `70 × (v + 3)/(P + 1000)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Bow: not yet drawn, held too long | Settles `1.25 / speed` s after the draw, stays steady for `max(0.3, 0.01 × (P − H/2))` s, then drifts | unchanged; the drift moves the shot half as much | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Thrown: base | `0.00012 × (8 × (30 + damage + 5 × difficulty) − P)`, `P` = proficiency + 20 × power throw | unchanged | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Thrown: walking | `(v + 3)/(P + 50) × (1.4 + N)` | `1.12 × (v + 3)/(P + 50)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Crossbow and firearms: base | `0.00015 × (100 + 2 × damage − proficiency)` | `0.0001 × (100 + 2 × damage − proficiency)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Crossbow and firearms: just raised | `0.7 − 0.01 × (proficiency + 100) × t` | `0.6 − 0.01 × (proficiency + 100) × t` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Crossbow and firearms: walking | `3 × (v + 3)/(proficiency + 100) × (1.4 + N)` | `4.2 × (v + 3)/(proficiency + 100)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| On horseback | By riding, horse archery and speed of the horse | unchanged | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| In the air | No effect | Counts as 2 m/s more on foot, 6 m/s on horseback | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108d700` | certain |
| Turning quickly | Written, but multiplied by 0 | Spreads the shot when turning faster than about 4 rad/s | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Accuracy of the weapon | `0.08 × (1 − accuracy/100)` | The same, with `agent_set_accuracy_modifier` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | certain |
| Extra error of the AI | `0.65 / (20 + k)`, more against crossing targets; `k` is the **number of the weapon class** (3 to 6), so proficiency does not matter | `0.65 / (20 + proficiency)`, otherwise the same | 1.011 [agent_logic.cpp:6516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6516); 1.174 `0x108e100` | likely |

**Example.** Bow with damage 22 and difficulty 2, proficiency 100, power draw 4. Standing: 0.0094 in 1.011, 0.0082 in 1.174. Walking at 3 m/s adds 0.147 on average in 1.011, 0.356 in 1.174: shooting on the move became much harder. An AI archer with this proficiency has an extra error of 0.028 in 1.011 and 0.0054 in 1.174, before the setting for the AI.

<a id="movement"></a>
## 10 Movement on foot

`W` = weight carried, `ath` = athletics, `agi` = agility.

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Top speed | `2.8 × (1 + 0.01 × (5·ath + agi) × 60/(W + 60))` | `2.5 × (0.9 + (0.7·agi + 3·ath + 25) × 0.7/(W′ + 70))`; `W′` counts the weapon in hand again by weight and length. Another formula with `can_run_faster_with_skills` | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Strength and load | Limits the speed to `1 − 0.11 × W/(strength + 9)` of the top speed | No effect of strength | 1.011 [agent_stats.cpp:250](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L250), [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Sprint | — | After 2 s of running forward with empty actions, up to × 1.2 within another second | 1.174 `0x10862a0` | certain |
| Backwards | × 0.56 | × 0.75 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20` | certain |
| Sideways | × 0.95 | × 0.81 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20` | certain |
| Walking (Shift) | × 0.6 | × 0.6, at most 2.25 m/s | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20`, `0x10862a0` | certain |
| Acceleration | `10 × 70/(W + 70) × (1 + 25/(W + 25) × (0.2·ath + agi/15))` | `5 × 70/(W + 70) × (1 + 40/(W + 40) × (ath/6 + (agi + 2)/15))` | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Uphill | `1 − 0.5 × slope` | `1 − 0.8 × slope`; steep terrain stops people | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Downhill | No effect | Slower below a slope of −0.3 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Rain and water | Rain × 0.9; water `max(0.4, 1 − 0.5 × depth)` | unchanged | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Aiming, drawing, reloading | No effect on the speed | Slower in some cases | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | certain |
| Jump | 5.0 m/s upwards; next jump after 2 s | 4.5 m/s upwards and up to 0.6 m/s along the movement; next jump after 2 s | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Damage from falling | Above 13 m/s: strength `2 × speed`, blunt, against leg armour | Above 10.5 m/s: `0.35 × (speed − 6) × (speed − 7) × 2 × fall_damage_multiplier`, armour does not help | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x109f400` | likely |
| Turning | `(5 × cosine + 6)` a second for the player, 3 instead of 6 for the AI | unchanged | 1.011 [agent_queries.cpp:611](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L611); 1.174 `0x108f0b0` | certain |
| Width among people | 0.37 | unchanged | 1.011 [agent_queries.cpp:571](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L571); 1.174 `0x1082ac0` | certain |
| Steps and drops | Up to 1.5 m up; the AI stops at drops of 2.5 m | unchanged | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x109f400` | likely |
| Crouching | — | With `can_crouch` | 1.174 `0x10acfb0` | certain |

<a id="movement-example"></a>
### 10.1 Examples

Agility 12, athletics 4, strength 15, a one-handed sword of 1.5 kg and 1 m.

| Case | 1.011 | 1.174 |
|---|---|---|
| Forward, 15 kg | 3.28 m/s | 3.15, after three seconds 3.77 m/s |
| Forward, 35 kg | 2.37 m/s | 2.98, after three seconds 3.58 m/s |
| Backwards, 15 kg | 1.97 m/s | 2.36 m/s |
| Sideways, 15 kg | 3.11 m/s | 2.54 m/s |
| Acceleration, 15 kg | 16.5 m/s² | 8.9 m/s² |
| Falling 8 m | 0 | 25 |
| Falling 10 m | 28 before armour | 39 |

<a id="horses"></a>
## 11 Horses

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Top speed | `0.19 × (speed + 1) × (1 + 0.02 × riding)`; rain × 0.9, night × 0.9, water `max(0.3, 1 − 0.6 × depth)` | The same, with `agent_set_horse_speed_factor` | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Slopes | `1 − 0.9 × slope` uphill; slower below −0.27 | The same, and terrain steeper than about 26° slows horses down | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Starting, speeding up, braking, backing | By manoeuvre and riding | unchanged | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Turning | By manoeuvre, riding and speed | unchanged | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Jump | Above 3.5 m/s, 6.0 m/s upwards, every 4 s | The same; not for `itp_is_carriage` | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | certain |
| Riding someone down: strength | `0.015 × (charge + 5) × speed × closing speed × horse_charge_damage_multiplier` | `0.007 × …`, otherwise the same | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10c6750` | likely |
| Speed lost by riding someone down | `0.9 − 0.03 × (charge + riding)`, at least 0.04, of the part that was stopped | `max(0.3, 0.75 − 0.014 × (charge + riding))` | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10c6750` | likely |
| Rearing at a spear | Any pierce hit with a polearm from the front, more than 8 damage: chance `25/((charge + 2) × max(5, speed))`; otherwise the horse slows down by 5 to 30 % | Always, when a person on foot thrusts a polearm longer than 1.3 m and the horse is faster than `lance_pike_effect_speed`; damage does not matter. Needs `horses_rear_with_attack` | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Rearing at an obstacle | Faster than 3 m/s before, below 0.5 after | Faster than 3 before, below 4.1 after, and a sum of recent losses above 5.2 | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10acfb0` | likely |
| Making the horse rear with a key | Ctrl+J | — | 1.011 [mission_hud_and_orders.cpp:192](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L192) | certain |
| Dying horse | Rolls over above 2.5 m/s; the rider cannot act for 2.4 s then | Rolls over above 3.5 m/s; the rider cannot act for 2.4 s | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Lame or dead after the battle | Chance 0.2 each | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Dismounting | Looking down 32°, slower than 1 m/s | Looking down 55°, standing still | 1.011 [mission_hud_and_orders.cpp:1086](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L1086); 1.174 `0xefce90` | certain |
| Horse without a rider | Runs off the field as soon as its rider has fallen; after the player dismounts, it stays | Stays and runs a few steps when hit; with `horses_try_running_away`, it runs off after 1 to 2 minutes | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176), [agent_logic.cpp:8705](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8705); 1.174 `0x10babb0` | likely |

**Example.** A horse with charge 10 meets a person at 9.6 m/s. 1.011: strength 21, the person falls when hit from the front. 1.174: strength 9.8, just too little to knock anyone down. With riding 5, the horse loses 45 % of the stopped speed in 1.011 and 54 % in 1.174; with charge and riding adding up to 45, it is 4 % and 30 %.

<a id="camera"></a>
## 12 Camera

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Distance behind the player | 1.1, fixed | 1.3; 0.7 to 1.6 with the keypad when `can_adjust_camera_distance` is set | 1.011 [mission_item_records.cpp:73](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L73); 1.174 `0xf45a40`, `0xf14920`, `0xfaf060` | certain |
| Height on foot and on horseback | 1.65, 2.4 | `1.6 × size`, `1.35 × size of the horse + 1.0`, lower when crouching | 1.011 [agent_hud.cpp:671](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L671); 1.174 `0xfaf060` | certain |
| Looking up and down | ±54.5° | 72° up, 78.3° down | 1.011 [mission_hud_and_orders.cpp:135](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L135); 1.174 `0xf14920` | certain |
| Field of view | About 97° across, 37° when zoomed in; in first person 90° | 75° from top to bottom, 37° when zoomed in; wide screens see more at the sides | 1.011 [mission_hud_and_orders.cpp:212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L212), [agent_hud.cpp:792](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L792); 1.174 `0xfaf060` | likely |
| Walls behind the camera | Pulled in front of the wall, at least 0.25 m from the player | unchanged | 1.011 [agent_hud.cpp:684](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L684); 1.174 `0xfaf060` | certain |
| Camera set by scripts | With `mission_cam_…` | The same; also camera animations | 1.011 [agent_hud.cpp:575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L575); 1.174 `0xef3aa0` | certain |
| Free camera of spectators | — | Multiplayer | 1.174 `0xfaf060` | certain |

<a id="ai"></a>
## 13 AI

<a id="ai-clocks"></a>
### 13.1 Timing

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Choosing what to do | Every 2 to 10 s by state: melee 8, shooting 10, charge 9, wheeling 2, others 5, × (0.75 + 0.5·r()) | unchanged | 1.011 [agent_logic.cpp:3971](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L3971); 1.174 `0x10b9220` | certain |
| Choosing where to go | Every 0.5 to 1.5 s | Every 1 to 2 s | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10c6200` | certain |
| Acting | Every `0.05 + 0.03·r() + 0.2/(level + 10) + 0.02 × setting` s | unchanged | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10c6200` | certain |
| Reaction time | `(0.1 + 0.1·r() + 0.1 × setting) × 40/(level + 30)` s | unchanged | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10b3820` | certain |

<a id="ai-choice"></a>
### 13.2 What to do

Every option gets a score; the highest one wins. `d` = distance to the chosen enemy.

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Melee | `min(5, 5/d)` | `min(5, 7/d)` | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Shooting on foot | `min(2.5, d/15)`: the farther, the more likely | `15/(d + 15)`: the nearer, the more likely | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Shooting on horseback | `1.5 × min(2, d/13)` | `15/(d + 10)` | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Troops with `tf_guarantee_ranged` | × 2 on foot, × 3 on horseback | × 1.5, × 2.5 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Bow already in hand | × (2 + r()) | × (1.2 + r()) | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Attacked at close range while shooting | — | × 0.2 | 1.174 `0x10b9220` | certain |
| Friends in the line of fire | Next decision: × 0.1 on foot, × 0.5 on horseback | × 0.7 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Mounted charge at a target | `min(1, 50/(d + 25))`, × (1 + 20·cos²) when it is ahead | `min(1, 15/(d + 5))`, the same factor; smaller when a mounted target does not face the rider | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Going back to the formation | `1 + distance/4`, at least 1.15, at most 5 | unchanged | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Mounting on command | Nearest free horse within 60 m; heroes and `tf_guarantee_horse` only | unchanged | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | certain |
| Fleeing | — | State 15, started by `agent_start_running_away` | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10910c0` | certain |

**Example.** An archer (`tf_guarantee_ranged`, bow in hand) with the nearest enemy at 6 m. 1.011: melee 0.83, shooting `0.4 × 2 × 2.5` = 2.0. 1.174: melee 1.17, shooting `0.71 × 1.5 × 1.7` = 1.82. At 3 m: 1.67 against 1.0 and 2.33 against 2.13; the archer draws a melee weapon in both versions, in 1.011 from about 3.9 m, in 1.174 from about 3.4 m.

<a id="ai-target"></a>
### 13.3 Whom to attack

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Candidates | The 16 nearest enemies | unchanged | 1.011 [agent_logic.cpp:672](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L672); 1.174 `0x107f760` | certain |
| Distance in melee | `min(4, 3/d)`: all enemies closer than 0.75 m count the same | `min(100, 100/(d + 0.5))` | 1.011 [agent_logic.cpp:743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L743); 1.174 `0x1087cd0` | certain |
| Other factors in melee | Ranged weapon × 1.5, mounted × 0.85, ÷ (people already after him + 4), × (1 + 0.2·r()) | The same; fleeing enemies count far less | 1.011 [agent_logic.cpp:743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L743); 1.174 `0x1087cd0` | certain |
| Shooting | `min(4, 3/d) ÷ (people after him + 7) × (1 + 0.2·r())`, only targets with a free line | `min(100, 100/(d + 0.5))` instead; the present target × 1.35; a friend in the way does not rule a target out | 1.011 [agent_logic.cpp:2937](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2937); 1.174 `0x1089910` | certain |
| Seeing | Within 300 m, no wall between, in front of the head or within 2 m | unchanged | 1.011 [agent_logic.cpp:2191](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2191); 1.174 `0x107e670` | certain |

<a id="ai-fight"></a>
### 13.4 How it fights

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Attack when in reach | Chance `0.5 + 0.004 × proficiency` per action on foot, always on horseback | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Block with a weapon | Chance `0.1 + 0.01 × proficiency` per action while the enemy attacks | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Shield | Held up nearly all the time | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Pause after a blow | `(100/speed) × (4.9/(level + 40) + 0.25 × setting + 0.6)` s | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Block direction | Always the direction of the attacker, chosen once | unchanged | 1.011 [agent_logic.cpp:1947](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1947); 1.174 `0x1085970` | certain |
| Attack direction on foot | Random | Random; by damage with `ai_decide_direction_according_to_damage` | 1.011 [agent_logic.cpp:1851](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1851); 1.174 `0x1087100` | certain |
| Fighting and stepping back | Impatience grows to 10, then the soldier steps back; unless `agent_ai_set_always_attack_in_melee` | The same; the limit can be set with `agent_ai_set_aggressiveness`; never in arenas | 1.011 [agent_logic.cpp:4204](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4204); 1.174 `0x10babb0` | certain |
| Choice of weapon | Ranged beyond 3 m (15 m for poor horse archers), on horseback polearm, otherwise melee; the first one that fits | Weapons are rated by damage, speed and situation; the best one is taken | 1.011 [agent_logic.cpp:4204](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4204); 1.174 `0x10b3070` | certain |
| Aiming time | `clamp((d + 70)/100, 0.7, 1.2) × (2.5 + r()) × 35/(level + 35)` s | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Lead and drop | By level; exact from level 20 | unchanged | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x1088f90` | certain |
| Reloading under attack | Stops when a slow or dismounted enemy is within 2.5 m | Stops when the enemy would arrive before it is done | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | certain |
| Bots hurting friends | Their missiles vanish at friends | unchanged | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | likely |

<a id="orders"></a>
## 14 Orders and formations

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Divisions | 3: infantry, archers, cavalry, **by what a soldier is at the moment** | 9, by the troop's setting; `agent_set_division` changes it | 1.011 [agent_item_pick.cpp:54](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_item_pick.cpp#L54); 1.174 `0x1096ca0` | certain |
| Orders | 14 | 27, see [operations](operations.md) | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | certain |
| Time until soldiers obey | 1 to 2 s | unchanged | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | certain |
| Advance, fall back | 7 m | unchanged | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | certain |
| Distances in the formation | 0.7 m in two rows, 1.0, 1.65, 2.5 m in one row; mounted × 1.6 | The same, and 0.7 m in three and four rows; up to five rows with `use_advanced_formation` | 1.011 [agent_logic.cpp:199](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L199); 1.174 `0x107eb30` | certain |
| Several divisions at one point | Stand in the same line and overlap | Form one line, one division after the other | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0xef2710` | likely |
| Facing | Turns towards the enemies, a fifth every 1.1 s | The same; at once when more than about 70° off | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0xef2710` | certain |
| Leader falls | Another living soldier takes over at once | The next soldier to arrive takes over | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0x109f350` | likely |
| Hold fire | Archers switch to melee weapons | unchanged; with `use_advanced_formation` they keep the bow | 1.011 [agent_logic.cpp:3897](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L3897); 1.174 `0xfdff40` | likely |

<a id="battle-size"></a>
## 15 Size of the battle

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Soldiers for an entry of `n` | `n × (0.833 + 2.5 × slider) × advantage` | `n × (1.25 + 4 × slider) × advantage` | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256); 1.174 `0x105c6f0` | certain |
| Advantage | `(15 ± advantage)/15`, 0.2 to 2.5; at most +6 | unchanged | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256), [mission_context.cpp:244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L244); 1.174 `0xffc750` | certain |
| Entry points | 64 | 128 | 1.011 [agent_spawn_and_tick.cpp:366](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L366); 1.174 `0xfde970` | certain |
| Order of arrival | One soldier of each entry in turn, up to 100 rounds a frame | unchanged | 1.011 [agent_spawn_and_tick.cpp:312](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L312); 1.174 `0x1014ce0` | certain |

**Example.** An entry of 12 with equal sides: slider at the left 10 → 15 soldiers, in the middle 25 → 39, at the right 40 → 63.

<a id="morale"></a>
## 16 Morale

Neither engine has battlefield morale. In 1.174, scripts can keep such a value themselves and make soldiers flee with `agent_start_running_away`; 1.011 has no operation for this.

<a id="gains"></a>
## 17 Experience and proficiency in battle

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Experience for a defeated enemy | `(level + 10)²/10`, × the multipliers of `module.ini`; × 0.1 in arenas | unchanged | 1.011 [agent_queries.cpp:300](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L300), [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | certain |
| Proficiency for a hit | By damage, level of the enemy and difficulty of the shot | unchanged | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428), [agent_queries.cpp:1148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L1148); 1.174 `0x10a49d0` | certain |

<a id="modifiers"></a>
## 18 Item modifiers in battle

The effects on damage, speed, armour, resistance, hit points, requirements and ammunition are unchanged. Different are the horses:

| Modifier | Speed of the horse, 1.011 | Speed of the horse, 1.174 | Manoeuvre, both |
|---|---|---|---|
| lame | −5 | −10 | −5 |
| swaybacked | −2 | −4 | −2 |
| spirited | +1 | +2 | +1 |
| champion | +2 | +4 | +2 |
| timid, meek | 0 | `timid_modifier_speed_bonus`, `meek_modifier_speed_bonus` | 0 |

Basis: 1.011 [agent_queries.cpp:223](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L223), [agent_queries.cpp:239](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L239); 1.174 `0xedf150`, `0xedeee0`.

<a id="falling"></a>
## 19 Dropped weapons

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| What the fallen leave behind | Each of the four weapons with a chance of 0.25 | What they held in their hands | 1.011 [agent_logic.cpp:7539](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7539); 1.174 `0x10b61a0` | certain |
| Dropping by key | — | `gk_drop_weapon` | 1.174 `0xea15c0` | certain |

<a id="unchecked"></a>
## 20 Not checked

- The values that the Native module of 1.011 uses for these settings; the examples apply Warband's values to both versions.
- Exact lengths of the animations of 1.011, which belong to the module's data.
- How a rider's range of aim differs by weapon in 1.011.
- Automatic choice of the attack side in 1.174 (`attack_direction_control` 0) against the rule of 1.011.
- Rules of 1.174 that were not measured in the running game: angles of a block, pauses, accuracy, rearing.
