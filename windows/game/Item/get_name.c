// Item::get_name(char*) const  Windows 0x4a59a0

void __thiscall FUN_004a59a0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *_Format;
  
  if (*param_1 < 0) {
    builtin_strncpy(param_2,"ERROR: INVALID ITEM",0x14);
    return;
  }
  iVar2 = *param_1 * 0xc38 + DAT_008b8554;
  cVar1 = *(char *)((int)param_1 + 7);
  iVar3 = FUN_004a5860(iVar2 + 0x120);
  if (iVar3 == 0) {
    iVar3 = iVar2 + 0x90;
  }
  FUN_004536e0(iVar3);
  FUN_00453530();
  if (cVar1 == 0) {
    uVar4 = FUN_00452f30();
    _Format = "%s";
  }
  else {
    FUN_004a5860(&DAT_01d9ae78 + cVar1 * 0x128);
    uVar4 = FUN_00452f30();
    _Format = (char *)FUN_00452f30(uVar4);
  }
  __snprintf(param_2,0x80,_Format,uVar4);
  FUN_00452ed0();
  return;
}

