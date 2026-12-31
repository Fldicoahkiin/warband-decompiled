// rglIni_file::find_key(rglString const&)  Linux 0xedb570

/* rglIni_file::find_key(rglString const&) */

int __thiscall rglIni_file::find_key(rglIni_file *this,rglString *param_1)

{
  char cVar1;
  int iVar2;
  rglIni_file *this_00;
  
  iVar2 = 0;
  this_00 = this;
  if (0 < *(int *)(this + 0x130000)) {
    do {
      cVar1 = rglString::same_as((rglString *)this_00,param_1);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      this_00 = this_00 + 0x130;
    } while (iVar2 < *(int *)(this + 0x130000));
  }
  return -1;
}

