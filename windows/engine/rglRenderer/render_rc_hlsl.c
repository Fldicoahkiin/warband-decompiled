// rglRenderer::render_rc_hlsl(rglRender_context*, bool, bool)  Windows 0x42df50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042df50(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  bool bVar11;
  longlong lVar12;
  undefined4 in_stack_fffffbac;
  undefined4 uVar13;
  undefined1 **ppuStack_3fc;
  char *pcStack_3f8;
  undefined1 **ppuStack_3f4;
  undefined1 **ppuStack_3f0;
  undefined1 *puStack_3ec;
  undefined1 *puStack_3e8;
  undefined1 **ppuStack_3e4;
  undefined1 **ppuStack_3e0;
  undefined1 *puStack_3dc;
  undefined1 **ppuStack_3d8;
  undefined1 **ppuStack_3d4;
  undefined1 **ppuStack_3cc;
  int *piStack_3c8;
  undefined1 **ppuStack_3c4;
  undefined1 **ppuStack_3c0;
  undefined1 **ppuStack_3bc;
  int *piStack_3b8;
  undefined1 **ppuStack_3b4;
  undefined1 **ppuVar14;
  undefined1 *puVar15;
  undefined1 auStack_396 [2];
  undefined1 *puStack_394;
  float fStack_390;
  int *piStack_38c;
  undefined1 *puStack_388;
  undefined4 uStack_384;
  int local_380;
  int local_37c;
  int iStack_378;
  uint local_374;
  undefined1 auStack_370 [4];
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined1 *puStack_35c;
  undefined1 *puStack_358;
  undefined1 *puStack_354;
  undefined4 uStack_350;
  undefined4 uStack_340;
  undefined1 *puStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  float afStack_318 [4];
  undefined1 auStack_308 [12];
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  float fStack_2e8;
  int *piStack_2e4;
  undefined1 *puStack_2e0;
  undefined4 uStack_2dc;
  float afStack_2d8 [3];
  undefined1 **ppuStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [8];
  float afStack_298 [4];
  undefined1 auStack_288 [32];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  float fStack_258;
  undefined1 auStack_254 [44];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [12];
  undefined1 *apuStack_208 [2];
  undefined1 auStack_200 [28];
  int aiStack_1e4 [3];
  undefined1 *apuStack_1d8 [20];
  undefined1 auStack_188 [12];
  undefined1 *apuStack_17c [9];
  undefined4 auStack_158 [5];
  undefined1 auStack_144 [32];
  int aiStack_124 [36];
  undefined1 *apuStack_94 [3];
  char cStack_88;
  undefined4 auStack_84 [17];
  char cStack_40;
  char cStack_3c;
  
  iVar3 = DAT_00a6ef08;
  iVar7 = DAT_00a6eefc;
  piVar8 = aiStack_124;
  local_380 = 10;
  do {
    piVar8 = piVar8 + 4;
    local_380 = local_380 + -1;
    piVar8[-1] = 0;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[2] = 0x3f800000;
  } while (local_380 != 0);
  local_374 = local_374 & 0xffffff00;
  local_37c = param_1;
  if (((*(char *)(param_2 + 0x1a2) == '\0') && (*(int *)(param_2 + 0x1a4) == 0)) &&
     (*(char *)(param_2 + 0x1a3) == '\0')) {
    ppuStack_3b4 = DAT_008b84b4;
    piStack_3b8 = (int *)0x42e013;
    (**(code **)(*DAT_008b84b4 + 0x78))();
    if (*(int *)(param_2 + 0x200) == 0) {
      piStack_3b8 = (int *)0x10;
      ppuStack_3bc = (undefined1 **)(auStack_396 + -6);
      puStack_394 = (undefined1 *)0x0;
      fStack_390 = 1.0;
      ppuStack_3c0 = DAT_00a6f024;
      ppuStack_3c4 = DAT_008b84b4;
      uStack_36c = 0;
      uStack_368 = 0;
      uStack_364 = 0;
      uStack_360 = 0;
      piStack_3c8 = (int *)0x42e70f;
      (**(code **)(*DAT_008b84b4 + 0x50))();
      piStack_3c8 = &local_37c;
      ppuStack_3cc = DAT_00a6f034;
      ppuStack_3d4 = (undefined1 **)0x42e72b;
      (**(code **)(*DAT_008b84b4 + 0x88))();
      if (DAT_00a6ec05 != '\0') {
        DAT_00a6ec05 = '\0';
        ppuStack_3b4 = DAT_00a6ed00;
        piStack_3b8 = (int *)0x42e753;
        (**(code **)(*DAT_00a6ed00 + 0xe4))();
      }
    }
    else {
      fVar1 = *(float *)(*(int *)(param_2 + 0x200) + 0x24);
      bVar11 = *(float *)(param_2 + 0x178) < fVar1;
      if (*(char *)(param_2 + 0x1a9) != '\0') {
        bVar11 = fVar1 <= *(float *)(param_2 + 0x178);
      }
      if (DAT_00a6ec05 != '\x01') {
        piStack_3b8 = (int *)0x1;
        DAT_00a6ec05 = '\x01';
        ppuStack_3bc = (undefined1 **)0x1c;
        ppuStack_3c0 = DAT_00a6ed00;
        ppuStack_3c4 = (undefined1 **)0x42e06b;
        (**(code **)(*DAT_00a6ed00 + 0xe4))();
      }
      if (((!bVar11) || (DAT_008b82a0 == 0)) || (*(int *)(DAT_008b82a0 + 0x1938c) != 0)) {
        piStack_3b8 = *(int **)(*(int *)(param_2 + 0x200) + 0x14);
        ppuStack_3bc = DAT_00a6ef94;
        ppuStack_3c0 = DAT_008b84b4;
        ppuStack_3c4 = (undefined1 **)0x42e0bb;
        (**(code **)(*DAT_008b84b4 + 0x78))();
      }
      else {
        piStack_3b8 = *(int **)(*(int *)(param_2 + 0x200) + 0x28);
        ppuStack_3bc = (undefined1 **)0x42e098;
        FUN_004334e0();
      }
      uStack_340 = 0;
      puStack_33c = (undefined1 *)0x0;
      uVar9 = 1;
      uStack_338 = 0xbf800000;
      bVar11 = false;
      puStack_394 = (undefined1 *)0x0;
      fStack_390 = 1.0;
      puStack_35c = (undefined1 *)0x3c23d70a;
      puStack_358 = (undefined1 *)0x3c23d70a;
      puStack_354 = (undefined1 *)0x3c23d70a;
      if (1 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2)) {
        iVar7 = *(int *)(param_2 + 0x1e8);
        puVar5 = auStack_84;
        piVar8 = aiStack_124 + 3;
        do {
          piVar2 = *(int **)(iVar7 + uVar9 * 4);
          if (*piVar2 == 2) {
            if (!bVar11) {
              puStack_394 = (undefined1 *)piVar2[3];
              fStack_390 = 1.0;
              iVar3 = *(int *)(iVar7 + uVar9 * 4);
              uStack_340 = *(undefined4 *)(iVar3 + 0x44);
              puStack_33c = *(undefined1 **)(iVar3 + 0x48);
              uStack_338 = *(undefined4 *)(iVar3 + 0x4c);
              bVar11 = true;
            }
          }
          else {
            puStack_35c = (undefined1 *)((float)piVar2[1] + (float)puStack_35c);
            puStack_358 = (undefined1 *)((float)piVar2[2] + (float)puStack_358);
            puStack_354 = (undefined1 *)((float)piVar2[3] + (float)puStack_354);
            if ((int)piStack_38c < 10) {
              piStack_3b8 = &local_37c;
              ppuStack_3bc = (undefined1 **)0x42e1b4;
              FUN_00432360();
              piStack_38c = (int *)((int)piStack_38c + 1);
              piVar8[-3] = local_37c;
              piVar8[-2] = iStack_378;
              iVar7 = *(int *)(param_2 + 0x1e8);
              piVar8[-1] = local_374;
              *piVar8 = 0x3f800000;
              iVar3 = *(int *)(iVar7 + uVar9 * 4);
              *puVar5 = *(undefined4 *)(iVar3 + 0x24);
              puVar5[1] = *(undefined4 *)(iVar3 + 0x28);
              puVar5[2] = *(undefined4 *)(iVar3 + 0x2c);
              piVar8 = piVar8 + 4;
              puVar5 = puVar5 + 3;
            }
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2));
        if (piStack_38c != (int *)0x0) {
          uStack_350 = 0x3f800000;
          if ((float)puStack_358 <= (float)puStack_354) {
            puVar15 = puStack_354;
          }
          else {
            puVar15 = puStack_358;
          }
          if ((float)puVar15 < (float)puStack_35c) {
            puVar15 = puStack_35c;
          }
          fVar1 = 1.0 / (float)puVar15;
          puStack_35c = (undefined1 *)(fVar1 * (float)puStack_35c);
          puStack_358 = (undefined1 *)(fVar1 * (float)puStack_358);
          puStack_354 = (undefined1 *)(fVar1 * (float)puStack_354);
        }
      }
      piStack_3b8 = (int *)0x10;
      ppuStack_3bc = &puStack_35c;
      ppuStack_3c0 = (undefined1 **)DAT_00a6f03c;
      ppuStack_3c4 = DAT_008b84b4;
      piStack_3c8 = (int *)0x42e29c;
      (**(code **)(*DAT_008b84b4 + 0x50))();
      piStack_3c8 = (int *)0x78;
      ppuStack_3cc = apuStack_94;
      ppuStack_3d4 = DAT_008b84b4;
      ppuStack_3d8 = (undefined1 **)0x42e2ba;
      (**(code **)(*DAT_008b84b4 + 0x50))();
      ppuStack_3d8 = (undefined1 **)0xa0;
      puStack_3dc = auStack_144;
      ppuStack_3e0 = (undefined1 **)DAT_00a6f014;
      ppuStack_3e4 = DAT_008b84b4;
      puStack_3e8 = (undefined1 *)0x42e2db;
      (**(code **)(*DAT_008b84b4 + 0x50))();
      puStack_3e8 = (undefined1 *)0xc;
      puStack_3ec = auStack_370;
      ppuStack_3f0 = DAT_00a6f01c;
      ppuStack_3f4 = DAT_008b84b4;
      pcStack_3f8 = (char *)0x42e2f6;
      (**(code **)(*DAT_008b84b4 + 0x50))();
      pcStack_3f8 = (char *)0x10;
      ppuStack_3fc = &puStack_3dc;
      (**(code **)(*DAT_008b84b4 + 0x50))(DAT_008b84b4,DAT_00a6f024);
      if ((*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) & 0xfffffffcU) == 0) {
LAB_0042e406:
        ppuStack_3c0 = (undefined1 **)0x0;
        ppuStack_3bc = (undefined1 **)0x0;
        piStack_3b8 = (int *)0x0;
        ppuStack_3c4 = (undefined1 **)0xbf800000;
        ppuStack_3b4 = (undefined1 **)0x0;
        puStack_394 = (undefined1 *)0xbf800000;
      }
      else {
        piVar8 = *(int **)(param_2 + 0x1e8);
        piVar2 = (int *)*piVar8;
        if (*piVar2 != 2) goto LAB_0042e406;
        puStack_394 = *(undefined1 **)(*piVar8 + 0x4c);
        iVar7 = *piVar8;
        if ((*(byte *)(iVar7 + 0x6c) & 2) == 0) {
          ppuStack_3f4 = (undefined1 **)
                         (*(float *)(iVar7 + 0xc) * *(float *)(iVar7 + 0xc) +
                         *(float *)(iVar7 + 4) * *(float *)(iVar7 + 4) +
                         *(float *)(iVar7 + 8) * *(float *)(iVar7 + 8));
        }
        ppuStack_3bc = (undefined1 **)(DAT_01d9e47c * (float)piVar2[1]);
        piStack_3b8 = (int *)(DAT_01d9e47c * (float)piVar2[2]);
        ppuStack_3c4 = (undefined1 **)(DAT_01d9e47c * (float)piVar2[3]);
        ppuStack_3c0 = (undefined1 **)(DAT_01d9e47c * 0.0);
        ppuStack_3b4 = ppuStack_3c4;
      }
      ppuStack_3cc = ppuStack_3bc;
      piStack_3c8 = piStack_3b8;
      D3DXVec3Normalize(auStack_396 + -6,auStack_396 + -6);
      (**(code **)(*DAT_008b84b4 + 0x50))(DAT_008b84b4,DAT_00a6f02c,auStack_396 + -0xe,0xc);
      (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,DAT_00a6f034,&ppuStack_3d4);
      if (((DAT_00dcf460 != 0) && (iVar7 = *(int *)(*(int *)(param_2 + 0x200) + 0x30), iVar7 != 0))
         && (*(char *)(iVar7 + 0xa0) != '\0')) {
        FUN_00454b40();
        ppuStack_3b4 = DAT_008b84b4;
        piStack_3b8 = (int *)0x42e4ee;
        ppuVar14 = DAT_00a6efc4;
        (**(code **)(*DAT_008b84b4 + 0xd0))();
        piStack_3b8 = (int *)(1.0 / (float)*(int *)(*(int *)(*(int *)(param_2 + 0x200) + 0x30) +
                                                   0xb4));
        ppuStack_3bc = DAT_00a6f04c;
        ppuStack_3c0 = DAT_008b84b4;
        ppuStack_3c4 = (undefined1 **)0x42e529;
        piStack_38c = piStack_3b8;
        (**(code **)(*DAT_008b84b4 + 0x78))();
        ppuStack_3c4 = ppuVar14;
        piStack_3c8 = DAT_00a6f054;
        ppuStack_3cc = DAT_008b84b4;
        (**(code **)(*DAT_008b84b4 + 0x78))();
        ppuStack_3d4 = (undefined1 **)0x42e55b;
        FUN_00432a40();
        ppuStack_3d4 = (undefined1 **)0x42e571;
        FUN_00432ac0(&puStack_33c);
        iVar7 = *(int *)(*(int *)(param_2 + 0x200) + 0x30);
        ppuStack_3bc = (undefined1 **)(0.5 / (float)*(int *)(iVar7 + 0xb4) + 0.5);
        fStack_2c8 = 0.5 / (float)*(int *)(iVar7 + 0xb8) + 0.5;
        uStack_2fc = 0x3f000000;
        uStack_2f8 = 0;
        uStack_2f4 = 0;
        uStack_2f0 = 0;
        uStack_2ec = 0;
        fStack_2e8 = -0.5;
        piStack_2e4 = (int *)0x0;
        puStack_2e0 = (undefined1 *)0x0;
        uStack_2dc = 0;
        afStack_2d8[0] = 0.0;
        afStack_2d8[1] = 1.0;
        afStack_2d8[2] = 0.0;
        uStack_2c4 = 0;
        ppuStack_3d4 = &puStack_33c;
        uStack_2c0 = 0x3f800000;
        ppuStack_3d8 = apuStack_17c;
        puStack_3dc = (undefined1 *)0x42e647;
        ppuStack_2cc = ppuStack_3bc;
        D3DXMatrixMultiply();
        puStack_3dc = auStack_308;
        ppuStack_3e0 = (undefined1 **)auStack_188;
        ppuStack_3e4 = apuStack_208;
        puStack_3e8 = (undefined1 *)0x42e664;
        D3DXMatrixMultiply();
        puStack_3e8 = auStack_214;
        puStack_3ec = DAT_00a6f08c;
        ppuStack_3f0 = DAT_008b84b4;
        ppuStack_3f4 = (undefined1 **)0x42e683;
        (**(code **)(*DAT_008b84b4 + 0xb0))();
      }
      param_1 = local_37c;
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      ppuStack_3b4 = apuStack_1d8;
      piStack_3b8 = (int *)0x42e6ac;
      D3DXMatrixMultiply();
      piStack_3b8 = aiStack_1e4;
      ppuStack_3bc = DAT_00a6f094;
      ppuStack_3c0 = DAT_008b84b4;
      ppuStack_3c4 = (undefined1 **)0x42e6cb;
      (**(code **)(*DAT_008b84b4 + 0xb0))();
    }
    goto LAB_0042e7e7;
  }
  if (*(int *)(param_2 + 0x1a4) == 0) {
    if (*(char *)(param_2 + 0x1a2) != '\0') {
      if (DAT_00a6eefc != DAT_00a6ef20) {
        (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))();
        DAT_00a6ef20 = iVar7;
      }
      goto LAB_0042e7ad;
    }
  }
  else {
    if (DAT_00a6ef08 != DAT_00a6ef20) {
      (**(code **)(**(int **)(DAT_00a6ef08 + 8) + 0x14))();
      DAT_00a6ef20 = iVar3;
    }
LAB_0042e7ad:
    FUN_0041ced0();
  }
  FUN_0041d120();
  if (DAT_00a6ec05 != '\0') {
    DAT_00a6ec05 = '\0';
    ppuStack_3b4 = DAT_00a6ed00;
    piStack_3b8 = (int *)0x42e7e7;
    (**(code **)(*DAT_00a6ed00 + 0xe4))();
  }
