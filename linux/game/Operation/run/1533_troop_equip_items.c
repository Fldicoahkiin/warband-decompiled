// 1533 troop_equip_items  Linux
  chk_Troop(P0)
  r2 = Troop::equip_slots((P0*0x1070+game.troops), (e_rsi|-1), 0, 0, 0)
  END
