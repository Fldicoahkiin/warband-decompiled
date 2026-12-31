// Agent::reset_sword_motion_blur()  Windows 0x479b00

void __fastcall FUN_00479b00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_0049f2c0(&local_4);
  if (DAT_008b8270 != 0) {
    local_4 = 0;
    iVar2 = FUN_0049f2c0(&local_4);
    if (((-1 < iVar2) && (iVar2 = *(int *)(param_1 + 0x728 + (iVar1 + 9) * 4), iVar2 != 0)) &&
       (iVar4 = 0, 0 < *(int *)(iVar2 + 0x98))) {
      iVar3 = 0;
      do {
        iVar2 = **(int **)(iVar3 + 0x4c + iVar2);
        *(undefined1 *)(iVar2 + 0x154) = 0;
        *(undefined4 *)(iVar2 + 0x144) = 0xffffffff;
        if ((*(uint *)(*(int *)(iVar2 + 0x134) + 0xa4) & 0x700) == 0x700) {
          *(undefined1 *)(iVar2 + 0x375) = 0;
        }
        iVar2 = *(int *)(param_1 + 0x728 + (iVar1 + 9) * 4);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < *(int *)(iVar2 + 0x98));
    }
  }
  return;
}

