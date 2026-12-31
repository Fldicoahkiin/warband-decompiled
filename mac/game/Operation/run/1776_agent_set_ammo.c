// 1776 agent_set_ammo  macOS
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (P2 < 0) END
  v3 := 0
  v5 := 0
L1: (loop)
  if (P1 != [[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v5+0x9a4]) goto L2
  r9 = Item::max_ammo(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v5+0x9a4))
L2:
  if ((v5+8) != 32) goto L1 [v3={v3 | (r9+v3-[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v5+0x9a8])}, v5=(v5+8)]
  if (P2 == {v3 | (r9+v3-[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v5+0x9a8])}) END
  v10 := ([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+0x9a4)
  v11 := {v3 | (r9+v3-[[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0+v5+0x9a8])}
  v13 := 0
L3: (loop)
  if (P1 != v10.0x0) goto L4
  r18 = Item::max_ammo(v10)
  r19 = Item::refill(v10, (P2-v11))
  r20 = Item::max_ammo(v10)
L4:
  if (unsigned(v13) > 2) END
  if (P2 != {v11 | (v11-r18+r20)}) goto L3 [v10=(v10+8), v11={v11 | (v11-r18+r20)}, v13=(v13+1)]
  END
