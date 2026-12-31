// 1606 party_set_aggressiveness  macOS
  chk_Party(P0)
  party[P0].personality = ((P1 > 0 ? ((P1 < 16 ? P1 : 15)*16) : 0)|(0xffffff0f&party[P0].personality))
  END
