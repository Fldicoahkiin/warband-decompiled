// FUN_004e23f0  Windows 0x4e23f0

void __thiscall FUN_004e23f0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  
  pfVar11 = param_2;
  FUN_0041c530();
  iVar13 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar16 = iVar13 >> 0x1f;
  uVar15 = 0;
  if (iVar13 / 0x18 + iVar16 != iVar16) {
    iVar16 = 0;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0x1bc) + iVar16);
      uVar15 = uVar15 + 1;
      fVar2 = *pfVar1;
      fVar3 = param_2[1];
      fVar4 = param_2[5];
      fVar5 = param_2[9];
      fVar6 = *pfVar1;
      fVar7 = param_2[2];
      fVar8 = pfVar1[1];
      fVar9 = param_2[6];
      fVar10 = param_2[10];
      *pfVar1 = pfVar1[2] * param_2[8] +
                pfVar1[1] * param_2[4] + *(float *)(*(int *)(param_1 + 0x1bc) + iVar16) * *param_2;
      pfVar1[1] = fVar5 * pfVar1[2] + pfVar1[1] * fVar4 + fVar2 * fVar3;
      pfVar1[2] = pfVar1[2] * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
      pfVar1 = (float *)(*(int *)(param_1 + 0x1bc) + 0x10 + iVar16);
      pfVar12 = (float *)(*(int *)(param_1 + 0x1bc) + 0xc + iVar16);
      iVar16 = iVar16 + 0x18;
      fVar2 = param_2[5];
      fVar3 = *pfVar12;
      fVar4 = param_2[1];
      fVar5 = param_2[9];
      fVar6 = *pfVar12;
      fVar7 = param_2[2];
      fVar8 = pfVar12[1];
      fVar9 = param_2[6];
      fVar10 = param_2[10];
      *pfVar12 = pfVar12[2] * param_2[8] + *pfVar12 * *param_2 + param_2[4] * *pfVar1;
      pfVar12[1] = fVar5 * pfVar12[2] + fVar3 * fVar4 + fVar2 * pfVar12[1];
      pfVar12[2] = pfVar12[2] * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
    } while (uVar15 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
  }
  iVar13 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar16 = iVar13 >> 0x1f;
  uVar15 = 0;
  if (iVar13 / 0x48 + iVar16 != iVar16) {
    iVar16 = 0;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0x19c) + 0x28 + iVar16);
      pfVar12 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar16);
      uVar15 = uVar15 + 1;
      iVar16 = iVar16 + 0x48;
      fVar2 = *pfVar12;
      fVar3 = param_2[1];
      fVar4 = param_2[5];
      fVar5 = param_2[9];
      fVar6 = param_2[2];
      fVar7 = *pfVar12;
      fVar8 = pfVar12[1];
      fVar9 = param_2[6];
      fVar10 = param_2[10];
      *pfVar12 = pfVar12[2] * param_2[8] + *pfVar12 * *param_2 + *pfVar1 * param_2[4];
      pfVar12[1] = fVar5 * pfVar12[2] + pfVar12[1] * fVar4 + fVar2 * fVar3;
      pfVar12[2] = pfVar12[2] * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
    } while (uVar15 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  param_2 = (float *)0x0;
  if (0 < *(int *)(param_1 + 0x214)) {
    iVar16 = 0;
    do {
      iVar14 = *(int *)(*(int *)(param_1 + 0x20c) + 8 + iVar16) -
               *(int *)(*(int *)(param_1 + 0x20c) + 4 + iVar16);
      iVar13 = iVar14 >> 0x1f;
      if (iVar14 / 0xc + iVar13 != iVar13) {
        iVar13 = 0;
        uVar15 = 0;
        do {
          iVar14 = *(int *)(iVar16 + 4 + *(int *)(param_1 + 0x20c));
          pfVar1 = (float *)(iVar14 + iVar13);
          pfVar12 = (float *)(iVar14 + iVar13);
          uVar15 = uVar15 + 1;
          iVar13 = iVar13 + 0xc;
          fVar2 = pfVar11[5];
          fVar3 = *pfVar12;
          fVar4 = pfVar11[1];
          fVar5 = pfVar11[9];
          fVar6 = pfVar12[1];
          fVar7 = pfVar11[6];
          fVar8 = pfVar11[2];
          fVar9 = *pfVar12;
          fVar10 = pfVar11[10];
          *pfVar12 = pfVar12[2] * pfVar11[8] + pfVar12[1] * pfVar11[4] + *pfVar11 * *pfVar1;
          pfVar12[1] = fVar5 * pfVar12[2] + fVar3 * fVar4 + pfVar12[1] * fVar2;
          pfVar12[2] = pfVar12[2] * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
        } while (uVar15 < (uint)((*(int *)(*(int *)(param_1 + 0x20c) + 8 + iVar16) -
                                 *(int *)(*(int *)(param_1 + 0x20c) + 4 + iVar16)) / 0xc));
      }
      iVar13 = iVar16 + 0x10 + *(int *)(param_1 + 0x20c);
      iVar14 = *(int *)(iVar13 + 8) - *(int *)(iVar13 + 4);
      iVar13 = iVar14 >> 0x1f;
      uVar15 = 0;
      if (iVar14 / 0xc + iVar13 != iVar13) {
        iVar13 = 0;
        do {
          iVar14 = *(int *)(iVar16 + 0x14 + *(int *)(param_1 + 0x20c));
          pfVar1 = (float *)(iVar14 + 4 + iVar13);
          pfVar12 = (float *)(iVar14 + iVar13);
          uVar15 = uVar15 + 1;
          iVar13 = iVar13 + 0xc;
          fVar2 = pfVar11[5];
          fVar3 = *pfVar12;
          fVar4 = pfVar11[1];
          fVar5 = pfVar11[9];
          fVar6 = *pfVar12;
          fVar7 = pfVar11[2];
          fVar8 = pfVar12[1];
          fVar9 = pfVar11[6];
          fVar10 = pfVar11[10];
          *pfVar12 = pfVar12[2] * pfVar11[8] + *pfVar12 * *pfVar11 + pfVar11[4] * *pfVar1;
          pfVar12[1] = fVar5 * pfVar12[2] + fVar3 * fVar4 + fVar2 * pfVar12[1];
          pfVar12[2] = pfVar12[2] * fVar10 + fVar8 * fVar9 + fVar6 * fVar7;
        } while (uVar15 < (uint)((*(int *)(iVar16 + 0x18 + *(int *)(param_1 + 0x20c)) -
                                 *(int *)(iVar16 + 0x14 + *(int *)(param_1 + 0x20c))) / 0xc));
      }
      param_2 = (float *)((int)param_2 + 1);
      iVar16 = iVar16 + 0x20;
    } while ((int)param_2 < *(int *)(param_1 + 0x214));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  FUN_0041f2d0();
  return;
}

