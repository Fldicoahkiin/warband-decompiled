// FUN_00767e10  Windows 0x767e10

undefined4 __thiscall FUN_00767e10(int param_1,float *param_2,char param_3,float param_4)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST1;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  undefined *puVar17;
  float local_270 [6];
  float local_258;
  float local_254;
  int local_230 [8];
  undefined1 local_210 [524];
  
  if (param_3 == '\0') {
    bVar2 = false;
    iVar7 = 0;
    local_270[0] = *(float *)(param_1 + 0xe0) * (*param_2 - *(float *)(param_1 + 0xd0));
    local_270[1] = *(float *)(param_1 + 0xe4) * (param_2[1] - *(float *)(param_1 + 0xd4));
    local_270[2] = *(float *)(param_1 + 0xe8) * (param_2[2] - *(float *)(param_1 + 0xd8));
    local_270[3] = *(float *)(param_1 + 0xec) * (param_2[3] - *(float *)(param_1 + 0xdc));
    fVar8 = (float10)2047.0;
    fVar10 = (float10)0;
    fVar9 = (float10)-0.5;
    fVar11 = (float10)-2048.0;
    fVar13 = (float10)2047.0;
    fVar15 = (float10)-2048.0;
    do {
      if ((fVar8 < (float10)*(float *)((int)local_270 + iVar7)) ||
         ((float10)*(float *)((int)local_270 + iVar7) < fVar15)) {
        bVar3 = 1;
      }
      else {
        bVar3 = 0;
      }
      local_254 = *(float *)((int)local_270 + iVar7);
      bVar2 = (bool)(bVar2 | bVar3);
      if (fVar8 < (float10)local_254) {
        local_254 = (float)fVar13;
      }
      if (fVar11 <= (float10)local_254) {
        local_258 = local_254;
        if (fVar10 <= (float10)local_254) {
          local_254 = 0.5;
        }
        else {
          local_254 = (float)fVar9;
        }
      }
      else {
        local_258 = (float)fVar15;
        local_254 = (float)fVar9;
      }
      fVar12 = fVar10;
      fVar14 = fVar11;
      fVar16 = fVar13;
      fVar8 = fVar15;
      uVar4 = FUN_00624870();
      *(undefined4 *)((int)local_230 + iVar7) = uVar4;
      iVar7 = iVar7 + 4;
      fVar9 = extraout_ST0;
      fVar10 = extraout_ST1;
      fVar11 = fVar12;
      fVar13 = fVar14;
      fVar15 = fVar16;
    } while (iVar7 < 0xc);
    if (bVar2) {
      return 0;
    }
    piVar5 = *(int **)(param_1 + 0x20);
    if (piVar5 != (int *)0x0) {
      do {
        if (0.0 < (double)piVar5[10] * (double)local_230[2] +
                  (double)piVar5[8] * (double)local_230[0] +
                  (double)piVar5[9] * (double)local_230[1] + *(double *)(piVar5 + 0xc)) {
          return 0;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  else {
    if (*(char *)(param_1 + 0x195) == '\0') {
      FUN_00651c90(local_210,0x200);
      uVar4 = *(undefined4 *)(param_1 + 400);
      puVar17 = &DAT_0084b4a0;
      FUN_00651600("No index available (");
      FUN_00651710(uVar4);
      FUN_00651600(puVar17);
      iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                        (3,0xe0e7,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                         0x13a);
      if (iVar7 != 0) {
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
      }
      FUN_00651520();
    }
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x3c)) {
      pfVar6 = *(float **)(param_1 + 0x38);
      do {
        if (param_4 < pfVar6[2] * param_2[2] + *param_2 * *pfVar6 + pfVar6[1] * param_2[1] +
                      pfVar6[3]) {
          return 0;
        }
        iVar7 = iVar7 + 1;
        pfVar6 = pfVar6 + 4;
      } while (iVar7 < *(int *)(param_1 + 0x3c));
      return 1;
    }
  }
  return 1;
}

