// Item::get_difficulty() const  Windows 0x48b3e0

int __fastcall FUN_0048b3e0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 < 0) {
    return 0;
  }
  iVar3 = DAT_008b8554 + *param_1 * 0xc38;
  iVar2 = *(int *)(iVar3 + 0xbf4);
  if (iVar2 != 0) {
    cVar1 = *(char *)((int)param_1 + 7);
    if (*(char *)(iVar3 + 0xbd0) == '\x01') {
      if (cVar1 == '!') {
        return iVar2 + -1;
      }
      if (cVar1 == ' ') {
LAB_0048b428:
        return iVar2 + 1;
      }
      if (cVar1 == '$') {
LAB_0048b41f:
        return iVar2 + 2;
      }
    }
    else {
      if (cVar1 == '\x12') goto LAB_0048b428;
      if (cVar1 == '\x13') goto LAB_0048b41f;
      if (cVar1 == '\x11') {
        iVar2 = iVar2 + 4;
      }
    }
  }
  return iVar2;
}

