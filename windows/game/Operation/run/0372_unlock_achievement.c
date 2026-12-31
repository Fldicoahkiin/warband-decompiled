// 372 unlock_achievement  Windows
  if (P0 < 0) END
  if (P0 >= 81) END
  r1 = Achievement_manager::unlock_achievement(&achievement_manager, P0)
  END
