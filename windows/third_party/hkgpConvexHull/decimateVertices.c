// hkgpConvexHull::decimateVertices(int, hkBool, hkBool)  Windows 0x763d10

undefined4 __thiscall FUN_00763d10(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  code *pcVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  LPVOID pvVar14;
  byte bVar15;
  sbyte sVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  float10 fVar21;
  undefined4 uVar22;
  char *pcVar23;
  int iStack_318;
  int *piStack_314;
  uint uStack_310;
  int iStack_308;
  uint uStack_304;
  uint uStack_300;
  int *piStack_2fc;
  uint uStack_2f8;
  int iStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  int iStack_264;
  int iStack_260;
  uint uStack_25c;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  int iStack_220;
  uint uStack_21c;
  uint uStack_218;
  undefined1 auStack_210 [524];
  
  iVar4 = *(int *)(param_1 + 8);
  if (param_2 < 4) {
    param_2 = 4;
  }
  if (param_2 < *(int *)(iVar4 + 0x18)) {
    cVar2 = *(char *)(iVar4 + 0x195);
    cVar3 = *(char *)(iVar4 + 0x194);
    iStack_264 = 0;
    iStack_260 = 0;
    uStack_25c = 0x80000000;
    iStack_308 = 0;
    uStack_304 = 0;
    uStack_300 = 0x80000000;
    if (*(int *)(iVar4 + 0x188) != 3) {
      FUN_00651c90(auStack_210,0x200);
      pcVar23 = " required)";
      uVar22 = 3;
      FUN_00651600("Invalid dimension for this operation (");
      FUN_006516c0(uVar22);
      FUN_00651600(pcVar23);
      iVar10 = (**(code **)(*DAT_02dad2d0 + 0xc))
                         (3,0xe4d0,auStack_210,
                          ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",0x146);
      if (iVar10 != 0) {
        pcVar7 = (code *)swi(3);
        uVar22 = (*pcVar7)();
        return uVar22;
      }
      FUN_00651520();
    }
    iVar10 = iStack_260;
    if (param_3 != '\0') {
      iVar18 = *(int *)(iVar4 + 0x18) + iStack_260;
      if ((int)(uStack_25c & 0x3fffffff) < iVar18) {
        iVar11 = (uStack_25c & 0x3fffffff) * 2;
        if (iVar11 <= iVar18) {
          iVar11 = iVar18;
        }
        FUN_00645390(&iStack_264,iVar11,0x10);
      }
      puVar5 = *(undefined4 **)(iVar4 + 0x14);
      puVar20 = (undefined4 *)(iVar10 * 0x10 + iStack_264);
      while (iStack_260 = iVar18, puVar5 != (undefined4 *)0x0) {
        *puVar20 = puVar5[4];
        puVar20[1] = puVar5[5];
        puVar20[2] = puVar5[6];
        puVar1 = puVar5 + 7;
        puVar5 = (undefined4 *)*puVar5;
        puVar20[3] = *puVar1;
        puVar20 = puVar20 + 4;
      }
    }
    if ((int)(uStack_300 & 0x3fffffff) < *(int *)(iVar4 + 0x18)) {
      FUN_00645390(&iStack_308,*(int *)(iVar4 + 0x18),0xc);
    }
    iVar10 = *(int *)(iVar4 + 0x18);
    while (param_2 < iVar10) {
      puVar5 = *(undefined4 **)(iVar4 + 0x14);
      uStack_304 = 0;
      for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
        puVar5[0xb] = 0;
      }
      for (puVar5 = *(undefined4 **)(iVar4 + 0x20); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)*puVar5) {
        piStack_314 = puVar5 + 2;
        uStack_310 = 0;
        do {
          if (*(float *)(*piStack_314 + 0x2c) == 0.0) {
            fStack_254 = 0.0;
            uVar12 = uStack_310;
            puVar20 = puVar5;
LAB_0076e502:
            bVar15 = (char)uVar12 * '\x02';
            iVar10 = puVar20[(9 >> (bVar15 & 0x1f) & 3U) + 2];
            uVar19 = 0x12 >> (bVar15 & 0x1f) & 3;
            iVar18 = puVar20[uVar12 + 2];
            fStack_290 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar10 + 0x20) +
                         *(float *)(iVar4 + 0xd0);
            fStack_28c = *(float *)(iVar4 + 0xd4) +
                         *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar10 + 0x24);
            fStack_288 = *(float *)(iVar4 + 0xd8) +
                         *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar10 + 0x28);
            fStack_284 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
            iVar10 = puVar20[uVar19 + 2];
            fStack_2d0 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar18 + 0x20) +
                         *(float *)(iVar4 + 0xd0);
            fStack_2cc = *(float *)(iVar4 + 0xd4) +
                         *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar18 + 0x24);
            fStack_2c8 = *(float *)(iVar4 + 0xd8) +
                         *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar18 + 0x28);
            fStack_2c4 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
            iVar18 = *(int *)((puVar20[uVar12 + 5] & 0xfffffffc) + 8 +
                             (0x12 >> ((byte)puVar20[uVar12 + 5] & 3) * '\x02' & 3U) * 4);
            fStack_2f0 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar10 + 0x20) +
                         *(float *)(iVar4 + 0xd0);
            fStack_2ec = *(float *)(iVar4 + 0xd4) +
                         *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar10 + 0x24);
            fStack_2e8 = *(float *)(iVar4 + 0xd8) +
                         *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar10 + 0x28);
            fStack_2e4 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
            fStack_2e0 = *(float *)(iVar4 + 0xd0) +
                         (float)*(int *)(iVar18 + 0x20) * *(float *)(iVar4 + 0xf0);
            fStack_2dc = *(float *)(iVar4 + 0xd4) +
                         (float)*(int *)(iVar18 + 0x24) * *(float *)(iVar4 + 0xf4);
            fStack_2d8 = *(float *)(iVar4 + 0xd8) +
                         *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar18 + 0x28);
            fStack_2d4 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
            fStack_250 = fStack_2d0 - fStack_290;
            fStack_24c = fStack_2cc - fStack_28c;
            fStack_248 = fStack_2c8 - fStack_288;
            fStack_244 = fStack_2c4 - fStack_284;
            fStack_240 = fStack_2f0 - fStack_290;
            fStack_23c = fStack_2ec - fStack_28c;
            fStack_238 = fStack_2e8 - fStack_288;
            fStack_234 = fStack_2e4 - fStack_284;
            fStack_230 = fStack_2e0 - fStack_290;
            fStack_22c = fStack_2dc - fStack_28c;
            fStack_228 = fStack_2d8 - fStack_288;
            fStack_224 = fStack_2d4 - fStack_284;
            fVar21 = (float10)FUN_0064eb60();
            uVar12 = puVar20[uVar19 + 5] & 3;
            puVar20 = (undefined4 *)(puVar20[uVar19 + 5] & 0xfffffffc);
            fStack_254 = (float)(fVar21 + (float10)fStack_254);
            if (puVar20 != (undefined4 *)0x0) goto code_r0x0076e875;
            uVar12 = piStack_314[3];
            bVar15 = (byte)uVar12;
            while (uVar12 = uVar12 & 0xfffffffc, uVar12 != 0) {
              uVar17 = 9 >> (bVar15 & 3) * '\x02' & 3;
              sVar16 = (char)uVar17 * '\x02';
              iVar10 = *(int *)(uVar12 + 8 + (9 >> sVar16 & 3U) * 4);
              iVar18 = *(int *)(uVar12 + 8 + uVar17 * 4);
              fStack_2a0 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar10 + 0x20) +
                           *(float *)(iVar4 + 0xd0);
              fStack_29c = *(float *)(iVar4 + 0xd4) +
                           *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar10 + 0x24);
              fStack_298 = *(float *)(iVar4 + 0xd8) +
                           *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar10 + 0x28);
              fStack_294 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
              iVar10 = *(int *)(uVar12 + 8 + (0x12 >> sVar16 & 3U) * 4);
              fStack_2c0 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar18 + 0x20) +
                           *(float *)(iVar4 + 0xd0);
              fStack_2bc = *(float *)(iVar4 + 0xd4) +
                           *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar18 + 0x24);
              fStack_2b8 = *(float *)(iVar4 + 0xd8) +
                           *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar18 + 0x28);
              fStack_2b4 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
              uVar19 = *(uint *)(uVar12 + 0x14 + uVar17 * 4);
              iVar18 = *(int *)((uVar19 & 0xfffffffc) + 8 +
                               (0x12 >> ((byte)uVar19 & 3) * '\x02' & 3U) * 4);
              fStack_280 = *(float *)(iVar4 + 0xf0) * (float)*(int *)(iVar10 + 0x20) +
                           *(float *)(iVar4 + 0xd0);
              fStack_27c = *(float *)(iVar4 + 0xd4) +
                           *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar10 + 0x24);
              fStack_278 = *(float *)(iVar4 + 0xd8) +
                           *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar10 + 0x28);
              fStack_274 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
              fStack_2b0 = (float)*(int *)(iVar18 + 0x20) * *(float *)(iVar4 + 0xf0) +
                           *(float *)(iVar4 + 0xd0);
              fStack_2ac = *(float *)(iVar4 + 0xd4) +
                           *(float *)(iVar4 + 0xf4) * (float)*(int *)(iVar18 + 0x24);
              fStack_2a8 = *(float *)(iVar4 + 0xf8) * (float)*(int *)(iVar18 + 0x28) +
                           *(float *)(iVar4 + 0xd8);
              fStack_2a4 = *(float *)(iVar4 + 0xdc) + *(float *)(iVar4 + 0xfc) * 0.0;
              fStack_250 = fStack_2c0 - fStack_2a0;
              fStack_24c = fStack_2bc - fStack_29c;
              fStack_248 = fStack_2b8 - fStack_298;
              fStack_244 = fStack_2b4 - fStack_294;
              fStack_240 = fStack_280 - fStack_2a0;
              fStack_23c = fStack_27c - fStack_29c;
              fStack_238 = fStack_278 - fStack_298;
              fStack_234 = fStack_274 - fStack_294;
              fStack_230 = fStack_2b0 - fStack_2a0;
              fStack_22c = fStack_2ac - fStack_29c;
              fStack_228 = fStack_2a8 - fStack_298;
              fStack_224 = fStack_2a4 - fStack_294;
              fVar21 = (float10)FUN_0064eb60();
              uVar12 = *(uint *)(uVar12 + 0x14 + uVar17 * 4);
              bVar15 = (byte)uVar12;
              fStack_254 = (float)(fVar21 + (float10)fStack_254);
            }
