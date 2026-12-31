// 1774 agent_unequip_item  Windows
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (hi((P2-1)) < 0) goto L1
  if ((P2-1) > 3) goto L1
  if (P1 != [agent[P0]+P2*8+0x7cc]) goto L1
  r3 = Agent::set_item_id_aux(agent[P0], &{(P2-1)}, &{-1})
  END
L1:
  v5 := 0
  v6 := P0
  v9 := 0
L2: (loop)
  if (P1 != [agent[v6]+v5*8+0x7d4]) goto L3
  r10 = Agent::set_item_id_aux(agent[v6], &{v9}, &{-1})
L3:
  if (({v5 | stk22c}+1) < 10) goto L2 [v5=({v5 | stk22c}+1), v6={v6 | P0}, v9=({v5 | stk22c}+1)]
  END
