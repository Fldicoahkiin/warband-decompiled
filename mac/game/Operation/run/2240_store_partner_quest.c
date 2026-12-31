// 2240 store_partner_quest  macOS
  if (game.num_quests <= 0) {OUT -1; END}
  v1 := 0
  v2 := -1
  v3 := (game.quests+760)
L1: (loop)
  if ((v3.0xa1 & 1) == 0) goto L2
  if ((v3.0x0 & 2) == 0) goto L2
L2:
  if (game.num_quests != (v1+1)) goto L1 [v1=(v1+1), v2={v2 | (v3.0xa7c == conversation_man+0x14 ? v1 : v2)}, v3=(v3+0xda0)]
  OUT {v2 | (v3.0xa7c == conversation_man+0x14 ? v1 : v2)}
  END
