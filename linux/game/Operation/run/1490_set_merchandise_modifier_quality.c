// 1490 set_merchandise_modifier_quality  Linux
  if ((0.01*float(P0)) < 0) {game.merchandise_modifier_quality = 0; END}
  game.merchandise_modifier_quality = orps(andnps(1000.0,(0.01*float(P0))),andps(1000.0,1000.0))
  END
