// 1286 conclude_quest  macOS
  chk_Quest(P0)
  quest[P0].progression = (quest[P0].progression|0x1000)
  r2 = Language_Manager::get_text(&language_manager, &{str("ui_quest_concluded_value")})
  r3 = rgl_snprintf(&stk10260, 512, (r2.0x8 != 0 ? r2.0x8 : (r2+8)), (stk258 == 0 ? (rbp-600) : stk258))
  r4 = rglWindow_manager::post_qued_msg_line(&{str(&stk10260)}, 0xffd02028)
  if (CFG.0xe8 != 0) END
  r5 = Game_sounds::play_sound_no(g_10282623c, &{0}, &{0})
  END
