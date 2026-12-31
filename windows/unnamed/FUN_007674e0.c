// FUN_007674e0  Windows 0x7674e0

void __thiscall FUN_007674e0(int param_1,float param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined *puVar16;
  float fStack_244;
  uint *local_21c;
  int local_218;
  undefined1 local_210 [524];
  
  if (*(char *)(param_1 + 0x195) == '\0') {
    FUN_00651c90(local_210,0x200);
    uVar15 = *(undefined4 *)(param_1 + 400);
    puVar16 = &DAT_0084b4a0;
    FUN_00651600("No index available (");
    FUN_00651710(uVar15);
    FUN_00651600(puVar16);
    iVar8 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0xe0e7,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                       0x13a);
    if (iVar8 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_00651520();
  }
  if (*(int *)(param_1 + 0x188) == 3) {
    for (puVar1 = *(undefined4 **)(param_1 + 0x20); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      local_21c = puVar1 + 5;
      local_218 = 0;
      do {
        uVar9 = *local_21c & 0xfffffffc;
        iVar8 = 0;
        piVar11 = (int *)(puVar1[(9 >> ((char)local_218 * '\x02' & 0x1fU) & 3U) + 2] + 0x20);
        do {
          iVar12 = *(int *)((local_21c[-3] -
                            puVar1[(9 >> ((char)local_218 * '\x02' & 0x1fU) & 3U) + 2]) +
                           (int)piVar11);
          if (iVar12 < *piVar11) break;
          if (*piVar11 < iVar12) {
            if (uVar9 != 0) goto LAB_00767874;
            break;
          }
          iVar8 = iVar8 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar8 < 3);
        if (puVar1[0xe] != *(int *)((*local_21c & 0xfffffffc) + 0x38)) {
          iVar8 = *(int *)(param_1 + 0x38);
          iVar12 = *(int *)(uVar9 + 0x38) * 0x10;
          pfVar13 = (float *)(iVar12 + iVar8);
          pfVar10 = (float *)(puVar1[0xe] * 0x10 + iVar8);
          if (pfVar13[2] * pfVar10[2] +
              *pfVar13 * *pfVar10 + *(float *)(iVar12 + 4 + iVar8) * pfVar10[1] < param_2) {
            fVar4 = *pfVar13 + *pfVar10;
            fVar5 = pfVar13[1] + pfVar10[1];
            fVar6 = pfVar13[2] + pfVar10[2];
            if (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 != 0.0) {
              fVar14 = (float10)FUN_00623ff0();
              puVar2 = *(undefined4 **)(param_1 + 0x14);
              fVar7 = 1.0 / (float)fVar14;
              fVar4 = fVar7 * fVar4;
              fVar5 = fVar5 * fVar7;
              fVar7 = fVar7 * fVar6;
              fStack_244 = fVar5 * (*(float *)(param_1 + 0xd4) +
                                   *(float *)(param_1 + 0xf4) * (float)(int)puVar2[9]) +
                           fVar4 * (*(float *)(param_1 + 0xd0) +
                                   (float)(int)puVar2[8] * *(float *)(param_1 + 0xf0)) +
                           fVar7 * (*(float *)(param_1 + 0xd8) +
                                   *(float *)(param_1 + 0xf8) * (float)(int)puVar2[10]);
              if (*(char *)(param_1 + 0xd) != '\0') {
                for (puVar2 = (undefined4 *)*puVar2; puVar2 != (undefined4 *)0x0;
                    puVar2 = (undefined4 *)*puVar2) {
                  fVar6 = (*(float *)(param_1 + 0xd8) +
                          (float)(int)puVar2[10] * *(float *)(param_1 + 0xf8)) * fVar7 +
                          (*(float *)(param_1 + 0xd0) +
                          (float)(int)puVar2[8] * *(float *)(param_1 + 0xf0)) * fVar4 +
                          (*(float *)(param_1 + 0xf4) * (float)(int)puVar2[9] +
                          *(float *)(param_1 + 0xd4)) * fVar5;
                  if (fStack_244 <= fVar6) {
                    fStack_244 = fVar6;
                  }
                }
              }
              if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
                FUN_00645410(param_3,0x10);
              }
              pfVar10 = (float *)(param_3[1] * 0x10 + *param_3);
              param_3[1] = param_3[1] + 1;
              *pfVar10 = fVar4;
              pfVar10[1] = fVar5;
              pfVar10[2] = fVar7;
              pfVar10[3] = -fStack_244;
            }
          }
        }
LAB_00767874:
        local_218 = local_218 + 1;
        local_21c = local_21c + 1;
      } while (local_218 < 3);
    }
  }
  return;
}

