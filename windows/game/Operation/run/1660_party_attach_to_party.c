// 1660 party_attach_to_party  Windows
  chk_Party(P0)
  chk_Party(P1)
  r3 = Game::attach_party_to_party(game, P0, P1)
  party[P0].attached = 0
  END
