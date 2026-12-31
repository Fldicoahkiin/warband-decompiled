// 372 unlock_achievement  Linux
  if (unsigned(P0) > 80) END
  r1 = Achievement_manager::unlock_achievement(&achievement_manager, P0)
  END
