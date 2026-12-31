# 战斗

[English](combat.md) · **简体中文** · [目录](README.zh-CN.md)

伤害、攻击与格挡、射击、移动、马匹、镜头、AI、命令与士气：两代规则并列，每条规则附一个算例。

[1 概要](#summary) · [2 约定](#conventions) · [3 近战的打击力](#strength) · [4 夹枪](#couched) · [5 护甲](#armour) · [6 受击反应](#reaction) · [7 出手](#attack) · [8 格挡](#block) · [9 射击](#shooting) · [10 步行移动](#movement) · [11 马匹](#horses) · [12 镜头](#camera) · [13 AI](#ai) · [14 命令与队形](#orders) · [15 战斗规模](#battle-size) · [16 士气](#morale) · [17 战斗中的经验与熟练度](#gains) · [18 物品前缀的作用](#modifiers) · [19 掉落的武器](#falling) · [20 尚未核对](#unchecked)

<a id="summary"></a>
## 1 概要

- 伤害公式的骨架相同：武器伤害、速度、熟练度、技能、力量、护甲。变的是其中的数值。设定相同时，40 点的砍击打在 40 点护甲上，1.011 平均约 4 点，1.174 约 10 点。
- 举着武器不放，1.011 最多加 30%，且不会消退；1.174 在半秒时达到 25%，随后降到 10%。
- 1.011 挥击途中随时可以改为格挡；1.174 只能在前半程。
- 1.174 新增：踢、以攻击架住攻击、击穿格挡、格挡后的停顿、下蹲、架长矛、冲刺、用方向键选择攻击方向。
- 1.011 的盾只有举起时才挡得住投射物；1.174 拿在手上没举也能挡。
- 1.174 的马撞人的力度不到原来的一半；夹枪冲刺后需要时间重新准备。
- 两代 AI 的决策方式相同；变的是评分和部分习惯，并且新增了逃跑。

<a id="conventions"></a>
## 2 约定

- 单位：米、秒、千克、弧度。`r()` 是 0 到 1 的随机数，每写一次抽取一次。
- 算例中两代都采用《战团》Native 的 `module.ini` 设定：砍、刺、钝的吸收系数为 0.8、0.65、0.5，减免系数为 1.0、0.5、0.75；`melee_damage_speed_power` 2.0，`missile_damage_speed_power` 1.9，`couched_lance_damage_multiplier` 0.65，`horse_charge_damage_multiplier` 1.0。两代都会读取这些键。
- “没有变”表示两代都已读过，规则相同。

<a id="strength"></a>
## 3 近战的打击力

打击力在计算护甲之前得出。`B` 为武器伤害：直刺取刺的伤害，其他方向取砍的伤害。空手时 `B = 2 + 0.3 × 力量`，为钝伤。

| 步骤 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 举着不放 | 倍数从 1 起。武器举到位后每秒加 0.8，最高 **1.3**，之后保持。刚因格挡中断过攻击时，从 0.8 至 1 起 | 举到位后经过 `t` 秒：0.5 秒内为 `1 + t/2`，至 0.6 秒为 **1.25**，随后降到 1.1 秒时的 **1.1**。空手没有这一项 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0xfe3850` | 确定 |
| 从上往下 | × 1.05 | × 1.1；带 `itp_overswing_spear` 的武器除外 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 速度加成 | `clamp(p + v/W, 0.3, 3) ^ melee_damage_speed_power` | `clamp(p + v/W, 0, 3) ^ melee_damage_speed_power` | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| `W`，速度 100 的武器 | 15.4；直刺 × 0.93 | 双方都步行 19.5，任一方骑马 15.5；直刺 × 0.93 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| `p`，挥得有多满 | 所有方向同一规则，看动作进度：0.33 之前上升（直刺从 0 起，其他从 0.3 起），至 0.61 为满，0.65 时为 0。计算速度加成时至少取 0.1 | 每个方向一张表。步行的左右横砍不看进度，看身体与目标的夹角。没有下限 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe35e0` | 确定 |
| 熟练度 | × (0.85 + 0.0015 × 熟练度) | 没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 强击 | × (1 + 0.08 × 等级) | 没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 力量 | + 力量 / 5 | 没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 双手或长杆武器，左手有物或骑马 | × 0.675 | × 0.85；长杆再 × 0.85；带 `itp_two_handed` 再 × 0.9 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 脚本倍数 | — | `agent_set_damage_modifier` | 1.174 `0xfe3850` | 确定 |
| 上下限 | 0 至 500 | 没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |

<a id="strength-example"></a>
### 3.1 算例

砍 30 的剑，熟练度 100，强击 3，力量 15，双方站立，挥满：两代都是 `30 × 1.0 × 1.24 + 3 = 40.2`。其余各行每次只改一项。

| 改动 | 1.011 | 1.174 |
|---|---|---|
| 举 0.25 秒 | 47.6 | 44.9 |
| 举 0.55 秒 | 51.4 | 49.5 |
| 举 2 秒 | **51.4** | **43.9** |
| 从上往下 | 42.1 | 43.9 |
| 当作双手剑且左手持盾（未带 `itp_two_handed`） | 27.1 | 34.2 |
| 当作长杆且骑马 | 27.1 | 29.0 |
| 直刺，以 5 米每秒走向目标时的速度倍数 | 1.82 | 1.63 |
| 骑马横砍，以 5 米每秒接近时的速度倍数 | 1.75 | 1.75 |
| 直刺，目标以 10 米每秒远离时的速度倍数 | 0.09 | 0.20 |

<a id="couched"></a>
## 4 夹枪

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 打击力 | `(伤害 + 5) × 相对速度^1.8 × 0.2 × (0.2 + cos α) × couched_lance_damage_multiplier`，再计熟练度、强击、力量、握法 | 除握法外没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 何时放平 | 快于 5.5 米每秒时总是自动放平 | 快于 6.5 米每秒且已准备好。`lance_control` 为 0 时自动，为 1、2 时按武器模式键 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1085020`, `0x1098690` | 确定 |
| 命中之后 | 动作结束后即可再用 | 约 6 秒（AI）、3.2 或 6.3 秒（玩家）后才能再用；放平本身也只能维持 3.8 或 7.7 秒 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1085020` | 确定 |
| 什么能挡住 | 盾，或向前格挡的武器 | 只有盾 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073), [game_util.cpp:142](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/common/game_util.cpp#L142); 1.174 `0xfe5680` | 确定 |
| 夹枪时转向 | × 0.7 | 没有变 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |

**算例。**刺 28 的枪，以 10 米每秒正对站立的人，熟练度 100，力量 10：握法之前为 `(33 × 63.1 × 0.24 × 0.65 + 2)` = 327。1.011：× 0.675 = **221**。1.174：× 0.7225 = **236**，带 `itp_two_handed` 时为 213。

<a id="armour"></a>
## 5 护甲

`X` 为打击力，`A` 为命中部位的护甲，`s`、`r` 为 `module.ini` 中的两个系数。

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

1.011 在算完护甲之后才从完整的打击力中扣除随机损失，因此护甲越好，影响越大。依据：1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530)（较有把握），1.174 `0x10936a0`（确定）。

