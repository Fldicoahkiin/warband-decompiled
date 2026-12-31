// FUN_0050e350  Windows 0x50e350

void __thiscall FUN_0050e350(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_10;
  float local_c;
  
  *(int *)(param_1 + 0xd4) = param_2;
  if (param_2 != 0) {
    for (iVar3 = *(int *)(param_2 + 0x4c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      iVar6 = *(int *)(iVar3 + 0x44);
      iVar7 = 0;
      local_20 = 1e+06;
      local_1c = 1e+06;
      local_18 = 0;
      local_28 = 0;
      local_30 = -1e+06;
      local_2c = -1e+06;
      if (3 < iVar6) {
        iVar5 = (iVar6 - 4U >> 2) + 1;
        piVar4 = (int *)(iVar3 + 0x38);
        iVar7 = iVar5 * 4;
        do {
          fVar1 = *(float *)(piVar4[-1] + 4);
          fVar2 = *(float *)(piVar4[-1] + 8);
          if (fVar1 < local_20) {
            local_20 = fVar1;
          }
          if (fVar2 < local_1c) {
            local_1c = fVar2;
          }
          if (local_30 < fVar1) {
            local_30 = fVar1;
          }
          if (local_2c < fVar2) {
            local_2c = fVar2;
          }
          fVar1 = *(float *)(*piVar4 + 4);
          fVar2 = *(float *)(*piVar4 + 8);
          if (fVar1 < local_20) {
            local_20 = fVar1;
          }
          if (fVar2 < local_1c) {
            local_1c = fVar2;
          }
          if (local_30 < fVar1) {
            local_30 = fVar1;
          }
          if (local_2c < fVar2) {
            local_2c = fVar2;
          }
          fVar1 = *(float *)(piVar4[1] + 4);
          fVar2 = *(float *)(piVar4[1] + 8);
          if (fVar1 < local_20) {
            local_20 = fVar1;
          }
          if (fVar2 < local_1c) {
            local_1c = fVar2;
          }
          if (local_30 < fVar1) {
            local_30 = fVar1;
          }
          if (local_2c < fVar2) {
            local_2c = fVar2;
          }
          local_10 = *(float *)(piVar4[2] + 4);
          local_c = *(float *)(piVar4[2] + 8);
          if (local_10 < local_20) {
            local_20 = local_10;
          }
          if (local_c < local_1c) {
            local_1c = local_c;
          }
          if (local_30 < local_10) {
            local_30 = local_10;
          }
          if (local_2c < local_c) {
            local_2c = local_c;
          }
          piVar4 = piVar4 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar7 < iVar6) {
        piVar4 = (int *)(iVar3 + 0x34 + iVar7 * 4);
        iVar6 = iVar6 - iVar7;
        do {
          local_10 = *(float *)(*piVar4 + 4);
          local_c = *(float *)(*piVar4 + 8);
          if (local_10 < local_20) {
            local_20 = local_10;
          }
          if (local_c < local_1c) {
            local_1c = local_c;
          }
          if (local_30 < local_10) {
            local_30 = local_10;
          }
          if (local_2c < local_c) {
            local_2c = local_c;
          }
          piVar4 = piVar4 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      FUN_0050e080(iVar3,&local_20,&local_30);
    }
  }
  return;
}

