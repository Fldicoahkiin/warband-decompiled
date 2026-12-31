// 985 auto_save  macOS
  r1 = Language_Manager::get_text(&language_manager, &{str("ui_autosaving")})
  r2 = rglWindow_manager::post_message_line(r1, &{-1}, 0)
  r3 = save_current_game(-1, 0)
  END
