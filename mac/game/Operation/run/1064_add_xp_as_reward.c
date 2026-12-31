// 1064 add_xp_as_reward  macOS
  r1 = Game::add_xp_to_troop(game, game.player_troop_no, P0)
  if (party[game.main_party_no].num_stacks <= 0) END
  v2 := 0
  v3 := (party[game.main_party_no].stacks+8)
L1: (loop)
  if ((v3.0x0 & 1) != 0) goto L2
  if ((v2+1) < party[game.main_party_no].num_stacks) goto L1 [v2=(v2+1), v3=(v3+32)]
L2:
  if ({v2 | (v2+1)} < 2) END
  v4 := 0
  v5 := ({v2 | (v2+1)}-1)
  v6 := (party[game.main_party_no].stacks+36)
L3: (loop)
  if ((v5-1) != 0) goto L3 [v4=(v4+((troop[v6.0x0].flags>>4)&1)), v5=(v5-1), v6=(v6+32)]
  if ((v4+((troop[v6.0x0].flags>>4)&1)) == 0) END
  v7 := ({v2 | (v2+1)}-2)
  v8 := 36
  v9 := party[game.main_party_no].stacks
  v10 := (v4+((troop[v6.0x0].flags>>4)&1))
L4: (loop)
  if ((troop[[v9+v8]].flags & 16) == 0) goto L5
  r16 = Game::add_xp_to_troop(game, [v9+v8], (P0 / v10))
L5:
  if (v7 != 0) goto L6
  END
L6:
  goto L4 [v7=(v7-1), v8=(v8+32), v9=party[game.main_party_no].stacks]