相同打击力的平均伤害，每格由 200,000 次随机计算得出：

| 打击力 | 护甲 | 砍：1.011 → 1.174 | 刺：1.011 → 1.174 | 钝：1.011 → 1.174 |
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
### 5.1 部位与其他系数

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 使用哪一项护甲 | 头用头部护甲；大腿、小腿、脚用腿部护甲；其余用身体护甲；马用自身护甲 | 没有变 | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | 确定 |
| 背上的盾 | 攻击打在盾面上时，护甲加上盾的抗性 + 10；盾的耐久不超过 10 时无效 | 相同，但只对投射物有效 | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | 较有把握 |
| 头部 | 人 × 1.2；远程武器再 × 1.75，人和马都算 | 马的头部也 × 1.2 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10936a0` | 确定 |
| 腿 | 大腿 × 0.9 | 大腿和小腿 × 0.9 | 1.011 [agent_logic.cpp:8530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8530); 1.174 `0x10936a0` | 确定 |
| 额外穿透 | — | `itp_extra_penetration`，配合 `extra_penetration_factor_soak`、`extra_penetration_factor_reduction` | 1.174 `0x10936a0` | 确定 |
| 对玩家的伤害 | 设置：× 0.25、0.5 或 1 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 对玩家部队的伤害 | 设置：× 0.5、0.75 或 1 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 改变伤害的触发器 | — | `ti_on_agent_hit` | 1.174 `0x10a49d0` | 确定 |
| 倒下的条件 | 生命不足 1 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 死亡还是昏迷 | 钝伤、英雄或竞技场：昏迷。`tf_allways_fall_dead`：死亡。玩家一方：以 0.25 + 0.04 × 手术 的机会昏迷。其他：死亡 | 没有变；触发器 -26 可以改变结果 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a1b20` | 确定 |

<a id="reaction"></a>
## 6 受击反应

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 没有反应 | 伤害小于 `damage_interrupt_attack_treshold`，或不足 1 且打击很弱 | 没有变；键名拼作 `damage_interrupt_attack_threshold`，联机另有一项 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 被武器击倒 | **任何钝器（单手、双手）和拳头**，正面命中，打击力大于 24：机会 0.4 | 只有带 `itp_can_knock_down` 的武器和拳头：机会 `min(0.15, 0.0075 × (打击力 − 20)) × min(2, 0.33 × 重量)` | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 被马撞倒 | 正面被撞，打击力大于 7 | 任何方向，打击力大于 10 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 被长杆、弓、弩、投掷武器击退 | 机会 0.5、0.3、0.3、0.4；打击力大于 15、25、25、15；速度 2.1 至 2.3 米每秒 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 被其他武器推开 | 打击力大于 15：机会 0.3，速度 `random(0.6, 1.6) × 0.02 × (打击力 + 30)` | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 失去控制的时间 | 0.6 s | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |

**算例。**4 千克的钉锤正面命中，打击力 40。1.011：40% 的机会倒地。1.174：没有 `itp_can_knock_down` 时为 0%；有则为 `0.15 × 1.32` = 20%。

