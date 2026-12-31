// 1729 agent_has_item_equipped  Windows
  chk_Agent(P0)
  chk_Item_Kind(P1)
  v5 := 0
  v6 := 0
L1: (loop)
  if (P1 != [agent[P0]+v5+0x7d4]) goto L2
L2:
  if ((v5+8) < 80) goto L1 [v5=(v5+8), v6={v6 | 1}]
  RET {v6 | 1}