LAB_0042e7e7:
  FUN_00432a40();
  fStack_390 = 0.0;
  piStack_38c = (int *)0x0;
  puStack_388 = (undefined1 *)0x0;
  pfVar4 = (float *)FUN_00414630(auStack_158);
  pfVar10 = afStack_318;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  piStack_2e4 = piStack_38c;
  puStack_2e0 = puStack_388;
  fStack_2e8 = fStack_390;
  uStack_2dc = uStack_384;
  ppuStack_3b4 = (undefined1 **)0x42e86b;
  puVar5 = (undefined4 *)FUN_00410d10((void *)(param_2 + 0x140),&fStack_390,&fStack_2e8);
  uStack_268 = *puVar5;
  uStack_264 = puVar5[1];
  uStack_260 = puVar5[2];
  uStack_25c = puVar5[3];
  ppuStack_3b4 = (undefined1 **)0x42e8a9;
  pfVar4 = (float *)FUN_00432160((void *)(param_2 + 0x140),afStack_2d8,afStack_318);
  pfVar10 = afStack_298;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar4 = afStack_298;
  pfVar10 = afStack_318;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  afStack_318[3] = 0.0;
  uStack_2fc = 0;
  uStack_2ec = 0;
  uStack_2dc = 0x3f800000;
  pfVar4 = afStack_318;
  pfVar10 = &fStack_258;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar10 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar10 = pfVar10 + 1;
  }
  ppuStack_3b4 = (undefined1 **)auStack_218;
  piStack_3b8 = (int *)0x42e920;
  D3DXMatrixMultiply();
  uStack_334 = *(undefined4 *)(param_2 + 0x170);
  uStack_330 = *(undefined4 *)(param_2 + 0x174);
  uStack_32c = *(undefined4 *)(param_2 + 0x178);
  uStack_328 = 0;
  piStack_3b8 = (int *)(auStack_396 + -6);
  ppuStack_3bc = DAT_00a6ef6c;
  ppuStack_3c0 = DAT_008b84b4;
  puStack_394 = (undefined1 *)(DAT_01d9e478 * *(float *)(param_2 + 0x1c4));
  fStack_390 = 1.0;
  ppuStack_3c4 = (undefined1 **)0x42e9a7;
  (**(code **)(*DAT_008b84b4 + 0x88))();
  ppuStack_3c4 = (undefined1 **)(param_2 + 0x1cc);
  piStack_3c8 = (int *)DAT_00a6ef74;
  ppuStack_3cc = DAT_008b84b4;
  (**(code **)(*DAT_008b84b4 + 0x88))();
  ppuStack_3d4 = DAT_00a6f0ac;
  ppuStack_3d8 = DAT_008b84b4;
  puStack_3dc = (undefined1 *)0x42e9e4;
  (**(code **)(*DAT_008b84b4 + 0x88))();
  puStack_3dc = auStack_288;
  ppuStack_3e0 = DAT_00a6f084;
  ppuStack_3e4 = DAT_008b84b4;
  puStack_3e8 = (undefined1 *)0x42ea03;
  (**(code **)(*DAT_008b84b4 + 0xb0))();
  puStack_3e8 = auStack_254;
  puStack_3ec = DAT_00a6f074;
  ppuStack_3f0 = DAT_008b84b4;
  ppuStack_3f4 = (undefined1 **)0x42ea22;
  (**(code **)(*DAT_008b84b4 + 0xb0))();
  if (cStack_40 != '\0') {
    ppuStack_3fc = *(undefined1 ***)(param_1 + 0x18af74);
    ppuStack_3f4 = (undefined1 **)&uStack_260;
    pcStack_3f8 = "matViewProj";
    (**(code **)(*ppuStack_3fc + 0xb0))();
  }
  uVar9 = 0;
  ppuStack_3f4 = (undefined1 **)0x0;
  pcStack_3f8 = (char *)0x3b9aca00;
  ppuStack_3fc = DAT_008b84cc;
  puVar5 = (undefined4 *)0x42ea65;
  lVar12 = __allrem(DAT_008b84c8);
  ppuStack_3c0 = (undefined1 **)((ulonglong)lVar12 >> 0x20);
  ppuStack_3f4 = (undefined1 **)(float)((float10)lVar12 / (float10)100000.0);
  ppuStack_3c4 = ppuStack_3f4;
  if ((float)ppuStack_3f4 != _DAT_00a6ecec) {
    pcStack_3f8 = (char *)DAT_00a6ef8c;
    ppuStack_3fc = DAT_008b84b4;
    _DAT_00a6ecec = (float)ppuStack_3f4;
    (**(code **)(*DAT_008b84b4 + 0x78))();
  }
  if (*(char *)(param_2 + 0x1a1) != '\0') {
    ppuStack_3d8 = *(undefined1 ***)(param_2 + 0x1ac);
    ppuStack_3f4 = (undefined1 **)auStack_2a0;
    ppuStack_3d4 = *(undefined1 ***)(param_2 + 0x1b0);
    pcStack_3f8 = (char *)0x0;
    ppuStack_3fc = &puStack_2e0;
    ppuStack_3cc = *(undefined1 ***)(param_2 + 0x1b8);
    D3DXMatrixInverse();
    puVar5 = &uStack_2ec;
    D3DXMatrixTranspose(puVar5,puVar5);
    D3DXPlaneTransform(&ppuStack_3bc,&puStack_3ec,&uStack_2f4);
    D3DXMatrixInverse(&local_380,0,auStack_200);
    D3DXMatrixTranspose(&piStack_38c,&piStack_38c);
    D3DXPlaneTransform(&ppuStack_3cc,&puStack_3dc,&puStack_394);
    (**(code **)(*DAT_00a6ed00 + 0xdc))(DAT_00a6ed00,0,&ppuStack_3d8);
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x98,1);
  }
  *(undefined4 *)(param_1 + 0x180284) = 0;
  *(undefined4 *)(param_1 + 0x18027c) = 0;
  *(undefined4 *)(param_1 + 0x180280) = 0;
  if (cStack_40 != '\0') {
    ppuStack_3c4 = *(undefined1 ***)(param_1 + 0x18bacc);
    if (cStack_3c == '\0') {
      ppuStack_3f4 = (undefined1 **)0x0;
      pcStack_3f8 = (char *)0xa8;
      ppuStack_3fc = DAT_00a6ed00;
      (**(code **)(*DAT_00a6ed00 + 0xe4))();
    }
    else {
      ppuStack_3fc = *(undefined1 ***)(*(int *)(param_2 + 0x22c) + 4);
      ppuStack_3f4 = (undefined1 **)0xffffffff;
      if (*(int *)(param_1 + 0x18babc) == 0) {
        pcStack_3f8 = *(char **)(*(int *)(param_2 + 0x22c) + 0x28);
      }
      else {
        pcStack_3f8 = (char *)0x0;
      }
      FUN_0042c1e0();
      ppuStack_3f4 = (undefined1 **)0x0;
      pcStack_3f8 = (char *)0x3f800000;
      ppuStack_3fc = (undefined1 **)0xffffffff;
      puVar5 = (undefined4 *)0x0;
      (**(code **)(*DAT_00a6ed00 + 0xac))(DAT_00a6ed00,0,0,3);
    }
    if (DAT_00a6ec05 != '\0') {
      DAT_00a6ec05 = '\0';
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,0);
    }
    FUN_0041ced0(0);
    FUN_0041d120(0);
    iVar7 = DAT_00a6eefc;
    if (DAT_00a6eefc != DAT_00a6ef20) {
      (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
      DAT_00a6ef20 = iVar7;
    }
    uVar13 = 0;
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa1,0);
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0x78))
              (*(int **)(param_1 + 0x18af74),"far_clip",*(undefined4 *)(param_2 + 0x194));
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xc3,DAT_0085f0a8);
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xaf,DAT_0085f0a4);
    if (*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2 != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_2 + 0x208) + uVar9 * 4);
        iVar7 = *(int *)(iVar7 + 0x938) - *(int *)(iVar7 + 0x934) >> 2;
        FUN_00435250(param_2,auStack_2ac,uVar9);
        if ((DAT_00861a18 != 0) && (iVar7 != 0)) {
          uVar9 = (uVar9 - 1) + iVar7;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)(*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2));
    }
    if (cStack_88 == '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa8,0xf);
    }
    else {
      if (*(int *)(param_1 + 0x18babc) == 0) {
        uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x22c) + 0x28);
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x22c) + 8);
      }
      FUN_0042c1e0(uVar13,uVar6,0xffffffff);
      in_stack_fffffbac = 0;
      (**(code **)(*DAT_00a6ed00 + 0xac))(DAT_00a6ed00,0,0,2,0,0x3f800000,0);
    }
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xc3,0);
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xaf,in_stack_fffffbac);
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa1,1);
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0x108))(*(int **)(param_1 + 0x18af74));
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0x10c))(*(int **)(param_1 + 0x18af74));
    *(undefined4 *)(param_1 + 0x180280) = 0;
  }
  uVar9 = 0;
  iVar7 = *(int *)(*(int *)(param_2 + 0x22c) + 4);
  if (((cStack_3c == '\0') || (iVar7 == 0)) || (*(char *)(iVar7 + 0xa0) == '\0')) {
    ppuStack_3f4 = (undefined1 **)0x0;
    pcStack_3f8 = (char *)DAT_00a6efe4;
    ppuStack_3fc = DAT_008b84b4;
    (**(code **)(*DAT_008b84b4 + 0x58))();
  }
  else {
    ppuStack_3c4 = (undefined1 **)(1.0 / (float)*(int *)(iVar7 + 0xb4));
    ppuStack_3e0 = (undefined1 **)(1.0 / (float)*(int *)(iVar7 + 0xb8));
    ppuStack_3d8 = (undefined1 **)((float)ppuStack_3c4 * 0.5);
    ppuStack_3d4 = (undefined1 **)((float)ppuStack_3e0 * 0.5);
    ppuStack_3f4 = (undefined1 **)0x42eebe;
    ppuStack_3cc = ppuStack_3e0;
    ppuStack_3f4 = (undefined1 **)FUN_00454b40();
    pcStack_3f8 = (char *)DAT_00a6efd4;
    ppuStack_3fc = DAT_008b84b4;
    (**(code **)(*DAT_008b84b4 + 0xd0))();
    puVar5 = DAT_00a6efe4;
    (**(code **)(*DAT_008b84b4 + 0x58))(DAT_008b84b4,DAT_00a6efe4,1);
    puStack_3dc = (undefined1 *)(1.0 / *(float *)(param_2 + 0x194));
    (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6efec,puStack_3dc);
    (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,DAT_00a6eff4,&ppuStack_3fc);
    if ((*(int *)(param_1 + 0x1802a8) != 0) &&
       (*(char *)(*(int *)(param_1 + 0x1802a8) + 0xa0) != '\0')) {
      uVar13 = FUN_00454b40();
      (**(code **)(*DAT_008b84b4 + 0xd0))(DAT_008b84b4,DAT_00a6efdc,uVar13);
    }
  }
  (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6effc,_DAT_00861a10);
  (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f0bc,DAT_01d9e480);
  if (((char)puVar5 != '\0') &&
     (((*(int *)(param_2 + 0x200) == 0 || (*(char *)(*(int *)(param_2 + 0x200) + 0x2c) == '\0')) ||
      (puVar5 = (undefined4 *)0x1, DAT_00861910 == 0)))) {
    puVar5 = (undefined4 *)0x0;
  }
  if (*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2 != 0) {
    do {
      iVar7 = *(int *)(*(int *)(param_2 + 0x208) + uVar9 * 4);
      iVar7 = *(int *)(iVar7 + 0x938) - *(int *)(iVar7 + 0x934) >> 2;
      FUN_0042d3b0(param_2,uVar9,&fStack_2e8,auStack_228,puVar5);
      if ((DAT_00861a18 != 0) && (iVar7 != 0)) {
        uVar9 = (uVar9 - 1) + iVar7;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2));
  }
  if (*(int *)(param_1 + 0x180280) != 0) {
    (**(code **)(*DAT_008b84b4 + 0x108))(DAT_008b84b4);
    (**(code **)(*DAT_008b84b4 + 0x10c))(DAT_008b84b4);
  }
  if (*(char *)(param_1 + 0x1c) != '\0') {
    (**(code **)(*DAT_00a6ed00 + 400))(DAT_00a6ed00,1,0,0,0);
    (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,0,1);
    (**(code **)(*DAT_00a6ed00 + 0x198))(DAT_00a6ed00,1,1);
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  return;
}

