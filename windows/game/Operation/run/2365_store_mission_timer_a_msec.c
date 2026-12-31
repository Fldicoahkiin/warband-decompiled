// 2365 store_mission_timer_a_msec  Windows
  r1 = rglTimer::elapsed(&mission.0xbcf0)
  OUT round((r1*1000.0))
  END
