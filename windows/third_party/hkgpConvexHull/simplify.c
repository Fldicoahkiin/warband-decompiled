// hkgpConvexHull::simplify(hkgpConvexHull::SimplifyConfig const&)  Windows 0x764c60

void __thiscall FUN_00764c60(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  float10 fVar17;
  undefined4 uVar18;
  undefined *puVar19;
  int iStack_28c;
  float fStack_288;
  uint uStack_284;
  float fStack_280;
  int iStack_27c;
  char cStack_276;
  char cStack_275;
  float fStack_274;
  undefined4 *puStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  int *piStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  iVar10 = *(int *)(param_1 + 8);
  cStack_276 = *(char *)(iVar10 + 0x194);
  cStack_275 = *(char *)(iVar10 + 0x195);
  bVar16 = *(char *)((int)param_2 + 0x11) != '\0';
  iVar7 = *(int *)(iVar10 + 0x188);
  iStack_27c = iVar10;
  if (-1 < iVar7) {
    if (iVar7 < 3) {
      return;
    }
    if (iVar7 == 3) {
      if (3 < *param_2) {
        iVar7 = *(int *)(iVar10 + 0x18);
        FUN_0076e300(*param_2,(char)param_2[1] != '\0');
        bVar16 = *(int *)(iVar10 + 0x18) != iVar7;
      }
      if (0.0 < (float)param_2[2]) {
        fStack_224 = (float)param_2[2] + (float)param_2[2];
        do {
          piVar9 = *(int **)(iStack_27c + 0x20);
          fStack_274 = fStack_224;
          piVar15 = (int *)0x0;
          if (piVar9 == (int *)0x0) break;
          do {
            iVar10 = piVar9[3];
            iVar7 = piVar9[2];
            puStack_270 = (undefined4 *)(*(float *)(iVar10 + 0x10) - *(float *)(iVar7 + 0x10));
            iVar8 = piVar9[4];
            fStack_26c = *(float *)(iVar10 + 0x14) - *(float *)(iVar7 + 0x14);
            fStack_268 = *(float *)(iVar10 + 0x18) - *(float *)(iVar7 + 0x18);
            piStack_250 = (int *)(*(float *)(iVar8 + 0x10) - *(float *)(iVar7 + 0x10));
            fStack_24c = *(float *)(iVar8 + 0x14) - *(float *)(iVar7 + 0x14);
            fStack_248 = *(float *)(iVar8 + 0x18) - *(float *)(iVar7 + 0x18);
            fStack_240 = fStack_26c * fStack_248 - fStack_268 * fStack_24c;
            fStack_23c = (float)piStack_250 * fStack_268 - (float)puStack_270 * fStack_248;
            fStack_238 = fStack_24c * (float)puStack_270 - fStack_26c * (float)piStack_250;
            fStack_280 = fStack_238 * fStack_238 + fStack_23c * fStack_23c + fStack_240 * fStack_240
            ;
            fVar17 = (float10)FUN_00623ff0();
            iVar10 = iStack_27c;
            fStack_280 = (float)fVar17;
            if (fStack_280 < fStack_274) {
              piVar15 = piVar9;
              fStack_274 = fStack_280;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
          if (piVar15 == (int *)0x0) break;
          iVar7 = piVar15[3];
          iVar8 = piVar15[2];
          iVar3 = piVar15[4];
          fStack_220 = *(float *)(iVar8 + 0x10) - *(float *)(iVar7 + 0x10);
          fStack_21c = *(float *)(iVar8 + 0x14) - *(float *)(iVar7 + 0x14);
          fStack_218 = *(float *)(iVar8 + 0x18) - *(float *)(iVar7 + 0x18);
          fStack_274 = fStack_218 * fStack_218 + fStack_21c * fStack_21c + fStack_220 * fStack_220;
          fVar12 = *(float *)(iVar7 + 0x10) - *(float *)(iVar3 + 0x10);
          fVar4 = *(float *)(iVar7 + 0x14) - *(float *)(iVar3 + 0x14);
          fVar13 = *(float *)(iVar7 + 0x18) - *(float *)(iVar3 + 0x18);
          fVar12 = fVar13 * fVar13 + fVar4 * fVar4 + fVar12 * fVar12;
          bVar16 = fStack_274 < fVar12;
          if (bVar16) {
            fStack_274 = fVar12;
          }
          fStack_260 = *(float *)(iVar3 + 0x10) - *(float *)(iVar8 + 0x10);
          fStack_25c = *(float *)(iVar3 + 0x14) - *(float *)(iVar8 + 0x14);
          fStack_258 = *(float *)(iVar3 + 0x18) - *(float *)(iVar8 + 0x18);
          fStack_280 = fStack_258 * fStack_258 + fStack_25c * fStack_25c + fStack_260 * fStack_260;
          if (fStack_274 < fStack_280) {
            *(undefined4 *)(iVar7 + 0x34) = 0xffffffff;
          }
          else if (bVar16) {
            *(undefined4 *)(iVar8 + 0x34) = 0xffffffff;
          }
          else {
            *(undefined4 *)(iVar3 + 0x34) = 0xffffffff;
          }
          iStack_28c = 0;
          fStack_288 = 0.0;
          uVar11 = *(uint *)(iStack_27c + 0x18);
          uStack_284 = 0x80000000;
          if (0 < (int)uVar11) {
            FUN_00645390(&iStack_28c,uVar11 & ((int)uVar11 < 0) - 1,0x10);
          }
          uVar11 = uStack_284;
          for (puVar14 = *(undefined4 **)(iVar10 + 0x14); puVar14 != (undefined4 *)0x0;
              puVar14 = (undefined4 *)*puVar14) {
            if (puVar14[0xd] != -1) {
              if (fStack_288 == (float)(uVar11 & 0x3fffffff)) {
                FUN_00645410(&iStack_28c,0x10);
              }
              puVar6 = (undefined4 *)((int)fStack_288 * 0x10 + iStack_28c);
              fStack_288 = (float)((int)fStack_288 + 1);
              *puVar6 = puVar14[4];
              puVar6[1] = puVar14[5];
              puVar6[2] = puVar14[6];
              puVar6[3] = puVar14[7];
              uVar11 = uStack_284;
            }
          }
          iVar7 = FUN_0076caa0(iStack_28c,fStack_288,0,0);
          if (iVar7 == 3) {
            FUN_0076b7f0();
          }
          uVar11 = uStack_284;
          bVar16 = true;
          if (-1 < (int)uStack_284) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(iStack_28c,uVar11 << 4,0x18);
          }
        } while (*(int *)(iVar10 + 0x188) == 3);
        iVar10 = iStack_27c;
      }
      if (((char)param_2[4] != '\0') && (*(int *)(iVar10 + 0x188) == 3)) {
        if (*(char *)(iVar10 + 0x195) == '\0') {
          FUN_00651c90(auStack_210,0x200);
          uVar18 = *(undefined4 *)(iVar10 + 400);
          puVar19 = &DAT_0084b4a0;
          FUN_00651600("No index available (");
          FUN_00651710(uVar18);
          FUN_00651600(puVar19);
          iVar7 = (**(code **)(*DAT_02dad2d0 + 0xc))
                            (3,0xe0e7,auStack_210,
                             ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x13a);
          if (iVar7 != 0) {
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          FUN_00651520();
        }
        fStack_260 = 0.0;
        fStack_258 = -0.0;
        puStack_270 = (undefined4 *)0x0;
        fStack_268 = -0.0;
        iStack_28c = 0;
        uStack_284 = 0x80000000;
        do {
          iVar7 = 0;
          fStack_25c = 0.0;
          fStack_26c = 0.0;
          fStack_288 = 0.0;
          FUN_00768720(&fStack_260,&puStack_270,0);
          fVar12 = fStack_288;
          if (0 < (int)fStack_26c) {
            puVar14 = puStack_270;
            do {
              iVar8 = 0;
              if (0 < (int)fVar12) {
                do {
                  iVar10 = iStack_27c;
                  if (*(int *)(iStack_28c + iVar8 * 4) == puVar14[iVar7]) {
                    if (iVar8 != -1) goto LAB_0076fd25;
                    break;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < (int)fVar12);
              }
              if (fVar12 == (float)(uStack_284 & 0x3fffffff)) {
                FUN_00645410(&iStack_28c,4);
                fVar12 = fStack_288;
              }
              *(undefined4 *)(iStack_28c + (int)fVar12 * 4) = puVar14[iVar7];
              fVar12 = (float)((int)fStack_288 + 1);
              puVar14 = puStack_270;
              fStack_288 = fVar12;
LAB_0076fd25:
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)fStack_26c);
          }
          fVar4 = *(float *)(iVar10 + 0x18);
          if ((int)fVar4 <= (int)fVar12) goto LAB_0076feaf;
          bVar16 = true;
          piStack_250 = (int *)0x0;
          fStack_24c = 0.0;
          fStack_248 = -0.0;
          fStack_240 = 0.0;
          fStack_23c = 0.0;
          fStack_238 = -0.0;
          if (0 < (int)fVar4) {
            FUN_00645390(&piStack_250,((int)fVar4 < 0) - 1 & (uint)fVar4,0x10);
            fVar12 = fStack_288;
          }
          piVar9 = *(int **)(iVar10 + 0x14);
          piVar15 = piStack_250;
          if (piVar9 != (int *)0x0) {
            do {
              *piVar15 = piVar9[4];
              piVar15[1] = piVar9[5];
              piVar15[2] = piVar9[6];
              piVar1 = piVar9 + 7;
              piVar9 = (int *)*piVar9;
              piVar15[3] = *piVar1;
              piVar15 = piVar15 + 4;
            } while (piVar9 != (int *)0x0);
            fVar12 = fStack_288;
          }
          fVar13 = fVar12;
          fStack_24c = fVar4;
          if ((int)((uint)fStack_238 & 0x3fffffff) < (int)fVar12) {
            fVar4 = (float)(((uint)fStack_238 & 0x3fffffff) * 2);
            if ((int)fVar12 < (int)fVar4) {
              fVar13 = fVar4;
            }
            FUN_00645390(&fStack_240,fVar13,0x10);
            fVar13 = fStack_288;
          }
          iVar10 = iStack_27c;
          iVar7 = 0;
          if (0 < (int)fVar13) {
            iVar8 = 0;
            do {
              piVar9 = piStack_250 + *(int *)(iStack_28c + iVar7 * 4) * 4;
              piVar15 = (int *)((int)fStack_240 + iVar8);
              iVar7 = iVar7 + 1;
              *piVar15 = *piVar9;
              iVar8 = iVar8 + 0x10;
              piVar15[1] = piVar9[1];
              piVar15[2] = piVar9[2];
              piVar15[3] = piVar9[3];
            } while (iVar7 < (int)fStack_288);
          }
          fStack_23c = fVar12;
          iVar7 = FUN_0076caa0(fStack_240,fVar12,0,0);
          if (iVar7 == 3) {
            FUN_0076b7f0();
          }
          fVar12 = fStack_238;
          if (-1 < (int)fStack_238) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(fStack_240,(int)fVar12 << 4,0x18);
          }
          fVar12 = fStack_248;
          if (-1 < (int)fStack_248) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(piStack_250,(int)fVar12 << 4,0x18);
          }
          if (*(int *)(iVar10 + 0x188) != 3) goto LAB_0076feaf;
          iVar10 = iStack_27c;
        } while( true );
      }
      goto LAB_0076ff3d;
    }
  }
  FUN_00651c90(auStack_210,0x200);
  FUN_00651600("Operation not implemented for that dimension");
  iVar10 = (**(code **)(*DAT_02dad2d0 + 0xc))
                     (3,0x225d,auStack_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                      0x517);
  if (iVar10 == 0) {
    FUN_00651520();
    return;
  }
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
LAB_0076feaf:
  uVar11 = uStack_284;
  if (-1 < (int)uStack_284) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_28c,uVar11 * 4,0x18);
  }
  fVar12 = fStack_268;
  if (-1 < (int)fStack_268) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(puStack_270,(int)fVar12 * 4,0x18);
  }
  fVar12 = fStack_258;
  if (-1 < (int)fStack_258) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(fStack_260,(int)fVar12 * 4,0x18);
  }
