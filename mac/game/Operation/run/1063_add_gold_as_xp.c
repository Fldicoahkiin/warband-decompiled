// 1063 add_gold_as_xp  macOS
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t1 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)>>45)*-0x3dc9)
  r2 = Game::add_xp_to_troop(game, game.player_troop_no, int((((float(t1)/15817.0)+0.5)*float(P0))))
  END
