// FUN_0050de80  Windows 0x50de80

void __thiscall FUN_0050de80(int *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  float fVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = *param_3;
  param_1[7] = param_3[1];
  *param_1 = param_4;
  param_1[1] = param_5;
  iVar8 = 2;
  piVar2 = param_1;
  do {
    piVar2[2] = 1;
    if (0 < *piVar2) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        piVar2[2] = piVar2[2] * 2;
      } while (iVar6 < *piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar8 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[2] * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)(uint)param_1[2] * 4));
  param_1[10] = iVar8;
  param_2 = (int *)0x0;
  if (0 < param_1[2]) {
    do {
      uVar4 = param_1[3];
      uVar7 = -(uint)((int)((ulonglong)uVar4 * 0x30 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x30)
      ;
      puVar3 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar7) | uVar7 + 4);
      if (puVar3 == (uint *)0x0) {
        puVar5 = (uint *)0x0;
      }
      else {
        *puVar3 = uVar4;
        puVar5 = puVar3 + 1;
        iVar8 = uVar4 - 1;
        if (-1 < iVar8) {
          puVar3 = puVar3 + 7;
          do {
            puVar3[-5] = 0;
            puVar3[-4] = 0;
            puVar3[-3] = 0;
            uVar4 = FUN_005079b0();
            puVar3[-1] = uVar4;
            *puVar3 = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            puVar3 = puVar3 + 0xc;
            iVar8 = iVar8 + -1;
          } while (-1 < iVar8);
        }
      }
      *(uint **)(param_1[10] + (int)param_2 * 4) = puVar5;
      iVar8 = 0;
      if (0 < param_1[3]) {
        iVar6 = 0;
        do {
          *(undefined4 *)(*(int *)(param_1[10] + (int)param_2 * 4) + 0x2c + iVar6) = 0;
          iVar8 = iVar8 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar8 < param_1[3]);
      }
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < param_1[2]);
  }
  iVar8 = param_1[2];
  if (iVar8 == 1) {
    param_1[4] = 0x5368d4a5;
    param_1[6] = 0x5368d4a5;
    param_1[8] = 0x3f800000;
  }
  else {
    if (iVar8 == 2) {
      param_1[4] = (int)(((float)param_1[6] + (float)param_1[4]) * 0.5);
      param_1[6] = 0x5368d4a5;
      fVar1 = 1e+12 - (float)param_1[4];
    }
    else {
      fVar1 = ((float)param_1[6] - (float)param_1[4]) / (float)(iVar8 + -2);
    }
    param_1[8] = (int)fVar1;
  }
  iVar8 = param_1[3];
  if (iVar8 == 1) {
    param_1[5] = 0x5368d4a5;
    param_1[7] = 0x5368d4a5;
    param_1[9] = 0x3f800000;
    return;
  }
  if (iVar8 == 2) {
    param_1[5] = (int)(((float)param_1[7] + (float)param_1[5]) * 0.5);
    param_1[7] = 0x5368d4a5;
    param_1[9] = (int)(1e+12 - (float)param_1[5]);
    return;
  }
  param_1[9] = (int)(((float)param_1[7] - (float)param_1[5]) / (float)(iVar8 + -2));
  return;
}

