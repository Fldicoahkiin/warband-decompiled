// 2366 store_mission_timer_b_msec  Windows
  r1 = rglTimer::elapsed(&mission.0xbd00)
  OUT round((r1*1000.0))
  END