<a id="attack"></a>
## 7 出手

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 动作的速度 | `速度/100 × (0.93 + 0.0007 × 熟练度)`，弓为 0.89 与 0.0011；双手、长杆武器在左手有物或骑马时 − 0.15，带 `itp_two_handed` 再 − 0.05 | 没有变 | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | 确定 |
| 设置“战斗速度” | × (0.93 + 0.07 × 档位) | × (0.94 + 0.03 × 档位) | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | 确定 |
| 举盾的速度 | × (1 + **0.25** × 盾防)，并受战斗速度影响 | × (1 + **0.03** × 盾防) | 1.011 [agent_stats.cpp:413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L413); 1.174 `0x108b370` | 确定 |
| 松手 | 动作进度到 0.99 才挥出；提前松手则等待 | 没有变 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 举起时改方向 | 进度 0.3 之前 | 相同，且距上次改变至少 0.4 秒 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 能命中的进度 | 直刺 0 至 0.85，其他 0.2 至 0.85 | 直刺 0 至 0.9，其他 0.2 至 0.9 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 挥击改为格挡 | 随时 | 进度 0.5 之前，且尚未碰到任何东西。带 `itp_unbalanced` 的武器格挡更慢 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x109e8a0` | 确定 |
| 命中之后 | 不再命中其他人 | 没有变 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 命中但伤害很小 | 伤害低于 5 时弹开 | 低于 `damage_interrupt_attack_threshold` 时弹开 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 砍中马 | 总会以 0.4 至 0.6 的力度继续命中骑手或下一个目标。无人骑的马只有投射物能打中 | 打击力低于马的护甲 + 10 时停下。无人骑的马也打得到 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | 较有把握 |
| 砍中墙壁 | 挥击继续，但不再命中人 | 弹开，停顿 0.35 秒 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | 较有把握 |
| 砍中自己人 | 双方步行且同伴在正前方 1.3 米内时弹开 | 进度 0.45 至 0.6 之间弹开 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | 较有把握 |
| 对可破坏物件的伤害 | 完整的打击力 | 夹枪 0.2、投射物 0.1、`itp_bonus_against_shield` 1.1；连续快速打击逐次减弱 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | 确定 |
| 鼠标选择方向 | 两种设置，正向与反向；或自动 | 相同；另可按最近的方向键选择 | 1.011 [agent_logic.cpp:1728](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1728); 1.174 `0x10872f0` | 确定 |
| 踢 | — | `gk_kick`：钝伤，打击力 `0.35 × (力量 + 10)`，约 1 米内有效，格挡无效 | 1.174 `0x10cb2f0` | 确定 |

**算例。**速度 100 的盾，盾防 5：1.011 的举盾速度为 2.25 倍，1.174 为 1.15 倍。

<a id="block"></a>
## 8 格挡

`θ` 为防守者看攻击者的方向：0 为正前方，正数为左侧。

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 格挡何时生效 | 举起动作完成四分之一时 | 按下后经过 5 / 速度 秒，速度 100 时为 0.05 秒 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 可挡角度：横砍 | 盾和方向相符的武器格挡：`θ` 在 ±1.88（107°）以内 | 盾：左侧来袭 −1.2 至 1.6，右侧来袭 −1.6 至 1.2。武器：遮挡的一侧为 0.6 至 2.8，向另一侧挡时为 −1.2 至 1.6 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 可挡角度：直刺与从上 | ±1.37 (78°) | ±1.4 (80°) | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 拳头 | 只能挡拳头 | 没有变 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 以攻击架住攻击 | — | 举起动作在进度 0.3 至 0.7 之间时，可架住对应方向的攻击 | 1.174 `0xfe5680` | 确定 |
| 松开按键后 | 格挡结束 | 格挡再维持 0.5 秒 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x109e8a0` | 较有把握 |
| 攻击者的停顿 | 为动作 `blocked_*` 的长度 | 除动作外另有 0.35 至 1 秒，视情况而定 | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x1099f40` | 确定 |
| 防守者的停顿 | 无 | 挡住很重的一击后 0.52 秒 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0x1099a00` | 确定 |
| 击穿格挡 | — | `itp_crush_through` 与 `crush_through_treshold`：以 0.4 至 0.6 的力度继续命中 | 1.174 `0xfe53e0` | 确定 |

<a id="shields"></a>
### 8.1 盾

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 盾受到的伤害 | `(打击力 − 抗性) × (1 − 0.08 × 盾防)`；带 `itp_bonus_against_shield` 打击力 × 2，夹枪 × 2 | 相同；举盾途中 × 0.5；`ti_on_shield_hit` 可以改变数值 | 1.011 [agent_logic.cpp:7751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7751); 1.174 `0xff8370` | 确定 |
| 玩家的盾破碎 | 0.2 的机会变为 battered，再变为 cracked，再后消失 | 没有变 | 1.011 [agent_logic.cpp:7751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7751); 1.174 `0x10cd250` | 确定 |
| 何时能挡投射物 | 仅在举起时，且来自正面 66° 以内 | 举不举都可以；取决于投射物打在盾面的位置 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 对投射物的遮挡范围 | 只看高度：中心以下为盾宽，中心以上最多 0.5 米；不看左右 | 盾的宽与高，举起时范围更大 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 盾防与投射物 | 每级使范围增加 2% 与 0.1 米，**但取的是射手的等级，而不是持盾者的等级** | 取持盾者的等级 | 1.011 [agent_logic.cpp:2073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2073); 1.174 `0xfe5680` | 确定 |
| 穿透盾牌 | — | `itp_can_penetrate_shield`, `shield_penetration_offset`, `shield_penetration_factor` | 1.174 `0xff8370` | 确定 |

