// 1729 agent_has_item_equipped  macOS
  chk_Agent(P0)
  chk_Item_Kind(P1)
  v4 := 0
  v5 := 0
L1: (loop)
  if (P1 == agent[P0].items[0].item_no[v4*8]) goto L2
L2:
  if ((v4+1) != 10) goto L1 [v4=(v4+1), v5={1 | v5}]
  RET {1 | v5}
