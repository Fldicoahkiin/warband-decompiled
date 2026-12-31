// 1694 party_get_attached_to  Windows
  r1 = chk_Party(P1)
  if (r1 == 0) {OUT -1; END}
  OUT party[P1].attached_to_party_no
  END