**算例。**没有盾防技能的弓手射向盾防 5、举着 0.4 米宽盾牌的人。1.011 中盾只遮住中心上下各 0.4 米，与盾防 0 相同。1.174 中正对弓手时，中心以上为 `0.3 × 1.1 + 0.5 + 0.1` = 0.93 米。

<a id="shooting"></a>
## 9 射击

<a id="shooting-flight"></a>
### 9.1 发射、飞行与伤害

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 初速 | `1.2 × shoot_speed × √E`；弓 `E = 1 + 0.12 × min(强弓, 要求 + 4)`，投掷 `1 + 0.1 × 强掷`；骑马 `× (0.8 + 0.019 × 骑射)`；下雨时弓 × 0.9，弩 × 0.75 | 没有变 | 1.011 [agent_stats.cpp:334](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L334); 1.174 `0x10888a0` | 确定 |
| 射手自身的速度 | 加上向前的分量 | 加上沿射击方向的分量，以及十分之一的横向分量 | 1.011 [agent_logic.cpp:5854](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L5854); 1.174 `0xff1310` | 较有把握 |
| 起点 | 头与持武器的手之间 | 头部 | 1.011 [agent_logic.cpp:6516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6516); 1.174 `0x108e100` | 较有把握 |
| 重力 | 9.8 | 9.8；带 `itp_ignore_gravity` 时没有 | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeae920` | 确定 |
| 阻力 | `0.0027 × 速度²`，固定 | `air_friction_arrow` 或 `air_friction_bullet` × 速度²；Native 中为 0.002 | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeae920` | 确定 |
| 飞行的结束 | 命中，或低于零点 100 米 | 命中，或满 10 秒 | 1.011 [agent_spawn_and_tick.cpp:389](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L389); 1.174 `0xeae920` | 确定 |
| 命中的打击力 | `(命中时的速度 / 初速)^missile_damage_speed_power × (武器 + 弹药伤害)`，再计熟练度、技能和 力量 / 5 | 没有变 | 1.011 [agent_logic.cpp:7921](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7921); 1.174 `0xfe3850` | 确定 |
| 弹药伤害 | 弓和弩 | 相同；设定 `apply_all_ammo_damage_modifiers` 时对所有武器有效 | 1.011 [agent_logic.cpp:5854](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L5854); 1.174 `0xff1310` | 确定 |
| 装填 | 步行时在进度 0.8 之前按方向键会取消 | 相同；另可设定分段装填、移动中装填和 `agent_set_reload_speed_modifier` | 1.011 [agent_logic.cpp:10564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10564); 1.174 `0x10b06f0` | 确定 |
| 落在场景中的箭 | 仅作装饰 | 在 `mission_object_prune_time` 之前可以拾取 | 1.011 [scene_entities.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L256); 1.174 `0xeb55a0` | 较有把握 |

**算例。**初速 60 米每秒的箭，一秒后 1.011 剩 51.6 米每秒，1.174 剩 53.6 米每秒；两秒后分别飞出 103.8 米和 107.4 米。

<a id="accuracy"></a>
### 9.2 精度

散布以弧度计，射出时在其范围内随机偏转。`v` 为射手的速度，`N` 为平滑噪声。1.011 的噪声属于散布的一部分，箭会随摇晃的准星偏转。1.174 分为两个数：散布影响箭，晃动只影响准星。

| 组成 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 弓：能力 `P` | 熟练度 + **25** × 强弓 | 熟练度 + **20** × 强弓 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弓：弓力 `H` | 50 + 8 × 伤害 + **40** × 要求 | 70 + 8 × 伤害 + **10** × 要求 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弓：底数 | `0.00006 × (H + 50 − P)` | 没有变 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弓：步行 | `7 × (v + 3)/(P + 200) × (1.4 + N)` | `70 × (v + 3)/(P + 1000)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弓：未拉满、拉得过久 | 拉弓 `1.25 / 速度` 秒后稳定，保持 `max(0.3, 0.01 × (P − H/2))` 秒，随后散开 | 没有变；散开对箭的影响减半 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 投掷：底数 | `0.00012 × (8 × (30 + 伤害 + 5 × 要求) − P)`，`P` = 熟练度 + 20 × 强掷 | 没有变 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 投掷：步行 | `(v + 3)/(P + 50) × (1.4 + N)` | `1.12 × (v + 3)/(P + 50)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弩和火器：底数 | `0.00015 × (100 + 2 × 伤害 − 熟练度)` | `0.0001 × (100 + 2 × 伤害 − 熟练度)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弩和火器：刚举起 | `0.7 − 0.01 × (熟练度 + 100) × t` | `0.6 − 0.01 × (熟练度 + 100) × t` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 弩和火器：步行 | `3 × (v + 3)/(熟练度 + 100) × (1.4 + N)` | `4.2 × (v + 3)/(熟练度 + 100)` | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 骑马 | 取决于骑术、骑射与马速 | 没有变 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 腾空 | 无影响 | 步行时相当于快 2 米每秒，骑马时快 6 米每秒 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108d700` | 确定 |
| 快速转身 | 有相应代码，但乘以 0 | 转身快于约 4 弧度每秒时散布增大 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| 武器精度 | `0.08 × (1 − 精度/100)` | 相同，另受 `agent_set_accuracy_modifier` 影响 | 1.011 [agent_logic.cpp:894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L894); 1.174 `0x108b7b0` | 确定 |
| AI 的额外误差 | `0.65 / (20 + k)`，目标横向移动时更大；`k` 是**武器类别的编号**（3 至 6），因此与熟练度无关 | `0.65 / (20 + 熟练度)`，其余相同 | 1.011 [agent_logic.cpp:6516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6516); 1.174 `0x108e100` | 较有把握 |

