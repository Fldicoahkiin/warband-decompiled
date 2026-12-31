// 2199 store_conversation_agent  Windows
  if (((troop[conversation_man+0x14].flags & 16) != 0) != 0) goto L1
  if (g_2d55334 == -1) goto L1
  OUT g_2d55334
  END
L1:
  r1 = f_40f7b0(&mission.0x4)
  if (r1 >= mission.0x4) {OUT -1; END}
  v4 := r1
  v5 := -1
L2: (loop)
  if (agent[v4].troop_no != conversation_man+0x14) goto L3
L3:
  r6 = rglStable_vector<Agent>::next(&mission.0x4, &{r1})
  if (stk18 < mission.0x4) goto L2 [v4=stk18, v5={v5 | v4}]
  OUT {v5 | v4}
  END
