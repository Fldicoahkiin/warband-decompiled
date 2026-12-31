// 1531 troop_remove_item  Linux
  chk_Troop(P0)
  r2 = Game::remove_items_from_troop(game, P0, P1, 1, 1)
  if (P0 != game.player_troop_no) END
  if (r2 <= 0) END
  r3 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  r4 = rglString::char_p((r3 == 0 ? (P1*0xd28+item_kinds+152) : r3))
  r5 = Language_Manager::get_text(&language_manager, &{str("ui_lost_item_value")})
  r6 = rglString::char_p(r5)
  r7 = rgl_snprintf(&stk440, 512, r6, r4)
  r8 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