**算例。**伤害 22、要求 2 的弓，熟练度 100，强弓 4。站立：1.011 为 0.0094，1.174 为 0.0082。以 3 米每秒移动时，1.011 平均增加 0.147，1.174 增加 0.356：移动射击难了很多。同样熟练度的 AI 弓手，额外误差在 1.011 为 0.028，在 1.174 为 0.0054（未计 AI 设置）。

<a id="movement"></a>
## 10 步行移动

`W` 为负重，`ath` 为跑动，`agi` 为敏捷。

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 最高速度 | `2.8 × (1 + 0.01 × (5·ath + agi) × 60/(W + 60))` | `2.5 × (0.9 + (0.7·agi + 3·ath + 25) × 0.7/(W′ + 70))`；`W′` 按重量和长度再计一次手中的武器。设定 `can_run_faster_with_skills` 时另有公式 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 力量与负重 | 速度不超过最高速度的 `1 − 0.11 × W/(力量 + 9)` | 力量没有影响 | 1.011 [agent_stats.cpp:250](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_stats.cpp#L250), [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 冲刺 | — | 向前跑且无其他动作满 2 秒后，在一秒内增至 × 1.2 | 1.174 `0x10862a0` | 确定 |
| 后退 | × 0.56 | × 0.75 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20` | 确定 |
| 横向 | × 0.95 | × 0.81 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20` | 确定 |
| 走路（Shift） | × 0.6 | × 0.6，最多 2.25 米每秒 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x1084c20`, `0x10862a0` | 确定 |
| 加速度 | `10 × 70/(W + 70) × (1 + 25/(W + 25) × (0.2·ath + agi/15))` | `5 × 70/(W + 70) × (1 + 40/(W + 40) × (ath/6 + (agi + 2)/15))` | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 上坡 | `1 − 0.5 × 坡度` | `1 − 0.8 × 坡度`；过陡的地形走不上去 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 下坡 | 无影响 | 坡度低于 −0.3 时变慢 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 雨和水 | 雨 × 0.9；水中 `max(0.4, 1 − 0.5 × 深度)` | 没有变 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 瞄准、拉弓、装填 | 不影响速度 | 部分情况下变慢 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10862a0` | 确定 |
| 跳跃 | 向上 5.0 米每秒；2 秒后才能再跳 | 向上 4.5 米每秒，沿移动方向最多加 0.6 米每秒；2 秒后才能再跳 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 摔落伤害 | 落地快于 13 米每秒：打击力 `2 × 速度`，钝伤，计腿部护甲 | 快于 10.5 米每秒：`0.35 × (速度 − 6) × (速度 − 7) × 2 × fall_damage_multiplier`，护甲无效 | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x109f400` | 较有把握 |
| 转身 | 每秒 `(5 × 余弦 + 6)`，AI 以 3 代替 6 | 没有变 | 1.011 [agent_queries.cpp:611](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L611); 1.174 `0x108f0b0` | 确定 |
| 人与人之间的半径 | 0.37 | 没有变 | 1.011 [agent_queries.cpp:571](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L571); 1.174 `0x1082ac0` | 确定 |
| 台阶与落差 | 最多上 1.5 米；AI 遇到 2.5 米的落差停下 | 没有变 | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x109f400` | 较有把握 |
| 下蹲 | — | 设定 `can_crouch` 时 | 1.174 `0x10acfb0` | 确定 |

<a id="movement-example"></a>
### 10.1 算例

敏捷 12，跑动 4，力量 15，1.5 千克、1 米长的单手剑。

| 情形 | 1.011 | 1.174 |
|---|---|---|
| 前进，15 千克 | 3.28 m/s | 3.15，三秒后 3.77 米每秒 |
| 前进，35 千克 | 2.37 m/s | 2.98，三秒后 3.58 米每秒 |
| 后退，15 千克 | 1.97 m/s | 2.36 m/s |
| 横向，15 千克 | 3.11 m/s | 2.54 m/s |
| 加速度，15 千克 | 16.5 m/s² | 8.9 m/s² |
| 从 8 米摔下 | 0 | 25 |
| 从 10 米摔下 | 28，未计护甲 | 39 |

<a id="horses"></a>
## 11 马匹

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 最高速度 | `0.19 × (速度 + 1) × (1 + 0.02 × 骑术)`；雨 × 0.9，夜 × 0.9，水中 `max(0.3, 1 − 0.6 × 深度)` | 相同，另受 `agent_set_horse_speed_factor` 影响 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 坡 | 上坡 `1 − 0.9 × 坡度`；坡度低于 −0.27 时变慢 | 相同；另外超过约 26° 的地形会使马减速 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 起步、加速、制动、倒退 | 取决于灵活与骑术 | 没有变 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 转弯 | 取决于灵活、骑术与速度 | 没有变 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 跳跃 | 快于 3.5 米每秒，向上 6.0 米每秒，间隔 4 秒 | 相同；`itp_is_carriage` 不能跳 | 1.011 [agent_logic.cpp:8827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8827); 1.174 `0x10acfb0` | 确定 |
| 撞人的打击力 | `0.015 × (冲撞 + 5) × 速度 × 接近速度 × horse_charge_damage_multiplier` | `0.007 × …`，其余相同 | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10c6750` | 较有把握 |
| 撞人损失的速度 | 被挡住的部分中损失 `0.9 − 0.03 × (冲撞 + 骑术)`，至少 0.04 | `max(0.3, 0.75 − 0.014 × (冲撞 + 骑术))` | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10c6750` | 较有把握 |
| 被长矛刺得立起 | 长杆武器正面刺中且伤害大于 8：机会 `25/((冲撞 + 2) × max(5, 速度))`；否则马减速 5% 至 30% | 步行者以长于 1.3 米的长杆直刺，且马速大于 `lance_pike_effect_speed` 时必定立起，与伤害无关。需设定 `horses_rear_with_attack` | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 撞上障碍立起 | 之前快于 3 米每秒，之后低于 0.5 | 之前快于 3，之后低于 4.1，且近期速度损失累计超过 5.2 | 1.011 [agent_logic.cpp:11183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L11183); 1.174 `0x10acfb0` | 较有把握 |
| 按键使马立起 | Ctrl+J | — | 1.011 [mission_hud_and_orders.cpp:192](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L192) | 确定 |
| 马倒下 | 快于 2.5 米每秒时翻滚，骑手 2.4 秒内不能行动 | 快于 3.5 米每秒时翻滚；骑手 2.4 秒内不能行动 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 战后跛足或死亡 | 机会各 0.2 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 下马 | 俯视 32° 以上，慢于 1 米每秒 | 俯视 55° 以上，静止 | 1.011 [mission_hud_and_orders.cpp:1086](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L1086); 1.174 `0xefce90` | 确定 |
| 无人骑的马 | 骑手倒下后立即跑离场景；玩家下马后则停在原地 | 停在原地，受击时跑开几步；设定 `horses_try_running_away` 时 1 至 2 分钟后跑离 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176), [agent_logic.cpp:8705](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L8705); 1.174 `0x10babb0` | 较有把握 |

