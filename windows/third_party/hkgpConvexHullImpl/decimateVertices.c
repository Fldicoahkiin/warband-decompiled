// hkgpConvexHullImpl::decimateVertices(int, bool, bool)  Windows 0x76e300

undefined4 __thiscall FUN_0076e300(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  LPVOID pvVar13;
  byte bVar14;
  sbyte sVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  float10 fVar20;
  undefined4 uVar21;
  char *pcVar22;
  int iStack_318;
  int *piStack_314;
  uint uStack_310;
  int local_308;
  uint local_304;
  uint local_300;
  int *local_2fc;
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
  int local_264;
  int local_260;
  uint local_25c;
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
  undefined1 local_210 [524];
  
  if (param_2 < 4) {
    param_2 = 4;
  }
  if (param_2 < *(int *)(param_1 + 0x18)) {
    cVar2 = *(char *)(param_1 + 0x195);
    cVar3 = *(char *)(param_1 + 0x194);
    local_264 = 0;
    local_260 = 0;
    local_25c = 0x80000000;
    local_308 = 0;
    local_304 = 0;
    local_300 = 0x80000000;
    if (*(int *)(param_1 + 0x188) != 3) {
      FUN_00651c90(local_210,0x200);
      pcVar22 = " required)";
      uVar21 = 3;
      FUN_00651600("Invalid dimension for this operation (");
      FUN_006516c0(uVar21);
      FUN_00651600(pcVar22);
      iVar9 = (**(code **)(*DAT_02dad2d0 + 0xc))
                        (3,0xe4d0,local_210,".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp",
                         0x146);
      if (iVar9 != 0) {
        pcVar6 = (code *)swi(3);
        uVar21 = (*pcVar6)();
        return uVar21;
      }
      FUN_00651520();
    }
    iVar9 = local_260;
    if (param_3 != '\0') {
      iVar17 = *(int *)(param_1 + 0x18) + local_260;
      if ((int)(local_25c & 0x3fffffff) < iVar17) {
        iVar10 = (local_25c & 0x3fffffff) * 2;
        if (iVar10 <= iVar17) {
          iVar10 = iVar17;
        }
        FUN_00645390(&local_264,iVar10,0x10);
      }
      puVar4 = *(undefined4 **)(param_1 + 0x14);
      puVar19 = (undefined4 *)(iVar9 * 0x10 + local_264);
      while (local_260 = iVar17, puVar4 != (undefined4 *)0x0) {
        *puVar19 = puVar4[4];
        puVar19[1] = puVar4[5];
        puVar19[2] = puVar4[6];
        puVar1 = puVar4 + 7;
        puVar4 = (undefined4 *)*puVar4;
        puVar19[3] = *puVar1;
        puVar19 = puVar19 + 4;
      }
    }
    if ((int)(local_300 & 0x3fffffff) < *(int *)(param_1 + 0x18)) {
      FUN_00645390(&local_308,*(int *)(param_1 + 0x18),0xc);
    }
    iVar9 = *(int *)(param_1 + 0x18);
    while (param_2 < iVar9) {
      puVar4 = *(undefined4 **)(param_1 + 0x14);
      local_304 = 0;
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
        puVar4[0xb] = 0;
      }
      for (puVar4 = *(undefined4 **)(param_1 + 0x20); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        piStack_314 = puVar4 + 2;
        uStack_310 = 0;
        do {
          if (*(float *)(*piStack_314 + 0x2c) == 0.0) {
            fStack_254 = 0.0;
            uVar11 = uStack_310;
            puVar19 = puVar4;
LAB_0076e502:
            bVar14 = (char)uVar11 * '\x02';
            iVar9 = puVar19[(9 >> (bVar14 & 0x1f) & 3U) + 2];
            uVar18 = 0x12 >> (bVar14 & 0x1f) & 3;
            iVar17 = puVar19[uVar11 + 2];
            fStack_290 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar9 + 0x20) +
                         *(float *)(param_1 + 0xd0);
            fStack_28c = *(float *)(param_1 + 0xd4) +
                         *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24);
            fStack_288 = *(float *)(param_1 + 0xd8) +
                         *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar9 + 0x28);
            fStack_284 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
            iVar9 = puVar19[uVar18 + 2];
            fStack_2d0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar17 + 0x20) +
                         *(float *)(param_1 + 0xd0);
            fStack_2cc = *(float *)(param_1 + 0xd4) +
                         *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar17 + 0x24);
            fStack_2c8 = *(float *)(param_1 + 0xd8) +
                         *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar17 + 0x28);
            fStack_2c4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
            iVar17 = *(int *)((puVar19[uVar11 + 5] & 0xfffffffc) + 8 +
                             (0x12 >> ((byte)puVar19[uVar11 + 5] & 3) * '\x02' & 3U) * 4);
            fStack_2f0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar9 + 0x20) +
                         *(float *)(param_1 + 0xd0);
            fStack_2ec = *(float *)(param_1 + 0xd4) +
                         *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24);
            fStack_2e8 = *(float *)(param_1 + 0xd8) +
                         *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar9 + 0x28);
            fStack_2e4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
            fStack_2e0 = *(float *)(param_1 + 0xd0) +
                         (float)*(int *)(iVar17 + 0x20) * *(float *)(param_1 + 0xf0);
            fStack_2dc = *(float *)(param_1 + 0xd4) +
                         (float)*(int *)(iVar17 + 0x24) * *(float *)(param_1 + 0xf4);
            fStack_2d8 = *(float *)(param_1 + 0xd8) +
                         *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar17 + 0x28);
            fStack_2d4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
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
            fVar20 = (float10)FUN_0064eb60();
            uVar11 = puVar19[uVar18 + 5] & 3;
            puVar19 = (undefined4 *)(puVar19[uVar18 + 5] & 0xfffffffc);
            fStack_254 = (float)(fVar20 + (float10)fStack_254);
            if (puVar19 != (undefined4 *)0x0) goto code_r0x0076e875;
            uVar11 = piStack_314[3];
            bVar14 = (byte)uVar11;
            while (uVar11 = uVar11 & 0xfffffffc, uVar11 != 0) {
              uVar16 = 9 >> (bVar14 & 3) * '\x02' & 3;
              sVar15 = (char)uVar16 * '\x02';
              iVar9 = *(int *)(uVar11 + 8 + (9 >> sVar15 & 3U) * 4);
              iVar17 = *(int *)(uVar11 + 8 + uVar16 * 4);
              fStack_2a0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar9 + 0x20) +
                           *(float *)(param_1 + 0xd0);
              fStack_29c = *(float *)(param_1 + 0xd4) +
                           *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24);
              fStack_298 = *(float *)(param_1 + 0xd8) +
                           *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar9 + 0x28);
              fStack_294 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
              iVar9 = *(int *)(uVar11 + 8 + (0x12 >> sVar15 & 3U) * 4);
              fStack_2c0 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar17 + 0x20) +
                           *(float *)(param_1 + 0xd0);
              fStack_2bc = *(float *)(param_1 + 0xd4) +
                           *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar17 + 0x24);
              fStack_2b8 = *(float *)(param_1 + 0xd8) +
                           *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar17 + 0x28);
              fStack_2b4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
              uVar18 = *(uint *)(uVar11 + 0x14 + uVar16 * 4);
              iVar17 = *(int *)((uVar18 & 0xfffffffc) + 8 +
                               (0x12 >> ((byte)uVar18 & 3) * '\x02' & 3U) * 4);
              fStack_280 = *(float *)(param_1 + 0xf0) * (float)*(int *)(iVar9 + 0x20) +
                           *(float *)(param_1 + 0xd0);
              fStack_27c = *(float *)(param_1 + 0xd4) +
                           *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar9 + 0x24);
              fStack_278 = *(float *)(param_1 + 0xd8) +
                           *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar9 + 0x28);
              fStack_274 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
              fStack_2b0 = (float)*(int *)(iVar17 + 0x20) * *(float *)(param_1 + 0xf0) +
                           *(float *)(param_1 + 0xd0);
              fStack_2ac = *(float *)(param_1 + 0xd4) +
                           *(float *)(param_1 + 0xf4) * (float)*(int *)(iVar17 + 0x24);
              fStack_2a8 = *(float *)(param_1 + 0xf8) * (float)*(int *)(iVar17 + 0x28) +
                           *(float *)(param_1 + 0xd8);
              fStack_2a4 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xfc) * 0.0;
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
              fVar20 = (float10)FUN_0064eb60();
              uVar11 = *(uint *)(uVar11 + 0x14 + uVar16 * 4);
              bVar14 = (byte)uVar11;
              fStack_254 = (float)(fVar20 + (float10)fStack_254);
            }
