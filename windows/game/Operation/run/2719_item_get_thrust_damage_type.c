// 2719 item_get_thrust_damage_type  Windows
  chk_Item_Kind(P1)
  OUT ((item_kind[P1].thrust_damage>>8)&3)
  END
