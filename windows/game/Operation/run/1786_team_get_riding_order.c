// 1786 team_get_riding_order  Windows
  chk_Group(P1)
  r2 = Mission::get_riding_order_from_group_class(mission, &{P1}, &{P2})
  OUT r2
  END
