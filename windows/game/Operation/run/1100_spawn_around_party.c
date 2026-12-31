// 1100 spawn_around_party  Windows
  chk_Party(P0)
  chk_Party_Template(P1)
  r3 = f_559500(game, party[P0].position, party[P0].position.y, P1, g_860f38)
  reg[0] = r3
  END
