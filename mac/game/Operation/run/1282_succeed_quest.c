// 1282 succeed_quest  macOS
  chk_Quest(P0)
  quest[P0].progression = (quest[P0].progression|0x1400)
  r2 = Language_Manager::get_text(&language_manager, &{str("ui_quest_succeeded_value")})
  r3 = rgl_snprintf(&stk10260, 512, (r2.0x8 != 0 ? r2.0x8 : (r2+8)), (stk258 == 0 ? (rbp-600) : stk258))
  r4 = rglWindow_manager::post_qued_msg_line(&{str(&stk10260)}, 0xff90ff28)
  if (CFG.0xe8 != 0) END
  r5 = Game_sounds::play_sound_no(g_102826238, &{0}, &{0})
  END
