// 2240 store_partner_quest  Linux
  if (game.num_quests <= 0) {OUT -1; END}
  v1 := (game.quests+920)
  v2 := -1
  v3 := 0
L1: (loop)
  if ((v1.0x0 & 256) == 0) goto L2
  if ((v1.-0xa0 & 2) == 0) goto L2
L2:
  if ((v3+1) != game.num_quests) goto L1 [v1=(v1+0xda0), v2={v2 | (v1.0x9dc == conversation_man+0x14 ? v3 : v2)}, v3=(v3+1)]
  OUT {v2 | (v1.0x9dc == conversation_man+0x14 ? v3 : v2)}
  END