LAB_0076ff3d:
  if ((bVar16) && (*(int *)(iVar10 + 0x188) == 3)) {
    uVar11 = *(uint *)(iVar10 + 0x18);
    puStack_270 = (undefined4 *)0x0;
    fStack_26c = 0.0;
    fStack_268 = -0.0;
    if (0 < (int)uVar11) {
      FUN_00645390(&puStack_270,((int)uVar11 < 0) - 1 & uVar11,0x10);
    }
    puVar14 = *(undefined4 **)(iVar10 + 0x14);
    puVar6 = puStack_270;
    while (puVar14 != (undefined4 *)0x0) {
      *puVar6 = puVar14[4];
      puVar6[1] = puVar14[5];
      puVar6[2] = puVar14[6];
      puVar2 = puVar14 + 7;
      puVar14 = (undefined4 *)*puVar14;
      puVar6[3] = *puVar2;
      puVar6 = puVar6 + 4;
    }
    fStack_26c = (float)uVar11;
    FUN_0076caa0(puStack_270,uVar11,0,0);
    if (cStack_275 != '\0') {
      FUN_0076b7f0();
    }
    if (cStack_276 != '\0') {
      FUN_00766040();
    }
    fVar12 = fStack_268;
    if (-1 < (int)fStack_268) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(puStack_270,(int)fVar12 << 4,0x18);
      return;
    }
  }
  return;
}

