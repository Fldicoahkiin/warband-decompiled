// 2301 store_num_parties_destroyed  Windows
  r1 = chk_Party_Template(P1)
  if (r1 == 0) {OUT 0; END}
  OUT party_template[P1].num_parties_destroyed
  END
