// FUN_01077ff0  Linux 0x1077ff0

undefined8 FUN_01077ff0(int param_1)

{
  char *__nptr;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if (param_1 < 0) {
    return 0;
  }
  if (param_1 < (int)game_variables_ini._1245184_4_) {
    __nptr = (char *)rglString::char_p((rglString *)
                                       (game_variables_ini + (long)param_1 * 0x130 + 0x98));
    auVar1._0_8_ = strtod(__nptr,(char **)0x0);
    auVar1._8_8_ = extraout_XMM0_Qb;
    auVar2._4_12_ = auVar1._4_12_;
    auVar2._0_4_ = (float)auVar1._0_8_;
    return auVar2._0_8_;
  }
  return 0;
}

