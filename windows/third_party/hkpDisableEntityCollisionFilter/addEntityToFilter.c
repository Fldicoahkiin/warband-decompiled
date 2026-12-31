// hkpDisableEntityCollisionFilter::addEntityToFilter(hkpEntity*)  Windows 0x747db0

void __thiscall FUN_00747db0(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_3 == 0) {
LAB_00747dbc:
    *param_2 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    piVar3 = *(int **)(param_1 + 0x34);
    do {
      if (*piVar3 == param_3) goto LAB_00747dbc;
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x38));
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  param_1 = param_1 + 0x30;
  puVar2 = (undefined4 *)FUN_00747e60();
  if (*(ushort *)(puVar2 + 1) != 0) {
    piVar3 = (int *)*puVar2;
    iVar1 = 0;
    while (*piVar3 != param_1) {
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      if ((int)(uint)*(ushort *)(puVar2 + 1) <= iVar1) {
        FUN_006a3fd0(param_1);
        *param_2 = 1;
        return;
      }
    }
    if (-1 < iVar1) goto LAB_00747e4d;
  }
  FUN_006a3fd0(param_1);
LAB_00747e4d:
  *param_2 = 1;
  return;
}

