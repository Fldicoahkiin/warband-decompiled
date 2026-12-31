// FUN_00541750  Windows 0x541750

undefined4 __fastcall FUN_00541750(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (0 < *(int *)(param_1 + 0xbc1c)) {
    uVar1 = 0;
  }
  if (0 < *(int *)(param_1 + 0xbc34)) {
    uVar1 = 1;
  }
  if (0 < *(int *)(param_1 + 0xbc4c)) {
    uVar1 = 2;
  }
  if (0 < *(int *)(param_1 + 0xbc64)) {
    uVar1 = 3;
  }
  if (0 < *(int *)(param_1 + 0xbc7c)) {
    uVar1 = 4;
  }
  if (0 < *(int *)(param_1 + 0xbc94)) {
    uVar1 = 5;
  }
  if (0 < *(int *)(param_1 + 0xbcac)) {
    uVar1 = 6;
  }
  if (0 < *(int *)(param_1 + 0xbcc4)) {
    uVar1 = 7;
  }
  return uVar1;
}

