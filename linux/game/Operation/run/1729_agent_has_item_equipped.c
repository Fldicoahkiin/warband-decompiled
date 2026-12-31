// 1729 agent_has_item_equipped  Linux
  chk_Agent(P0)
  chk_Item_Kind(P1)
  v3 := ((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]+0x9a4)
  v4 := 0
L1: (loop)
  if (((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]+0x9f4) != (v3+8)) goto L1 [v3=(v3+8), v4=(P1 == v3.0x0 ? 1 : v4)]
  RET (P1 == v3.0x0 ? 1 : v4)
