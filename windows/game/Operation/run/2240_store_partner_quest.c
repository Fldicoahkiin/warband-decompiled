// 2240 store_partner_quest  Windows
  if (game.0x14154 <= 0) {OUT -1; END}
  v3 := game.quests
  v4 := 0
  v5 := -1
L1: (loop)
  r6 = f_53f960(v3)
  if (r6 == 0) goto L2
  r7 = f_53f9b0(v3)
  if (r7 == 0) goto L2
  if (v3.0xcbc != conversation_man+0x14) goto L2
L2:
  if ((v4+1) < game.0x14154) goto L1 [v3=(v3+0xcdc), v4=(v4+1), v5={v5 | v4}]
  OUT {v5 | v4}
  END