LAB_0076ecbd:
            if (uStack_304 == (uStack_300 & 0x3fffffff)) {
              FUN_00645410(&iStack_308,0xc);
            }
            puVar20 = (undefined4 *)(iStack_308 + uStack_304 * 0xc);
            uStack_304 = uStack_304 + 1;
            puVar20[2] = fStack_254;
            *puVar20 = puVar5;
            puVar20[1] = uStack_310;
            *(undefined4 *)(*piStack_314 + 0x2c) = 0x3f800000;
          }
          piStack_314 = piStack_314 + 1;
          uStack_310 = uStack_310 + 1;
        } while ((int)uStack_310 < 3);
      }
      piVar13 = *(int **)(iVar4 + 0x14);
      if (piVar13 != (int *)0x0) {
        do {
          piVar13[0xb] = 0;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
      }
      uStack_21c = uStack_21c & 0xffffff00;
      if (1 < (int)uStack_304) {
        FUN_00768f60(iStack_308,0,uStack_304 - 1,uStack_21c);
      }
      iStack_220 = *(int *)(iVar4 + 0x18) - param_2;
      uStack_310 = 0;
      if (0 < iStack_220) {
        iStack_318 = 0;
        do {
          iVar10 = *(int *)(*(int *)(iStack_318 + iStack_308) + 8 +
                           *(int *)(iStack_318 + 4 + iStack_308) * 4);
          bVar9 = false;
          *(float *)(iVar10 + 0x2c) = *(float *)(iVar10 + 0x2c) + 1.0;
          uStack_218 = *(uint *)(iStack_318 + iStack_308);
          uVar12 = *(uint *)(iStack_318 + 4 + iStack_308);
          uVar17 = uVar12;
          uVar19 = uStack_218;
LAB_0076edf5:
          bVar15 = (char)uVar17 * '\x02';
          iVar10 = *(int *)(uVar19 + 8 + (9 >> (bVar15 & 0x1f) & 3U) * 4);
          fVar8 = *(float *)(iVar10 + 0x2c) + 1.0;
          *(float *)(iVar10 + 0x2c) = fVar8;
          if (1.0 < fVar8) {
            bVar9 = true;
          }
          uVar19 = *(uint *)(uVar19 + 0x14 + (0x12 >> (bVar15 & 0x1f) & 3U) * 4);
          uVar17 = uVar19 & 3;
          uVar19 = uVar19 & 0xfffffffc;
          if (uVar19 != 0) goto code_r0x0076ee3f;
          uVar12 = *(uint *)(uStack_218 + 0x14 + uVar12 * 4);
          bVar15 = (byte)uVar12;
          while (uVar12 = uVar12 & 0xfffffffc, uVar12 != 0) {
            uVar19 = 9 >> (bVar15 & 3) * '\x02' & 3;
            iVar10 = *(int *)(uVar12 + 8 + (9 >> (char)uVar19 * '\x02' & 3U) * 4);
            fVar8 = *(float *)(iVar10 + 0x2c) + 1.0;
            *(float *)(iVar10 + 0x2c) = fVar8;
            if (1.0 < fVar8) {
              bVar9 = true;
            }
            uVar12 = *(uint *)(uVar12 + 0x14 + uVar19 * 4);
            bVar15 = (byte)uVar12;
          }
LAB_0076eeb6:
          if (bVar9) break;
          iStack_318 = iStack_318 + 0xc;
          uStack_310 = uStack_310 + 1;
        } while ((int)uStack_310 < iStack_220);
        if (0 < (int)uStack_310) {
          iVar10 = 0;
          iStack_318 = uStack_310;
          do {
            piVar13 = *(int **)(*(int *)(iVar10 + iStack_308) + 8 +
                               *(int *)(iVar10 + 4 + iStack_308) * 4);
            iVar18 = *piVar13;
            piVar6 = (int *)piVar13[1];
            if (iVar18 != 0) {
              *(int **)(iVar18 + 4) = piVar6;
            }
            if (piVar6 == (int *)0x0) {
              *(int *)(iVar4 + 0x14) = iVar18;
            }
            else {
              *piVar6 = iVar18;
            }
            *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + -1;
            pvVar14 = TlsGetValue(DAT_02dad240);
            if (*(int *)((int)pvVar14 + 0x5c) < *(int *)((int)pvVar14 + 0x34)) {
              *(int *)((int)pvVar14 + 0x5c) = *(int *)((int)pvVar14 + 0x5c) + 1;
              *piVar13 = *(int *)((int)pvVar14 + 0x58);
              *(int **)((int)pvVar14 + 0x58) = piVar13;
            }
            else {
              FUN_00645620(4,piVar13,7);
            }
            iVar10 = iVar10 + 0xc;
            iStack_318 = iStack_318 + -1;
          } while (iStack_318 != 0);
        }
      }
      uVar12 = *(uint *)(iVar4 + 0x18);
      piStack_2fc = (int *)0x0;
      uStack_2f8 = 0;
      iStack_2f4 = -0x80000000;
      if (0 < (int)uVar12) {
        FUN_00645390(&piStack_2fc,((int)uVar12 < 0) - 1 & uVar12,0x10);
      }
      puVar5 = *(undefined4 **)(iVar4 + 0x14);
      piVar13 = piStack_2fc;
      while (puVar5 != (undefined4 *)0x0) {
        *piVar13 = puVar5[4];
        piVar13[1] = puVar5[5];
        piVar13[2] = puVar5[6];
        piVar6 = puVar5 + 7;
        puVar5 = (undefined4 *)*puVar5;
        piVar13[3] = *piVar6;
        piVar13 = piVar13 + 4;
      }
      uStack_2f8 = uVar12;
      iVar18 = FUN_0076caa0(piStack_2fc,uVar12,0,0);
      iVar10 = iStack_2f4;
      if (iVar18 == -1) {
        if (-1 < iStack_2f4) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(piStack_2fc,iVar10 << 4,0x18);
        }
        if (-1 < (int)uStack_300) {
          uVar12 = uStack_300 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(iStack_308,uVar12 * 0xc,0x18);
        }
        uVar12 = uStack_25c;
        if (-1 < (int)uStack_25c) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(iStack_264,uVar12 << 4,0x18);
        }
        return 0;
      }
      if (-1 < iStack_2f4) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(piStack_2fc,iVar10 << 4,0x18);
      }
      iVar10 = *(int *)(iVar4 + 0x18);
    }
    if (param_3 != '\0') {
      FUN_0076df30(&iStack_264);
    }
    if (cVar2 != '\0') {
      FUN_0076b7f0();
    }
    if (cVar3 != '\0') {
      FUN_00766040();
    }
    if (-1 < (int)uStack_300) {
      uVar12 = uStack_300 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_308,uVar12 * 0xc,0x18);
    }
    uVar12 = uStack_25c;
    if (-1 < (int)uStack_25c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_264,uVar12 << 4,0x18);
    }
  }
  return 1;
code_r0x0076e875:
  if ((int)puVar20 + uVar12 == uStack_310 + (int)puVar5) goto LAB_0076ecbd;
  goto LAB_0076e502;
code_r0x0076ee3f:
  if (uVar19 + uVar17 == uStack_218 + uVar12) goto LAB_0076eeb6;
  goto LAB_0076edf5;
}

