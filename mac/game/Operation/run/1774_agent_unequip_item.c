// 1774 agent_unequip_item  macOS
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (unsigned((P2-1)) > 3) goto L1
  if (P1 != agent[P0].0x99c[P2*8]) goto L1
  r3 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{(P2-1)}, &{-1})
  END
L1:
  v5 := -10
  v8 := 0
L2: (loop)
  if (P1 != agent[P0].items_not_picked_up[0][v5*8]) goto L3
  r9 = Agent::set_item_id_aux(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{v8}, &{-1})
L3:
  if ((v5+1) != 0) goto L2 [v5=(v5+1), v8=(v5+11)]
  END
