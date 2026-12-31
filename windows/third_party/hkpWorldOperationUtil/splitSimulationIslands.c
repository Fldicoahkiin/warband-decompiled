// hkpWorldOperationUtil::splitSimulationIslands(hkpWorld*)  Windows 0x6d2130

void __thiscall FUN_006d2130(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  fVar3 = param_3[1] - *param_3;
  *(undefined4 *)(param_2 + 0x1c0) = *(undefined4 *)(param_1 + 8);
  *(float *)(param_2 + 0x1c4) = fVar3 + *(float *)(param_1 + 8);
  *(float *)(param_2 + 0x1c8) = fVar3;
  *(float *)(param_2 + 0x1cc) = 1.0 / fVar3;
  fVar3 = *(float *)(param_2 + 0x1c0) - *param_3;
  iVar5 = *(int *)(param_2 + 8);
  *(float *)(iVar5 + 0x14) = fVar3 + *(float *)(iVar5 + 0x14);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(param_2 + 0x1c0);
  if (*(float *)(iVar5 + 0x20) != -1.0) {
    *(float *)(*(int *)(param_2 + 8) + 0x20) = *(float *)(*(int *)(param_2 + 8) + 0x20) + fVar3;
  }
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x28) + iVar5 * 4);
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x4c)) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x48) + iVar4 * 4);
          iVar4 = iVar4 + 1;
          *(float *)(iVar2 + 0x13c) = fVar3 + *(float *)(iVar2 + 0x13c);
        } while (iVar4 < *(int *)(iVar1 + 0x4c));
      }
      FUN_006d2c10(iVar1,param_3[1],*(undefined4 *)(param_2 + 0x1c4),*(undefined4 *)(param_2 + 0x74)
                  );
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x2c));
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x38))(fVar3);
  *param_3 = *(float *)(param_2 + 0x1c0);
  param_3[1] = *(float *)(param_2 + 0x1c4);
  param_3[2] = *(float *)(param_2 + 0x1c8);
  param_3[3] = *(float *)(param_2 + 0x1cc);
  iVar5 = *(int *)(param_2 + 0x74);
  *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(param_2 + 0x1c4);
  *(undefined4 *)(iVar5 + 0x58) = *(undefined4 *)(param_2 + 0x1c8);
  *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}

