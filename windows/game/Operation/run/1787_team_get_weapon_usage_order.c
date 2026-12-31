// 1787 team_get_weapon_usage_order  Windows
  chk_Group(P1)
  r2 = Mission::get_use_only_blunt_weapons_order_from_group_class(mission, &{P1}, &{P2})
  OUT r2
  END
