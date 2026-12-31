// 65 game_key_get_mapped_key_name  Linux
  chk_Register(P0)
  if (game_keys[P1*8] < 0) goto L1
  r2 = rglKeys::get_key_description(&stk10440, &rgl_keys)
  str[P0] = &stk10440
  END
L1:
  r3 = Language_Manager::get_text(&language_manager, &{str("ui_no_key_assigned")})
  str[P0] = r3
  END