LAB_0076ecbd:
            if (local_304 == (local_300 & 0x3fffffff)) {
              FUN_00645410(&local_308,0xc);
            }
            puVar19 = (undefined4 *)(local_308 + local_304 * 0xc);
            local_304 = local_304 + 1;
            puVar19[2] = fStack_254;
            *puVar19 = puVar4;
            puVar19[1] = uStack_310;
            *(undefined4 *)(*piStack_314 + 0x2c) = 0x3f800000;
          }
          piStack_314 = piStack_314 + 1;
          uStack_310 = uStack_310 + 1;
        } while ((int)uStack_310 < 3);
      }
      piVar12 = *(int **)(param_1 + 0x14);
      if (piVar12 != (int *)0x0) {
        do {
          piVar12[0xb] = 0;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      uStack_21c = uStack_21c & 0xffffff00;
      if (1 < (int)local_304) {
        FUN_00768f60(local_308,0,local_304 - 1,uStack_21c);
      }
      iStack_220 = *(int *)(param_1 + 0x18) - param_2;
      uStack_310 = 0;
      if (0 < iStack_220) {
        iStack_318 = 0;
        do {
          iVar9 = *(int *)(*(int *)(iStack_318 + local_308) + 8 +
                          *(int *)(iStack_318 + 4 + local_308) * 4);
          bVar8 = false;
          *(float *)(iVar9 + 0x2c) = *(float *)(iVar9 + 0x2c) + 1.0;
          uStack_218 = *(uint *)(iStack_318 + local_308);
          uVar11 = *(uint *)(iStack_318 + 4 + local_308);
          uVar16 = uVar11;
          uVar18 = uStack_218;
LAB_0076edf5:
          bVar14 = (char)uVar16 * '\x02';
          iVar9 = *(int *)(uVar18 + 8 + (9 >> (bVar14 & 0x1f) & 3U) * 4);
          fVar7 = *(float *)(iVar9 + 0x2c) + 1.0;
          *(float *)(iVar9 + 0x2c) = fVar7;
          if (1.0 < fVar7) {
            bVar8 = true;
          }
          uVar18 = *(uint *)(uVar18 + 0x14 + (0x12 >> (bVar14 & 0x1f) & 3U) * 4);
          uVar16 = uVar18 & 3;
          uVar18 = uVar18 & 0xfffffffc;
          if (uVar18 != 0) goto code_r0x0076ee3f;
          uVar11 = *(uint *)(uStack_218 + 0x14 + uVar11 * 4);
          bVar14 = (byte)uVar11;
          while (uVar11 = uVar11 & 0xfffffffc, uVar11 != 0) {
            uVar18 = 9 >> (bVar14 & 3) * '\x02' & 3;
            iVar9 = *(int *)(uVar11 + 8 + (9 >> (char)uVar18 * '\x02' & 3U) * 4);
            fVar7 = *(float *)(iVar9 + 0x2c) + 1.0;
            *(float *)(iVar9 + 0x2c) = fVar7;
            if (1.0 < fVar7) {
              bVar8 = true;
            }
            uVar11 = *(uint *)(uVar11 + 0x14 + uVar18 * 4);
            bVar14 = (byte)uVar11;
          }
LAB_0076eeb6:
          if (bVar8) break;
          iStack_318 = iStack_318 + 0xc;
          uStack_310 = uStack_310 + 1;
        } while ((int)uStack_310 < iStack_220);
        if (0 < (int)uStack_310) {
          iVar9 = 0;
          iStack_318 = uStack_310;
          do {
            piVar12 = *(int **)(*(int *)(iVar9 + local_308) + 8 +
                               *(int *)(iVar9 + 4 + local_308) * 4);
            iVar17 = *piVar12;
            piVar5 = (int *)piVar12[1];
            if (iVar17 != 0) {
              *(int **)(iVar17 + 4) = piVar5;
            }
            if (piVar5 == (int *)0x0) {
              *(int *)(param_1 + 0x14) = iVar17;
            }
            else {
              *piVar5 = iVar17;
            }
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
            pvVar13 = TlsGetValue(DAT_02dad240);
            if (*(int *)((int)pvVar13 + 0x5c) < *(int *)((int)pvVar13 + 0x34)) {
              *(int *)((int)pvVar13 + 0x5c) = *(int *)((int)pvVar13 + 0x5c) + 1;
              *piVar12 = *(int *)((int)pvVar13 + 0x58);
              *(int **)((int)pvVar13 + 0x58) = piVar12;
            }
            else {
              FUN_00645620(4,piVar12,7);
            }
            iVar9 = iVar9 + 0xc;
            iStack_318 = iStack_318 + -1;
          } while (iStack_318 != 0);
        }
      }
      uVar11 = *(uint *)(param_1 + 0x18);
      local_2fc = (int *)0x0;
      uStack_2f8 = 0;
      iStack_2f4 = -0x80000000;
      if (0 < (int)uVar11) {
        FUN_00645390(&local_2fc,((int)uVar11 < 0) - 1 & uVar11,0x10);
      }
      puVar4 = *(undefined4 **)(param_1 + 0x14);
      piVar12 = local_2fc;
      while (puVar4 != (undefined4 *)0x0) {
        *piVar12 = puVar4[4];
        piVar12[1] = puVar4[5];
        piVar12[2] = puVar4[6];
        piVar5 = puVar4 + 7;
        puVar4 = (undefined4 *)*puVar4;
        piVar12[3] = *piVar5;
        piVar12 = piVar12 + 4;
      }
      uStack_2f8 = uVar11;
      iVar17 = FUN_0076caa0(local_2fc,uVar11,0,0);
      iVar9 = iStack_2f4;
      if (iVar17 == -1) {
        if (-1 < iStack_2f4) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_2fc,iVar9 << 4,0x18);
        }
        if (-1 < (int)local_300) {
          uVar11 = local_300 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_308,uVar11 * 0xc,0x18);
        }
        uVar11 = local_25c;
        if (-1 < (int)local_25c) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_264,uVar11 << 4,0x18);
        }
        return 0;
      }
      if (-1 < iStack_2f4) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_2fc,iVar9 << 4,0x18);
      }
      iVar9 = *(int *)(param_1 + 0x18);
    }
    if (param_3 != '\0') {
      FUN_0076df30(&local_264);
    }
    if (cVar2 != '\0') {
      FUN_0076b7f0();
    }
    if (cVar3 != '\0') {
      FUN_00766040();
    }
    if (-1 < (int)local_300) {
      uVar11 = local_300 & 0x3fffffff;
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_308,uVar11 * 0xc,0x18);
    }
    uVar11 = local_25c;
    if (-1 < (int)local_25c) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_264,uVar11 << 4,0x18);
    }
  }
  return 1;
code_r0x0076e875:
  if ((int)puVar19 + uVar11 == uStack_310 + (int)puVar4) goto LAB_0076ecbd;
  goto LAB_0076e502;
code_r0x0076ee3f:
  if (uVar18 + uVar16 == uStack_218 + uVar11) goto LAB_0076eeb6;
  goto LAB_0076edf5;
}

