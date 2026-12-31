// FUN_10097db72  macOS 0x10097db72

void FUN_10097db72(long param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  int local_40 [4];
  
  lVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  lVar4 = 0;
  do {
    fVar11 = (*(float *)(lVar2 + lVar4 * 4) - *(float *)(param_1 + 0x10 + lVar4 * 4)) /
             *(float *)(param_1 + 0x20 + lVar4 * 4);
    iVar5 = 0;
    if (0.0 < fVar11) {
      iVar6 = *(int *)(param_1 + 8 + lVar4 * 4) + -1;
      iVar5 = (int)fVar11 + 1;
      if ((float)iVar6 <= fVar11) {
        iVar5 = iVar6;
      }
    }
    local_40[lVar4] = iVar5;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 2);
  lVar2 = (**(code **)(*param_2 + 0x60))(param_2);
  iVar5 = local_40[1];
  lVar4 = 0;
  do {
    fVar11 = (*(float *)(lVar2 + lVar4 * 4) - *(float *)(param_1 + 0x10 + lVar4 * 4)) /
             *(float *)(param_1 + 0x20 + lVar4 * 4);
    iVar6 = 0;
    if (0.0 < fVar11) {
      iVar7 = *(int *)(param_1 + 8 + lVar4 * 4) + -1;
      iVar6 = (int)fVar11 + 1;
      if ((float)iVar7 <= fVar11) {
        iVar6 = iVar7;
      }
    }
    local_40[lVar4 + 2] = iVar6;
    iVar6 = local_40[3];
    lVar4 = lVar4 + 1;
  } while (lVar4 != 2);
  lVar2 = (long)local_40[2];
  if (local_40[0] <= local_40[2]) {
    lVar3 = (long)local_40[1];
    lVar10 = (long)local_40[3];
    lVar4 = (long)local_40[0];
    do {
      if (iVar5 <= iVar6) {
        lVar8 = lVar3 * 0x50;
        lVar9 = lVar3 + -1;
        do {
          FUN_10097dccc(*(long *)(*(long *)(param_1 + 0x28) + lVar4 * 8) + lVar8,param_2);
          lVar9 = lVar9 + 1;
          lVar8 = lVar8 + 0x50;
        } while (lVar9 < lVar10);
      }
      bVar1 = lVar4 < lVar2;
      lVar4 = lVar4 + 1;
    } while (bVar1);
  }
  *(ulong *)((long)param_2 + 0x14) = CONCAT44(local_40[1],local_40[0]);
  *(ulong *)((long)param_2 + 0x1c) = CONCAT44(local_40[3],local_40[2]);
  return;
}

