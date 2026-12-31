// FUN_00551780  Windows 0x551780

undefined4 __thiscall
FUN_00551780(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 local_20 [32];
  
  piVar2 = (int *)(*(int *)(param_1 + 0x244) + param_2 * 0x20);
  *piVar2 = *piVar2 - param_3;
  iVar1 = *piVar2;
  if (param_5 == '\0') {
    if (iVar1 < piVar2[4]) {
      piVar2[4] = iVar1;
    }
  }
  else {
    piVar2[4] = piVar2[4] - param_3;
    piVar2[4] = piVar2[4] & (piVar2[4] < 1) - 1;
  }
  if (iVar1 < piVar2[5]) {
    piVar2[5] = iVar1;
  }
  if (*(int *)(param_2 * 0x20 + *(int *)(param_1 + 0x244)) < 1) {
    FUN_0054ec30(local_20,param_2,param_4);
    *(undefined1 *)(param_1 + 0x260) = 1;
    return 1;
  }
  *(undefined1 *)(param_1 + 0x260) = 1;
  return 0;
}

