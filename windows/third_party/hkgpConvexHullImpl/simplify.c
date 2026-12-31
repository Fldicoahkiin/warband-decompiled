// hkgpConvexHullImpl::simplify(hkgpConvexHull::SimplifyConfig const&)  Windows 0x76f810

void __thiscall FUN_0076f810(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  float10 fVar17;
  undefined4 uVar18;
  undefined *puVar19;
  int local_28c;
  float local_288;
  uint local_284;
  float local_280;
  int local_27c;
  char local_276;
  char local_275;
  float local_274;
  undefined4 *local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  int *local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined1 local_210 [524];
  
  local_276 = *(char *)(param_1 + 0x194);
  local_275 = *(char *)(param_1 + 0x195);
  bVar16 = *(char *)((int)param_2 + 0x11) != '\0';
  iVar9 = *(int *)(param_1 + 0x188);
  local_27c = param_1;
  if (-1 < iVar9) {
    if (iVar9 < 3) {
      return;
    }
    if (iVar9 == 3) {
      if (3 < *param_2) {
        iVar9 = *(int *)(param_1 + 0x18);
        FUN_0076e300(*param_2,(char)param_2[1] != '\0');
        bVar16 = *(int *)(param_1 + 0x18) != iVar9;
      }
      if (0.0 < (float)param_2[2]) {
        local_224 = (float)param_2[2] + (float)param_2[2];
        do {
          piVar10 = *(int **)(local_27c + 0x20);
          local_274 = local_224;
          piVar15 = (int *)0x0;
          if (piVar10 == (int *)0x0) break;
          do {
            iVar9 = piVar10[3];
            iVar8 = piVar10[2];
            local_270 = (undefined4 *)(*(float *)(iVar9 + 0x10) - *(float *)(iVar8 + 0x10));
            iVar3 = piVar10[4];
            local_26c = *(float *)(iVar9 + 0x14) - *(float *)(iVar8 + 0x14);
            local_268 = *(float *)(iVar9 + 0x18) - *(float *)(iVar8 + 0x18);
            local_250 = (int *)(*(float *)(iVar3 + 0x10) - *(float *)(iVar8 + 0x10));
            local_24c = *(float *)(iVar3 + 0x14) - *(float *)(iVar8 + 0x14);
            local_248 = *(float *)(iVar3 + 0x18) - *(float *)(iVar8 + 0x18);
            local_240 = local_26c * local_248 - local_268 * local_24c;
            local_23c = (float)local_250 * local_268 - (float)local_270 * local_248;
            local_238 = local_24c * (float)local_270 - local_26c * (float)local_250;
            local_280 = local_238 * local_238 + local_23c * local_23c + local_240 * local_240;
            fVar17 = (float10)FUN_00623ff0();
            iVar9 = local_27c;
            local_280 = (float)fVar17;
            if (local_280 < local_274) {
              piVar15 = piVar10;
              local_274 = local_280;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
          if (piVar15 == (int *)0x0) break;
          iVar8 = piVar15[3];
          iVar3 = piVar15[2];
          iVar4 = piVar15[4];
          local_220 = *(float *)(iVar3 + 0x10) - *(float *)(iVar8 + 0x10);
          local_21c = *(float *)(iVar3 + 0x14) - *(float *)(iVar8 + 0x14);
          local_218 = *(float *)(iVar3 + 0x18) - *(float *)(iVar8 + 0x18);
          local_274 = local_218 * local_218 + local_21c * local_21c + local_220 * local_220;
          fVar12 = *(float *)(iVar8 + 0x10) - *(float *)(iVar4 + 0x10);
          fVar5 = *(float *)(iVar8 + 0x14) - *(float *)(iVar4 + 0x14);
          fVar13 = *(float *)(iVar8 + 0x18) - *(float *)(iVar4 + 0x18);
          fVar12 = fVar13 * fVar13 + fVar5 * fVar5 + fVar12 * fVar12;
          bVar16 = local_274 < fVar12;
          if (bVar16) {
            local_274 = fVar12;
          }
          local_260 = *(float *)(iVar4 + 0x10) - *(float *)(iVar3 + 0x10);
          local_25c = *(float *)(iVar4 + 0x14) - *(float *)(iVar3 + 0x14);
          local_258 = *(float *)(iVar4 + 0x18) - *(float *)(iVar3 + 0x18);
          local_280 = local_258 * local_258 + local_25c * local_25c + local_260 * local_260;
          if (local_274 < local_280) {
            *(undefined4 *)(iVar8 + 0x34) = 0xffffffff;
          }
          else if (bVar16) {
            *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
          }
          else {
            *(undefined4 *)(iVar4 + 0x34) = 0xffffffff;
          }
          local_28c = 0;
          local_288 = 0.0;
          uVar11 = *(uint *)(local_27c + 0x18);
          local_284 = 0x80000000;
          if (0 < (int)uVar11) {
            FUN_00645390(&local_28c,uVar11 & ((int)uVar11 < 0) - 1,0x10);
          }
          uVar11 = local_284;
          for (puVar14 = *(undefined4 **)(iVar9 + 0x14); puVar14 != (undefined4 *)0x0;
              puVar14 = (undefined4 *)*puVar14) {
            if (puVar14[0xd] != -1) {
              if (local_288 == (float)(uVar11 & 0x3fffffff)) {
                FUN_00645410(&local_28c,0x10);
              }
              puVar7 = (undefined4 *)((int)local_288 * 0x10 + local_28c);
              local_288 = (float)((int)local_288 + 1);
              *puVar7 = puVar14[4];
              puVar7[1] = puVar14[5];
              puVar7[2] = puVar14[6];
              puVar7[3] = puVar14[7];
              uVar11 = local_284;
            }
          }
          iVar8 = FUN_0076caa0(local_28c,local_288,0,0);
          if (iVar8 == 3) {
            FUN_0076b7f0();
          }
          uVar11 = local_284;
          bVar16 = true;
          if (-1 < (int)local_284) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_28c,uVar11 << 4,0x18);
          }
        } while (*(int *)(iVar9 + 0x188) == 3);
        param_1 = local_27c;
      }
      if (((char)param_2[4] != '\0') && (*(int *)(param_1 + 0x188) == 3)) {
        if (*(char *)(param_1 + 0x195) == '\0') {
          FUN_00651c90(local_210,0x200);
          uVar18 = *(undefined4 *)(param_1 + 400);
          puVar19 = &DAT_0084b4a0;
          FUN_00651600("No index available (");
          FUN_00651710(uVar18);
          FUN_00651600(puVar19);
          iVar9 = (**(code **)(*DAT_02dad2d0 + 0xc))
                            (3,0xe0e7,local_210,
                             ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x13a);
          if (iVar9 != 0) {
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          FUN_00651520();
        }
        local_260 = 0.0;
        local_258 = -0.0;
        local_270 = (undefined4 *)0x0;
        local_268 = -0.0;
        local_28c = 0;
        local_284 = 0x80000000;
        do {
          iVar9 = 0;
          local_25c = 0.0;
          local_26c = 0.0;
          local_288 = 0.0;
          FUN_00768720(&local_260,&local_270,0);
          fVar12 = local_288;
          if (0 < (int)local_26c) {
            puVar14 = local_270;
            do {
              iVar8 = 0;
              if (0 < (int)fVar12) {
                do {
                  param_1 = local_27c;
                  if (*(int *)(local_28c + iVar8 * 4) == puVar14[iVar9]) {
                    if (iVar8 != -1) goto LAB_0076fd25;
                    break;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < (int)fVar12);
              }
              if (fVar12 == (float)(local_284 & 0x3fffffff)) {
                FUN_00645410(&local_28c,4);
                fVar12 = local_288;
              }
              *(undefined4 *)(local_28c + (int)fVar12 * 4) = puVar14[iVar9];
              fVar12 = (float)((int)local_288 + 1);
              puVar14 = local_270;
              local_288 = fVar12;
LAB_0076fd25:
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)local_26c);
          }
          fVar5 = *(float *)(param_1 + 0x18);
          if ((int)fVar5 <= (int)fVar12) goto LAB_0076feaf;
          bVar16 = true;
          local_250 = (int *)0x0;
          local_24c = 0.0;
          local_248 = -0.0;
          local_240 = 0.0;
          local_23c = 0.0;
          local_238 = -0.0;
          if (0 < (int)fVar5) {
            FUN_00645390(&local_250,((int)fVar5 < 0) - 1 & (uint)fVar5,0x10);
            fVar12 = local_288;
          }
          piVar10 = *(int **)(param_1 + 0x14);
          piVar15 = local_250;
          if (piVar10 != (int *)0x0) {
            do {
              *piVar15 = piVar10[4];
              piVar15[1] = piVar10[5];
              piVar15[2] = piVar10[6];
              piVar1 = piVar10 + 7;
              piVar10 = (int *)*piVar10;
              piVar15[3] = *piVar1;
              piVar15 = piVar15 + 4;
            } while (piVar10 != (int *)0x0);
            fVar12 = local_288;
          }
          fVar13 = fVar12;
          local_24c = fVar5;
          if ((int)((uint)local_238 & 0x3fffffff) < (int)fVar12) {
            fVar5 = (float)(((uint)local_238 & 0x3fffffff) * 2);
            if ((int)fVar12 < (int)fVar5) {
              fVar13 = fVar5;
            }
            FUN_00645390(&local_240,fVar13,0x10);
            fVar13 = local_288;
          }
          param_1 = local_27c;
          iVar9 = 0;
          if (0 < (int)fVar13) {
            iVar8 = 0;
            do {
              piVar10 = local_250 + *(int *)(local_28c + iVar9 * 4) * 4;
              piVar15 = (int *)((int)local_240 + iVar8);
              iVar9 = iVar9 + 1;
              *piVar15 = *piVar10;
              iVar8 = iVar8 + 0x10;
              piVar15[1] = piVar10[1];
              piVar15[2] = piVar10[2];
              piVar15[3] = piVar10[3];
            } while (iVar9 < (int)local_288);
          }
          local_23c = fVar12;
          iVar9 = FUN_0076caa0(local_240,fVar12,0,0);
          if (iVar9 == 3) {
            FUN_0076b7f0();
          }
          fVar12 = local_238;
          if (-1 < (int)local_238) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_240,(int)fVar12 << 4,0x18);
          }
          fVar12 = local_248;
          if (-1 < (int)local_248) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_250,(int)fVar12 << 4,0x18);
          }
          if (*(int *)(param_1 + 0x188) != 3) goto LAB_0076feaf;
          param_1 = local_27c;
        } while( true );
      }
      goto LAB_0076ff3d;
    }
  }
  FUN_00651c90(local_210,0x200);
  FUN_00651600("Operation not implemented for that dimension");
  iVar9 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0x225d,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                     0x517);
  if (iVar9 == 0) {
    FUN_00651520();
    return;
  }
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_0076feaf:
  uVar11 = local_284;
  if (-1 < (int)local_284) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_28c,uVar11 * 4,0x18);
  }
  fVar12 = local_268;
  if (-1 < (int)local_268) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_270,(int)fVar12 * 4,0x18);
  }
  fVar12 = local_258;
  if (-1 < (int)local_258) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_260,(int)fVar12 * 4,0x18);
  }
