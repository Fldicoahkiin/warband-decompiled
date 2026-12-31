// rglIni_file::get_int_value_with_key(rglString const&)  Linux 0xedb5e0

/* rglIni_file::get_int_value_with_key(rglString const&) */

long __thiscall rglIni_file::get_int_value_with_key(rglIni_file *this,rglString *param_1)

{
  char cVar1;
  char *__nptr;
  long lVar2;
  int iVar3;
  rglIni_file *this_00;
  
  iVar3 = 0;
  this_00 = this;
  if (0 < *(int *)(this + 0x130000)) {
    do {
      cVar1 = rglString::same_as((rglString *)this_00,param_1);
      if (cVar1 != '\0') {
        __nptr = (char *)rglString::char_p((rglString *)(this + (long)iVar3 * 0x130 + 0x98));
        lVar2 = strtol(__nptr,(char **)0x0,10);
        return lVar2;
      }
      iVar3 = iVar3 + 1;
      this_00 = this_00 + 0x130;
    } while (iVar3 < *(int *)(this + 0x130000));
  }
  return 0;
}

