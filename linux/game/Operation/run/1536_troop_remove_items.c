// 1536 troop_remove_items  Linux
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Item_Kind(P1)
  r3 = Game::remove_items_from_troop(game, P0, P1, P2, 1)
  reg[0] = r3
  if (P0 != 0) END
  r4 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  r5 = rglString::char_p((r4 == 0 ? (P1*0xd28+item_kinds+152) : r4))
  r6 = Language_Manager::get_text(&language_manager, &{str("ui_lost_number_value")})
  r7 = rglString::char_p(r6)
  r8 = rgl_snprintf(&stk440, 512, r7, P2)
  r9 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
