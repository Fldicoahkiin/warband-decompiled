// 1774 agent_unequip_item  Linux
  chk_Agent(P0)
  chk_Item_Kind(P1)
  if (unsigned((P2-1)) > 3) goto L1
  if (P1 != agent[P0].0x99c[P2*8]) goto L1
  r3 = Agent::set_item_id_aux(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{(P2-1)}, &{-1})
  END
L1:
  v5 := P0
  v6 := mission
  v9 := 0
L2: (loop)
  if (P1 != agent[v5].items[0].item_no[stk108b8*8]) goto L3
  r10 = Agent::set_item_id_aux(((v5&15)*0x94c0+[v6.0x28+(v5>>4)*8]), &{v9}, &{-1})
L3:
  if ((stk10850+1) > 9) END
  goto L2 [v5=P0, v6=mission, v9=(stk10850+1)]
