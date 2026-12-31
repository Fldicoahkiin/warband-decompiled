// 2721 item_get_swing_damage_type  Windows
  chk_Item_Kind(P1)
  OUT ((item_kind[P1].swing_damage>>8)&3)
  END