LAB_0076ff3d:
  if ((bVar16) && (*(int *)(param_1 + 0x188) == 3)) {
    uVar11 = *(uint *)(param_1 + 0x18);
    local_270 = (undefined4 *)0x0;
    local_26c = 0.0;
    local_268 = -0.0;
    if (0 < (int)uVar11) {
      FUN_00645390(&local_270,((int)uVar11 < 0) - 1 & uVar11,0x10);
    }
    puVar14 = *(undefined4 **)(param_1 + 0x14);
    puVar7 = local_270;
    while (puVar14 != (undefined4 *)0x0) {
      *puVar7 = puVar14[4];
      puVar7[1] = puVar14[5];
      puVar7[2] = puVar14[6];
      puVar2 = puVar14 + 7;
      puVar14 = (undefined4 *)*puVar14;
      puVar7[3] = *puVar2;
      puVar7 = puVar7 + 4;
    }
    local_26c = (float)uVar11;
    FUN_0076caa0(local_270,uVar11,0,0);
    if (local_275 != '\0') {
      FUN_0076b7f0();
    }
    if (local_276 != '\0') {
      FUN_00766040();
    }
    fVar12 = local_268;
    if (-1 < (int)local_268) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_270,(int)fVar12 << 4,0x18);
      return;
    }
  }
  return;
}

