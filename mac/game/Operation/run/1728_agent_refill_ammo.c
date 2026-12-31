// 1728 agent_refill_ammo  macOS
  chk_Agent(P0)
  v2 := 0x40460
  v4 := 0
L1: (loop)
  if ([[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v4+0x9a4] < 0) goto L2
  if (unsigned(item_kind[[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v4+0x9a4]].properties) > 18) goto L2
  if (v2 bit item_kind[[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v4+0x9a4]].properties clear) goto L2
  if (item_kind[[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v4+0x9a4]].properties bit 34 set) goto L2
  r8 = Item::refill(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v4+0x9a4), 0)
L2:
  if ((v4+8) != 32) goto L1 [v4=(v4+8)]
  END