**算例。**冲撞 10 的马以 9.6 米每秒撞上一个人。1.011：打击力 21，正面被撞者倒地。1.174：打击力 9.8，恰好不足以撞倒。骑术 5 时，被挡住的速度在 1.011 损失 45%，在 1.174 损失 54%；冲撞与骑术之和为 45 时，分别为 4% 和 30%。

<a id="camera"></a>
## 12 镜头

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 与玩家的距离 | 1.1，固定 | 1.3；设定 `can_adjust_camera_distance` 时可用小键盘在 0.7 至 1.6 间调整 | 1.011 [mission_item_records.cpp:73](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L73); 1.174 `0xf45a40`, `0xf14920`, `0xfaf060` | 确定 |
| 步行与骑马时的高度 | 1.65, 2.4 | `1.6 × 体型`、`1.35 × 马的体型 + 1.0`，下蹲时更低 | 1.011 [agent_hud.cpp:671](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L671); 1.174 `0xfaf060` | 确定 |
| 俯仰范围 | ±54.5° | 上 72°，下 78.3° | 1.011 [mission_hud_and_orders.cpp:135](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L135); 1.174 `0xf14920` | 确定 |
| 视野 | 横向约 97°，放大时 37°；第一人称 90° | 纵向 75°，放大时 37°；宽屏两侧看到更多 | 1.011 [mission_hud_and_orders.cpp:212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L212), [agent_hud.cpp:792](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L792); 1.174 `0xfaf060` | 较有把握 |
| 镜头后方的墙 | 拉到墙前，与玩家至少保持 0.25 米 | 没有变 | 1.011 [agent_hud.cpp:684](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L684); 1.174 `0xfaf060` | 确定 |
| 脚本控制的镜头 | 使用 `mission_cam_…` | 相同；另有镜头动画 | 1.011 [agent_hud.cpp:575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L575); 1.174 `0xef3aa0` | 确定 |
| 观战的自由镜头 | — | 联机 | 1.174 `0xfaf060` | 确定 |

<a id="ai"></a>
## 13 AI

<a id="ai-clocks"></a>
### 13.1 时间

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 选择行动 | 按状态每 2 至 10 秒：近战 8、射击 10、冲锋 9、绕开 2、其他 5，× (0.75 + 0.5·r()) | 没有变 | 1.011 [agent_logic.cpp:3971](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L3971); 1.174 `0x10b9220` | 确定 |
| 选择去处 | 每 0.5 至 1.5 秒 | 每 1 至 2 秒 | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10c6200` | 确定 |
| 行动 | 每 `0.05 + 0.03·r() + 0.2/(等级 + 10) + 0.02 × 设置` 秒 | 没有变 | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10c6200` | 确定 |
| 反应时间 | `(0.1 + 0.1·r() + 0.1 × 设置) × 40/(等级 + 30)` 秒 | 没有变 | 1.011 [agent_logic.cpp:6463](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6463); 1.174 `0x10b3820` | 确定 |

<a id="ai-choice"></a>
### 13.2 做什么

