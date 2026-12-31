// 985 auto_save  Linux
  r1 = Language_Manager::get_text(&language_manager, &{str("ui_autosaving")})
  r2 = post_message_to_screen(r1, &{-1})
  r3 = save_current_game(-1, 0)
  END
