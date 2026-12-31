// 1250 add_troop_to_site  macOS
  chk_Troop(P0)
  troop[P0].site_no_and_entry = (((P2*0x10000)&0xff0000)|P1)
  END
