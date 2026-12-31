// FUN_100a3d8f0  macOS 0x100a3d8f0

void FUN_100a3d8f0(long param_1,long param_2,long param_3,undefined4 param_4,undefined8 param_5,
                  undefined4 *param_6)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  int local_48 [5];
  int local_34;
  
  lVar2 = 0;
  do {
    fVar7 = (*(float *)(param_2 + lVar2 * 4) - *(float *)(param_1 + 0x10 + lVar2 * 4)) /
            *(float *)(param_1 + 0x20 + lVar2 * 4);
    iVar3 = 0;
    if (0.0 < fVar7) {
      iVar4 = *(int *)(param_1 + 8 + lVar2 * 4) + -1;
      iVar3 = (int)fVar7 + 1;
      if ((float)iVar4 <= fVar7) {
        iVar3 = iVar4;
      }
    }
    local_48[lVar2] = iVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  lVar2 = 0;
  do {
    fVar7 = (*(float *)(param_3 + lVar2 * 4) - *(float *)(param_1 + 0x10 + lVar2 * 4)) /
            *(float *)(param_1 + 0x20 + lVar2 * 4);
    iVar3 = 0;
    if (0.0 < fVar7) {
      iVar4 = *(int *)(param_1 + 8 + lVar2 * 4) + -1;
      iVar3 = (int)fVar7 + 1;
      if ((float)iVar4 <= fVar7) {
        iVar3 = iVar4;
      }
    }
    local_48[lVar2 + 2] = iVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  *param_6 = 0;
  if (local_48[0] <= local_48[2]) {
    lVar2 = (long)local_48[0];
    do {
      if (local_48[1] <= local_48[3]) {
        lVar5 = (long)local_48[1] * 0x50;
        lVar6 = (long)local_48[1] + -1;
        do {
          local_34 = 1;
          FUN_100a3da64(*(long *)(*(long *)(param_1 + 0x28) + lVar2 * 8) + lVar5,param_2,param_3,
                        local_48 + 5,param_4,param_5,param_6);
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 0x50;
        } while (lVar6 < local_48[3]);
      }
      bVar1 = lVar2 < local_48[2];
      lVar2 = lVar2 + 1;
    } while (bVar1);
  }
  return;
}