每个选项打分，取最高者。`d` 为到所选敌人的距离。

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 近战 | `min(5, 5/d)` | `min(5, 7/d)` | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 步行射击 | `min(2.5, d/15)`：越远越想射 | `15/(d + 15)`：越近越想射 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 骑马射击 | `1.5 × min(2, d/13)` | `15/(d + 10)` | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 带 `tf_guarantee_ranged` 的兵种 | 步行 × 2，骑马 × 3 | × 1.5, × 2.5 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 手中已是远程武器 | × (2 + r()) | × (1.2 + r()) | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 射击时被近身攻击 | — | × 0.2 | 1.174 `0x10b9220` | 确定 |
| 同伴挡住射线 | 下次决定时步行 × 0.1，骑马 × 0.5 | × 0.7 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 骑马冲向目标 | `min(1, 50/(d + 25))`，在前方时 × (1 + 20·cos²) | `min(1, 15/(d + 5))`，倍数相同；目标也骑马且不朝向自己时减小 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 归队 | `1 + 距离/4`，最低 1.15，最高 5 | 没有变 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 奉命上马 | 60 米内最近的空马；仅限英雄和 `tf_guarantee_horse` | 没有变 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10b9220` | 确定 |
| 逃跑 | — | 状态 15，由 `agent_start_running_away` 触发 | 1.011 [agent_logic.cpp:6176](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6176); 1.174 `0x10910c0` | 确定 |

**算例。**弓手（带 `tf_guarantee_ranged`，手持弓），最近的敌人在 6 米处。1.011：近战 0.83，射击 `0.4 × 2 × 2.5` = 2.0。1.174：近战 1.17，射击 `0.71 × 1.5 × 1.7` = 1.82。3 米处分别为 1.67 对 1.0 和 2.33 对 2.13；两代都会换用近战武器，1.011 约在 3.9 米处，1.174 约在 3.4 米处。

<a id="ai-target"></a>
### 13.3 攻击谁

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 候选 | 最近的 16 个敌人 | 没有变 | 1.011 [agent_logic.cpp:672](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L672); 1.174 `0x107f760` | 确定 |
| 近战中的距离 | `min(4, 3/d)`：0.75 米以内的敌人同等看待 | `min(100, 100/(d + 0.5))` | 1.011 [agent_logic.cpp:743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L743); 1.174 `0x1087cd0` | 确定 |
| 近战中的其他因素 | 持远程武器 × 1.5，骑马 × 0.85，÷（已盯上他的人数 + 4），× (1 + 0.2·r()) | 相同；正在逃跑的敌人分数低得多 | 1.011 [agent_logic.cpp:743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L743); 1.174 `0x1087cd0` | 确定 |
| 射击 | `min(4, 3/d) ÷ (盯上他的人数 + 7) × (1 + 0.2·r())`，仅限射线无遮挡的目标 | 改为 `min(100, 100/(d + 0.5))`；当前目标 × 1.35；同伴挡住时不排除该目标 | 1.011 [agent_logic.cpp:2937](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2937); 1.174 `0x1089910` | 确定 |
| 能否看见 | 300 米内，中间无墙，在头部前方或 2 米以内 | 没有变 | 1.011 [agent_logic.cpp:2191](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2191); 1.174 `0x107e670` | 确定 |

<a id="ai-fight"></a>
### 13.4 如何战斗

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 够得着时出手 | 步行时每次行动的机会为 `0.5 + 0.004 × 熟练度`，骑马时必定 | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| 用武器格挡 | 敌人攻击时每次行动的机会为 `0.1 + 0.01 × 熟练度` | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| 盾 | 几乎一直举着 | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| 出手后的间隔 | `(100/速度) × (4.9/(等级 + 40) + 0.25 × 设置 + 0.6)` 秒 | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| 格挡方向 | 总是攻击者的方向，只选一次 | 没有变 | 1.011 [agent_logic.cpp:1947](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1947); 1.174 `0x1085970` | 确定 |
| 步行时的攻击方向 | 随机 | 随机；设定 `ai_decide_direction_according_to_damage` 时按伤害 | 1.011 [agent_logic.cpp:1851](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L1851); 1.174 `0x1087100` | 确定 |
| 进攻与后退的交替 | 不耐烦值增至 10 后后退；设定 `agent_ai_set_always_attack_in_melee` 时除外 | 相同；上限可用 `agent_ai_set_aggressiveness` 设定；竞技场中不后退 | 1.011 [agent_logic.cpp:4204](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4204); 1.174 `0x10babb0` | 确定 |
| 武器的选择 | 3 米以外用远程（骑射差的骑手为 15 米），骑马时用长杆，其余用近战；取第一件合适的 | 按伤害、速度与情形评分，取最好的一件 | 1.011 [agent_logic.cpp:4204](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4204); 1.174 `0x10b3070` | 确定 |
| 瞄准时间 | `clamp((d + 70)/100, 0.7, 1.2) × (2.5 + r()) × 35/(等级 + 35)` 秒 | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| 提前量与下坠 | 取决于等级；20 级起准确 | 没有变 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x1088f90` | 确定 |
| 装填时遭到攻击 | 慢速或步行的敌人进入 2.5 米时停止 | 敌人会在装填完成前赶到时停止 | 1.011 [agent_logic.cpp:4993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L4993); 1.174 `0x10c09c0` | 确定 |
| AI 误伤同伴 | 投射物碰到同伴即消失 | 没有变 | 1.011 [agent_logic.cpp:10141](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10141); 1.174 `0xff8370` | 较有把握 |

