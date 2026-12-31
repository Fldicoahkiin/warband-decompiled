// hkpDisableEntityCollisionFilter::removeEntityFromFilter(hkpEntity*)  Windows 0x747be0

void __thiscall FUN_00747be0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == 0) {
    *param_2 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    piVar2 = *(int **)(param_1 + 0x34);
    do {
      if (*piVar2 == param_3) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4);
        *param_2 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x38));
  }
  *param_2 = 0;
  return;
}

