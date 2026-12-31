// Item::max_ammo() const  Windows 0x4a1250

int __fastcall FUN_004a1250(int *param_1)

{
  int iVar1;
  int iVar2;
  float local_4;
  
  if (*param_1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(*param_1 * 0xc38 + 0xc14 + DAT_008b8554);
  if ((iVar2 != 0) && (*(char *)((int)param_1 + 7) == '*')) {
    local_4 = (float)iVar2 * 0.13;
    iVar1 = FUN_00450750(&local_4);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}