<a id="orders"></a>
## 14 命令与队形

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 分队 | 3 个：步兵、弓手、骑兵，**按士兵当时的状态划分** | 9 个，按兵种的设定划分；可用 `agent_set_division` 改变 | 1.011 [agent_item_pick.cpp:54](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_item_pick.cpp#L54); 1.174 `0x1096ca0` | 确定 |
| 命令 | 14 | 27，见 [operations](operations.zh-CN.md) | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | 确定 |
| 士兵开始执行的时间 | 1 至 2 秒 | 没有变 | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | 确定 |
| 前进、后退 | 7 m | 没有变 | 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0` | 确定 |
| 队形间距 | 0.7 米两排，1.0、1.65、2.5 米一排；骑马 × 1.6 | 相同，另有 0.7 米三排、四排；设定 `use_advanced_formation` 时最多五排 | 1.011 [agent_logic.cpp:199](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L199); 1.174 `0x107eb30` | 确定 |
| 多个分队在同一位置 | 站在同一条线上，互相重叠 | 依次接成一个队形 | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0xef2710` | 较有把握 |
| 朝向 | 朝敌人转动，每 1.1 秒五分之一 | 相同；偏差超过约 70° 时立即转向 | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0xef2710` | 确定 |
| 带队者倒下 | 立即由另一名在场士兵接替 | 由下一个进场的士兵接替 | 1.011 [poly_mesh.cpp:1321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L1321); 1.174 `0x109f350` | 较有把握 |
| 停止射击 | 弓手换用近战武器 | 没有变；设定 `use_advanced_formation` 时仍持弓 | 1.011 [agent_logic.cpp:3897](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L3897); 1.174 `0xfdff40` | 较有把握 |

<a id="battle-size"></a>
## 15 战斗规模

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 人数为 `n` 的一条进场记录 | `n × (0.833 + 2.5 × 滑块) × 优势` | `n × (1.25 + 4 × 滑块) × 优势` | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256); 1.174 `0x105c6f0` | 确定 |
| 优势 | `(15 ± 优势)/15`，0.2 至 2.5；最高 +6 | 没有变 | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256), [mission_context.cpp:244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L244); 1.174 `0xffc750` | 确定 |
| 进场点 | 64 | 128 | 1.011 [agent_spawn_and_tick.cpp:366](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L366); 1.174 `0xfde970` | 确定 |
| 进场次序 | 各条记录轮流各来一人，每帧最多 100 轮 | 没有变 | 1.011 [agent_spawn_and_tick.cpp:312](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L312); 1.174 `0x1014ce0` | 确定 |

**算例。**人数为 12 的记录，双方势均力敌：滑块在最左为 10 → 15 人，中间 25 → 39 人，最右 40 → 63 人。

<a id="morale"></a>
## 16 士气

两代引擎都没有战场士气。1.174 的脚本可以自行记录，并用 `agent_start_running_away` 使士兵逃跑；1.011 没有相应的操作。

<a id="gains"></a>
## 17 战斗中的经验与熟练度

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 击倒敌人的经验 | `(等级 + 10)²/10`，× `module.ini` 中的倍数；竞技场 × 0.1 | 没有变 | 1.011 [agent_queries.cpp:300](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L300), [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428); 1.174 `0x10a49d0` | 确定 |
| 命中获得的熟练度 | 取决于伤害、敌人等级与射击难度 | 没有变 | 1.011 [agent_logic.cpp:9428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L9428), [agent_queries.cpp:1148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L1148); 1.174 `0x10a49d0` | 确定 |

<a id="modifiers"></a>
## 18 物品前缀的作用

对伤害、速度、护甲、抗性、耐久、要求和弹药数量的影响没有变。不同的是马：

| 前缀 | 马的速度，1.011 | 马的速度，1.174 | 灵活，两代相同 |
|---|---|---|---|
| lame | −5 | −10 | −5 |
| swaybacked | −2 | −4 | −2 |
| spirited | +1 | +2 | +1 |
| champion | +2 | +4 | +2 |
| timid, meek | 0 | `timid_modifier_speed_bonus`, `meek_modifier_speed_bonus` | 0 |

依据：1.011 [agent_queries.cpp:223](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L223)、[agent_queries.cpp:239](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L239)；1.174 `0xedf150`、`0xedeee0`。

<a id="falling"></a>
## 19 掉落的武器

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 倒下者留下的武器 | 四件武器各有 0.25 的机会 | 手中所持的武器 | 1.011 [agent_logic.cpp:7539](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7539); 1.174 `0x10b61a0` | 确定 |
| 按键丢弃 | — | `gk_drop_weapon` | 1.174 `0xea15c0` | 确定 |

<a id="unchecked"></a>
## 20 尚未核对

- 1.011 的 Native 模组对这些设定所用的数值；算例对两代都采用《战团》的数值。
- 1.011 各动作的确切时长；它们属于模组数据。
- 1.011 中骑手按武器区分的瞄准角度范围。
- 1.174 自动选择攻击方向（`attack_direction_control` 为 0）与 1.011 规则的比较。
- 1.174 中未在运行的游戏里测量的规则：格挡角度、停顿、精度、马立起。
