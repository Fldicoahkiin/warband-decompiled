// Agent::get_hand_mode() const  Windows 0x4a79e0

undefined4 __fastcall FUN_004a79e0(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_8;
  int local_4;
  
  iVar5 = DAT_008b8554;
  iVar1 = *(int *)((int)param_1 + 0x830);
  piVar2 = (int *)0x0;
  if ((-1 < iVar1) && (-1 < *(int *)((int)param_1 + iVar1 * 8 + 0x7d4))) {
    piVar2 = (int *)((int)param_1 + iVar1 * 8 + 0x7d4);
  }
  iVar4 = -1;
  if (piVar2 != (int *)0x0) {
    iVar4 = *piVar2;
    local_4 = piVar2[1];
    if (((-1 < iVar4) && (*(int *)((int)param_1 + iVar1 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar4 = iVar4 + 1;
    }
  }
  FUN_004a38d0(param_1,&local_8,1);
  if (iVar4 < 0) {
    uVar3 = 0;
  }
  else {
    iVar5 = iVar4 * 0xc38 + iVar5;
    uVar3 = 1;
    if ((((local_8 == -1) && (*(char *)(iVar5 + 0xbd0) == '\x04')) ||
        ((uVar6 = *(uint *)(iVar5 + 0xbd0) & 0xff, uVar6 == 9 &&
         ((*(uint *)(iVar5 + 0xbdc) & 0x70) == 0)))) ||
       ((uVar6 == 0x11 && ((*(uint *)(iVar5 + 0xbdc) & 0x70) == 0)))) {
      return 2;
    }
    if (((uVar6 == 2) || ((uVar6 == 3 || (uVar6 == 4)))) &&
       ((*(uint *)(iVar5 + 0xbd0) & 0x200000) != 0)) {
      return 3;
    }
  }
  return uVar3;
}

