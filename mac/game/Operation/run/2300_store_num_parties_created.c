// 2300 store_num_parties_created  macOS
  r1 = chk_Party_Template(P1)
  if (r1 == 0) {OUT 0; END}
  OUT party_template[P1].num_parties_created
  END
