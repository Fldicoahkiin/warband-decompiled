// 1281 complete_quest  macOS
  chk_Quest(P0)
  if ((quest[P0].flags & 2) != 0) goto L1
  if ((quest[P0].progression&768) != 256) END
L1:
  if ((quest[P0].progression & 0x800) != 0) goto L3
  r2 = Language_Manager::get_text(&language_manager, &{str("ui_quest_completed_value")})
  r3 = rgl_snprintf(&stk10260, 512, (r2.0x8 != 0 ? r2.0x8 : (r2+8)), (stk258 == 0 ? (rbp-600) : stk258))
  r4 = rglWindow_manager::post_qued_msg_line(&{str(&stk10260)}, 0xffd0f0c8)
  if (CFG.0xe8 != 0) goto L2
  r5 = Game_sounds::play_sound_no(g_102826234, &{0}, &{0})
L2:
L3:
  if ((quest[P0].flags & 2) != 0) {quest[P0].progression = 0; END}
  quest[P0].progression = ((0xfffffcff&quest[P0].progression)|512)
  END
