// 1727 agent_get_ammo  macOS
  chk_Agent(P1)
  if (P2 == 0) goto L1
  r2 = Agent::get_ammo_info(((P1&15)*0x94a0+[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]), -1, &stk260, &stk10300, &stk10398)
  OUT stk260
  END
L1:
  v3 := 0
  v4 := 0x40460
  v6 := 0
L2: (loop)
  if ([[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a4] < 0) goto L3
  if (unsigned(item_kind[[[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a4]].properties) > 18) goto L3
  if (v4 bit item_kind[[[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a4]].properties clear) goto L3
  r10 = Item::max_ammo(([mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a4))
L3:
  if ((v6+8) != 32) goto L2 [v3={v3 | (r10+v3-[[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a8])}, v6=(v6+8)]
  OUT {v3 | (r10+v3-[[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0+v6+0x9a8])}
  END
