// FUN_00429970  Windows 0x429970

uint __fastcall FUN_00429970(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  iVar1 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0x30 + iVar1;
  uVar4 = 0;
  if (iVar2 != iVar1) {
    piVar3 = (int *)(*(int *)(param_1 + 4) + 4);
    do {
      if (*piVar3 == 0) break;
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0xc;
    } while (uVar4 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30));
  }
  if (uVar4 == iVar2 - iVar1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_28 = 0;
    local_2c = 1;
    FUN_0042b270(local_30);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    return uVar4;
  }
  *(undefined4 *)(uVar4 * 0x30 + 4 + *(int *)(param_1 + 4)) = 1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return uVar4;
}

