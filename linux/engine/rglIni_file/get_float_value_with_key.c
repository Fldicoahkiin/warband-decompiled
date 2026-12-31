// rglIni_file::get_float_value_with_key(rglString const&)  Linux 0xdddcc0

/* rglIni_file::get_float_value_with_key(rglString const&) */

undefined8 __thiscall rglIni_file::get_float_value_with_key(rglIni_file *this,rglString *param_1)

{
  char cVar1;
  char *__nptr;
  int iVar2;
  rglIni_file *this_00;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  iVar2 = 0;
  this_00 = this;
  if (0 < *(int *)(this + 0x130000)) {
    do {
      cVar1 = rglString::same_as((rglString *)this_00,param_1);
      if (cVar1 != '\0') {
        __nptr = (char *)rglString::char_p((rglString *)(this + (long)iVar2 * 0x130 + 0x98));
        auVar3._0_8_ = strtod(__nptr,(char **)0x0);
        auVar3._8_8_ = extraout_XMM0_Qb;
        auVar4._4_12_ = auVar3._4_12_;
        auVar4._0_4_ = (float)auVar3._0_8_;
        return auVar4._0_8_;
      }
      iVar2 = iVar2 + 1;
      this_00 = this_00 + 0x130;
    } while (iVar2 < *(int *)(this + 0x130000));
  }
  return 0;
}

