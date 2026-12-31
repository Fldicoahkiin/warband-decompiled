// 2342 str_store_party_name_link  Linux
  chk_Register(P0)
  chk_Party(P1)
  if (INI.0x1ec != 0) goto L1
  r3 = f_9de7f2(party[P1], e_rsi, &party[P1].id)
  r4 = rglString::char_p(r3)
  r5 = rgl_snprintf(&stk440, 0x400, "<p=%d>%s</>", P1)
  str[P0] = &stk440
  END
L1:
  r6 = rglString::char_p(&party[P1].id)
  r7 = rgl_snprintf(&stk440, 0x400, "<p=%d>%s</>", P1)
  str[P0] = &stk440
  END
