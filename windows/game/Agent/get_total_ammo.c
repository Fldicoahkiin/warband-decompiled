// Agent::get_total_ammo()  Windows 0x4a3be0

int __fastcall FUN_004a3be0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  float local_4;
  
  iVar1 = DAT_008b8554;
  iVar4 = 0;
  piVar6 = (int *)(param_1 + 0x7d4);
  local_8 = 4;
  do {
    if (-1 < *piVar6) {
      iVar5 = *piVar6 * 0xc38 + iVar1;
      uVar2 = *(uint *)(iVar5 + 0xbd0) & 0xff;
      if ((((uVar2 == 5) || (uVar2 == 6)) || (uVar2 == 0x12)) || (uVar2 == 10)) {
        iVar5 = *(int *)(iVar5 + 0xc14);
        if ((iVar5 != 0) && (*(char *)((int)piVar6 + 7) == '*')) {
          local_4 = (float)iVar5 * 0.13;
          iVar3 = FUN_00450750(&local_4);
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          iVar5 = iVar5 + iVar3;
        }
        iVar4 = iVar4 + (iVar5 - (piVar6[1] & 0xffU));
      }
    }
    piVar6 = piVar6 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return iVar4;
}

