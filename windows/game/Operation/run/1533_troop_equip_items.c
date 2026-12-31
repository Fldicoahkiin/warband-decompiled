// 1533 troop_equip_items  Windows
  chk_Troop(P0)
  r2 = Troop::equip_slots((P0*0xfc8+game.troops), -1, 0, 0, 0)
  END
