// rglRenderer::render_rc_hlsl(rglRender_context*, bool, bool)  Windows 0x42df50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042df50(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  longlong lVar11;
  undefined4 in_stack_fffffbac;
  undefined4 uVar12;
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
  undefined1 **ppuStack_3d0;
  undefined1 **ppuStack_3cc;
  int *piStack_3c8;
  undefined1 **ppuStack_3c4;
  undefined1 **ppuStack_3c0;
  undefined1 **ppuStack_3bc;
  int *piStack_3b8;
  undefined1 **ppuStack_3b4;
  undefined1 **ppuStack_3b0;
  undefined4 local_3ac;
  undefined1 *puVar13;
  undefined1 auStack_396 [2];
  undefined1 *puStack_394;
  undefined4 uStack_390;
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
  undefined1 auStack_34c [12];
  undefined4 uStack_340;
  undefined1 *puStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 auStack_318 [4];
  undefined1 auStack_308 [12];
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined1 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined1 **ppuStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 *apuStack_2bc [4];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [8];
  undefined4 auStack_298 [4];
  undefined1 auStack_288 [32];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined1 auStack_254 [44];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [12];
  undefined1 *apuStack_208 [2];
  undefined1 auStack_200 [28];
  int aiStack_1e4 [3];
  undefined1 *apuStack_1d8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [12];
  undefined1 *apuStack_17c [9];
  undefined1 auStack_158 [20];
  undefined1 auStack_144 [32];
  int aiStack_124 [36];
  undefined1 *apuStack_94 [3];
  char cStack_88;
  undefined4 auStack_84 [17];
  char cStack_40;
  char cStack_3c;
  
  iVar3 = DAT_00a6ef08;
  iVar6 = DAT_00a6eefc;
  piVar7 = aiStack_124;
  local_380 = 10;
  do {
    piVar7 = piVar7 + 4;
    local_380 = local_380 + -1;
    piVar7[-1] = 0;
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = 0x3f800000;
  } while (local_380 != 0);
  local_374 = local_374 & 0xffffff00;
  local_37c = param_1;
  if (((*(char *)(param_2 + 0x1a2) == '\0') && (*(int *)(param_2 + 0x1a4) == 0)) &&
     (*(char *)(param_2 + 0x1a3) == '\0')) {
    local_3ac = (int *)(*(float *)(param_2 + 0x158) * 0.5 * *(float *)(param_2 + 0x158) - 0.28);
    if ((float)local_3ac < 0.0) {
      local_3ac = (int *)0.0;
    }
    ppuStack_3b0 = (undefined1 **)DAT_00a6f044;
    ppuStack_3b4 = DAT_008b84b4;
    piStack_3b8 = (int *)0x42e013;
    (**(code **)(*DAT_008b84b4 + 0x78))();
    if (*(int *)(param_2 + 0x200) == 0) {
      piStack_3b8 = (int *)0x10;
      ppuStack_3bc = (undefined1 **)(auStack_396 + -6);
      puStack_394 = (undefined1 *)0x0;
      uStack_390 = 0x3f800000;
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
      ppuStack_3d0 = DAT_008b84b4;
      ppuStack_3d4 = (undefined1 **)0x42e72b;
      (**(code **)(*DAT_008b84b4 + 0x88))();
      if (DAT_00a6ec05 != '\0') {
        local_3ac = (int *)0x0;
        DAT_00a6ec05 = '\0';
        ppuStack_3b0 = (undefined1 **)0x1c;
        ppuStack_3b4 = DAT_00a6ed00;
        piStack_3b8 = (int *)0x42e753;
        (**(code **)(*DAT_00a6ed00 + 0xe4))();
      }
    }
    else {
      fVar1 = *(float *)(*(int *)(param_2 + 0x200) + 0x24);
      bVar10 = *(float *)(param_2 + 0x178) < fVar1;
      if (*(char *)(param_2 + 0x1a9) != '\0') {
        bVar10 = fVar1 <= *(float *)(param_2 + 0x178);
      }
      if (DAT_00a6ec05 != '\x01') {
        piStack_3b8 = (int *)0x1;
        DAT_00a6ec05 = '\x01';
        ppuStack_3bc = (undefined1 **)0x1c;
        ppuStack_3c0 = DAT_00a6ed00;
        ppuStack_3c4 = (undefined1 **)0x42e06b;
        (**(code **)(*DAT_00a6ed00 + 0xe4))();
      }
      if (((!bVar10) || (DAT_008b82a0 == 0)) || (*(int *)(DAT_008b82a0 + 0x1938c) != 0)) {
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
      uVar8 = 1;
      uStack_338 = 0xbf800000;
      bVar10 = false;
      puStack_394 = (undefined1 *)0x0;
      uStack_390 = 0x3f800000;
      puStack_35c = (undefined1 *)0x3c23d70a;
      puStack_358 = (undefined1 *)0x3c23d70a;
      puStack_354 = (undefined1 *)0x3c23d70a;
      if (1 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2)) {
        iVar6 = *(int *)(param_2 + 0x1e8);
        puVar4 = auStack_84;
        piVar7 = aiStack_124 + 3;
        do {
          piVar2 = *(int **)(iVar6 + uVar8 * 4);
          if (*piVar2 == 2) {
            if (!bVar10) {
              puStack_394 = (undefined1 *)piVar2[3];
              uStack_390 = 0x3f800000;
              iVar3 = *(int *)(iVar6 + uVar8 * 4);
              uStack_340 = *(undefined4 *)(iVar3 + 0x44);
              puStack_33c = *(undefined1 **)(iVar3 + 0x48);
              uStack_338 = *(undefined4 *)(iVar3 + 0x4c);
              bVar10 = true;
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
              piVar7[-3] = local_37c;
              piVar7[-2] = iStack_378;
              iVar6 = *(int *)(param_2 + 0x1e8);
              piVar7[-1] = local_374;
              *piVar7 = 0x3f800000;
              iVar3 = *(int *)(iVar6 + uVar8 * 4);
              *puVar4 = *(undefined4 *)(iVar3 + 0x24);
              puVar4[1] = *(undefined4 *)(iVar3 + 0x28);
              puVar4[2] = *(undefined4 *)(iVar3 + 0x2c);
              piVar7 = piVar7 + 4;
              puVar4 = puVar4 + 3;
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2));
        if (piStack_38c != (int *)0x0) {
          uStack_350 = 0x3f800000;
          if ((float)puStack_358 <= (float)puStack_354) {
            puVar13 = puStack_354;
          }
          else {
            puVar13 = puStack_358;
          }
          if ((float)puVar13 < (float)puStack_35c) {
            puVar13 = puStack_35c;
          }
          fVar1 = 1.0 / (float)puVar13;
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
      ppuStack_3d0 = DAT_00a6f00c;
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
        ppuStack_3bc = (undefined1 **)0x0;
        piStack_3b8 = (int *)0x0;
        ppuStack_3c4 = (undefined1 **)0xbf800000;
        ppuStack_3b4 = (undefined1 **)0x0;
        ppuStack_3b0 = (undefined1 **)0x0;
        puStack_394 = (undefined1 *)0xbf800000;
      }
      else {
        piVar7 = *(int **)(param_2 + 0x1e8);
        piVar2 = (int *)*piVar7;
        if (*piVar2 != 2) goto LAB_0042e406;
        puStack_394 = *(undefined1 **)(*piVar7 + 0x4c);
        iVar6 = *piVar7;
        if ((*(byte *)(iVar6 + 0x6c) & 2) == 0) {
          ppuStack_3d0 = (undefined1 **)CONCAT31(ppuStack_3d0._1_3_,1);
          ppuStack_3f4 = (undefined1 **)
                         (*(float *)(iVar6 + 0xc) * *(float *)(iVar6 + 0xc) +
                         *(float *)(iVar6 + 4) * *(float *)(iVar6 + 4) +
                         *(float *)(iVar6 + 8) * *(float *)(iVar6 + 8));
          if ((float)ppuStack_3f4 <= 0.010000001) goto LAB_0042e3b1;
        }
        else {
LAB_0042e3b1:
          ppuStack_3d0 = (undefined1 **)((uint)ppuStack_3d0 & 0xffffff00);
        }
        ppuStack_3bc = (undefined1 **)(DAT_01d9e47c * (float)piVar2[1]);
        piStack_3b8 = (int *)(DAT_01d9e47c * (float)piVar2[2]);
        ppuStack_3c4 = (undefined1 **)(DAT_01d9e47c * (float)piVar2[3]);
        ppuStack_3b0 = (undefined1 **)(DAT_01d9e47c * 0.0);
        ppuStack_3b4 = ppuStack_3c4;
      }
      ppuStack_3cc = ppuStack_3bc;
      piStack_3c8 = piStack_3b8;
      ppuStack_3c0 = ppuStack_3b0;
      D3DXVec3Normalize(auStack_396 + -6,auStack_396 + -6);
      (**(code **)(*DAT_008b84b4 + 0x50))(DAT_008b84b4,DAT_00a6f02c,auStack_396 + -0xe,0xc);
      (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,DAT_00a6f034,&ppuStack_3d4);
      if (((DAT_00dcf460 != 0) && (iVar6 = *(int *)(*(int *)(param_2 + 0x200) + 0x30), iVar6 != 0))
         && (*(char *)(iVar6 + 0xa0) != '\0')) {
        local_3ac = (int *)0x42e4d6;
        local_3ac = (int *)FUN_00454b40();
        ppuStack_3b0 = DAT_00a6efc4;
        ppuStack_3b4 = DAT_008b84b4;
        piStack_3b8 = (int *)0x42e4ee;
        (**(code **)(*DAT_008b84b4 + 0xd0))();
        piStack_3b8 = (int *)(1.0 / (float)*(int *)(*(int *)(*(int *)(param_2 + 0x200) + 0x30) +
                                                   0xb4));
        ppuStack_3bc = DAT_00a6f04c;
        ppuStack_3c0 = DAT_008b84b4;
        ppuStack_3c4 = (undefined1 **)0x42e529;
        piStack_38c = piStack_3b8;
        (**(code **)(*DAT_008b84b4 + 0x78))();
        ppuStack_3c4 = ppuStack_3b0;
        piStack_3c8 = DAT_00a6f054;
        ppuStack_3cc = DAT_008b84b4;
        ppuStack_3d0 = (undefined1 **)0x42e545;
        (**(code **)(*DAT_008b84b4 + 0x78))();
        ppuStack_3d0 = apuStack_2bc;
        ppuStack_3d4 = (undefined1 **)0x42e55b;
        FUN_00432a40();
        ppuStack_3d0 = &puStack_33c;
        ppuStack_3d4 = (undefined1 **)0x42e571;
        FUN_00432ac0();
        iVar6 = *(int *)(*(int *)(param_2 + 0x200) + 0x30);
        ppuStack_3bc = (undefined1 **)(0.5 / (float)*(int *)(iVar6 + 0xb4) + 0.5);
        fStack_2c8 = 0.5 / (float)*(int *)(iVar6 + 0xb8) + 0.5;
        uStack_2fc = 0x3f000000;
        uStack_2f8 = 0;
        uStack_2f4 = 0;
        uStack_2f0 = 0;
        uStack_2ec = 0;
        uStack_2e8 = 0xbf000000;
        piStack_2e4 = (int *)0x0;
        puStack_2e0 = (undefined1 *)0x0;
        uStack_2dc = 0;
        uStack_2d8 = 0;
        uStack_2d4 = 0x3f800000;
        uStack_2d0 = 0;
        ppuStack_3d0 = apuStack_2bc;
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
      local_3ac = (int *)(param_2 + 0x230);
      ppuStack_3b0 = (undefined1 **)(param_2 + 0x270);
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
        local_3ac = *(int **)(DAT_00a6eefc + 8);
        ppuStack_3b0 = (undefined1 **)0x42e7a5;
        (**(code **)(*local_3ac + 0x14))();
        DAT_00a6ef20 = iVar6;
      }
      local_3ac = (int *)0x1;
      goto LAB_0042e7ad;
    }
  }
  else {
    if (DAT_00a6ef08 != DAT_00a6ef20) {
      local_3ac = *(int **)(DAT_00a6ef08 + 8);
      ppuStack_3b0 = (undefined1 **)0x42e77d;
      (**(code **)(*local_3ac + 0x14))();
      DAT_00a6ef20 = iVar3;
    }
    local_3ac = (int *)0x0;
LAB_0042e7ad:
    ppuStack_3b0 = (undefined1 **)0x42e7b7;
    FUN_0041ced0();
  }
  local_3ac = (int *)0x0;
  ppuStack_3b0 = (undefined1 **)0x42e7c3;
  FUN_0041d120();
  if (DAT_00a6ec05 != '\0') {
    local_3ac = (int *)0x0;
    DAT_00a6ec05 = '\0';
    ppuStack_3b0 = (undefined1 **)0x1c;
    ppuStack_3b4 = DAT_00a6ed00;
    piStack_3b8 = (int *)0x42e7e7;
    (**(code **)(*DAT_00a6ed00 + 0xe4))();
  }
LAB_0042e7e7:
  local_3ac = (int *)auStack_198;
  ppuStack_3b0 = (undefined1 **)0x42e7f7;
  FUN_00432a40();
  local_3ac = (int *)auStack_158;
  uStack_390 = 0;
  piStack_38c = (int *)0x0;
  puStack_388 = (undefined1 *)0x0;
  ppuStack_3b0 = (undefined1 **)0x42e812;
  puVar4 = (undefined4 *)FUN_00414630();
  puVar9 = auStack_318;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  piStack_2e4 = piStack_38c;
  puStack_2e0 = puStack_388;
  local_3ac = &uStack_2e8;
  ppuStack_3b0 = (undefined1 **)&uStack_390;
  uStack_2e8 = uStack_390;
  uStack_2dc = uStack_384;
  ppuStack_3b4 = (undefined1 **)0x42e86b;
  puVar4 = (undefined4 *)FUN_00410d10();
  uStack_268 = *puVar4;
  uStack_264 = puVar4[1];
  uStack_260 = puVar4[2];
  uStack_25c = puVar4[3];
  local_3ac = auStack_318;
  ppuStack_3b0 = (undefined1 **)&uStack_2d8;
  ppuStack_3b4 = (undefined1 **)0x42e8a9;
  puVar4 = (undefined4 *)FUN_00432160();
  puVar9 = auStack_298;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  puVar4 = auStack_298;
  puVar9 = auStack_318;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  auStack_318[3] = 0;
  uStack_2fc = 0;
  uStack_2ec = 0;
  uStack_2dc = 0x3f800000;
  local_3ac = (int *)auStack_198;
  puVar4 = auStack_318;
  puVar9 = &uStack_258;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  ppuStack_3b0 = (undefined1 **)&uStack_258;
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
  uStack_390 = 0x3f800000;
  ppuStack_3c4 = (undefined1 **)0x42e9a7;
  (**(code **)(*DAT_008b84b4 + 0x88))();
  ppuStack_3c4 = (undefined1 **)(param_2 + 0x1cc);
  piStack_3c8 = (int *)DAT_00a6ef74;
  ppuStack_3cc = DAT_008b84b4;
  ppuStack_3d0 = (undefined1 **)0x42e9c5;
  (**(code **)(*DAT_008b84b4 + 0x88))();
  ppuStack_3d0 = (undefined1 **)auStack_34c;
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
  uVar8 = 0;
  ppuStack_3f4 = (undefined1 **)0x0;
  pcStack_3f8 = (char *)0x3b9aca00;
  ppuStack_3fc = DAT_008b84cc;
  puVar4 = (undefined4 *)0x42ea65;
  lVar11 = __allrem(DAT_008b84c8);
  ppuStack_3c0 = (undefined1 **)((ulonglong)lVar11 >> 0x20);
  ppuStack_3f4 = (undefined1 **)(float)((float10)lVar11 / (float10)100000.0);
  ppuStack_3c4 = ppuStack_3f4;
  if ((float)ppuStack_3f4 != (float)_DAT_00a6ecec) {
    pcStack_3f8 = (char *)DAT_00a6ef8c;
    ppuStack_3fc = DAT_008b84b4;
    _DAT_00a6ecec = (undefined1 *)ppuStack_3f4;
    (**(code **)(*DAT_008b84b4 + 0x78))();
  }
  if (*(char *)(param_2 + 0x1a1) != '\0') {
    ppuStack_3d8 = *(undefined1 ***)(param_2 + 0x1ac);
    ppuStack_3f4 = (undefined1 **)auStack_2a0;
    ppuStack_3d4 = *(undefined1 ***)(param_2 + 0x1b0);
    pcStack_3f8 = (char *)0x0;
    ppuStack_3fc = &puStack_2e0;
    ppuStack_3d0 = *(undefined1 ***)(param_2 + 0x1b4);
    ppuStack_3cc = *(undefined1 ***)(param_2 + 0x1b8);
    D3DXMatrixInverse();
    puVar4 = &uStack_2ec;
    D3DXMatrixTranspose(puVar4,puVar4);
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
      puVar4 = (undefined4 *)0x0;
      (**(code **)(*DAT_00a6ed00 + 0xac))(DAT_00a6ed00,0,0,3);
    }
    if (DAT_00a6ec05 != '\0') {
      DAT_00a6ec05 = '\0';
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,0);
    }
    FUN_0041ced0(0);
    FUN_0041d120(0);
    iVar6 = DAT_00a6eefc;
    if (DAT_00a6eefc != DAT_00a6ef20) {
      (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
      DAT_00a6ef20 = iVar6;
    }
    uVar12 = 0;
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa1,0);
    (**(code **)(**(int **)(param_1 + 0x18af74) + 0x78))
              (*(int **)(param_1 + 0x18af74),"far_clip",*(undefined4 *)(param_2 + 0x194));
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xc3,DAT_0085f0a8);
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xaf,DAT_0085f0a4);
    if (*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2 != 0) {
      do {
        iVar6 = *(int *)(*(int *)(param_2 + 0x208) + uVar8 * 4);
        iVar6 = *(int *)(iVar6 + 0x938) - *(int *)(iVar6 + 0x934) >> 2;
        FUN_00435250(param_2,auStack_2ac,uVar8);
        if ((DAT_00861a18 != 0) && (iVar6 != 0)) {
          uVar8 = (uVar8 - 1) + iVar6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2));
    }
    if (cStack_88 == '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa8,0xf);
    }
    else {
      if (*(int *)(param_1 + 0x18babc) == 0) {
        uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x22c) + 0x28);
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x22c) + 8);
      }
      FUN_0042c1e0(uVar12,uVar5,0xffffffff);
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
  uVar8 = 0;
  iVar6 = *(int *)(*(int *)(param_2 + 0x22c) + 4);
  if (((cStack_3c == '\0') || (iVar6 == 0)) || (*(char *)(iVar6 + 0xa0) == '\0')) {
    ppuStack_3f4 = (undefined1 **)0x0;
    pcStack_3f8 = (char *)DAT_00a6efe4;
    ppuStack_3fc = DAT_008b84b4;
    (**(code **)(*DAT_008b84b4 + 0x58))();
  }
  else {
    ppuStack_3d0 = (undefined1 **)(1.0 / (float)*(int *)(iVar6 + 0xb4));
    ppuStack_3e0 = (undefined1 **)(1.0 / (float)*(int *)(iVar6 + 0xb8));
    ppuStack_3d8 = (undefined1 **)((float)ppuStack_3d0 * 0.5);
    ppuStack_3d4 = (undefined1 **)((float)ppuStack_3e0 * 0.5);
    ppuStack_3f4 = (undefined1 **)0x42eebe;
    ppuStack_3cc = ppuStack_3e0;
    ppuStack_3c4 = ppuStack_3d0;
    ppuStack_3f4 = (undefined1 **)FUN_00454b40();
    pcStack_3f8 = (char *)DAT_00a6efd4;
    ppuStack_3fc = DAT_008b84b4;
    (**(code **)(*DAT_008b84b4 + 0xd0))();
    puVar4 = DAT_00a6efe4;
    (**(code **)(*DAT_008b84b4 + 0x58))(DAT_008b84b4,DAT_00a6efe4,1);
    puStack_3dc = (undefined1 *)(1.0 / *(float *)(param_2 + 0x194));
    (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6efec,puStack_3dc);
    (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,DAT_00a6eff4,&ppuStack_3fc);
    if ((*(int *)(param_1 + 0x1802a8) != 0) &&
       (*(char *)(*(int *)(param_1 + 0x1802a8) + 0xa0) != '\0')) {
      uVar12 = FUN_00454b40();
      (**(code **)(*DAT_008b84b4 + 0xd0))(DAT_008b84b4,DAT_00a6efdc,uVar12);
    }
  }
  (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6effc,_DAT_00861a10);
  (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f0bc,DAT_01d9e480);
  if (((char)puVar4 != '\0') &&
     (((*(int *)(param_2 + 0x200) == 0 || (*(char *)(*(int *)(param_2 + 0x200) + 0x2c) == '\0')) ||
      (puVar4 = (undefined4 *)0x1, DAT_00861910 == 0)))) {
    puVar4 = (undefined4 *)0x0;
  }
  if (*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_2 + 0x208) + uVar8 * 4);
      iVar6 = *(int *)(iVar6 + 0x938) - *(int *)(iVar6 + 0x934) >> 2;
      FUN_0042d3b0(param_2,uVar8,&uStack_2e8,auStack_228,puVar4);
      if ((DAT_00861a18 != 0) && (iVar6 != 0)) {
        uVar8 = (uVar8 - 1) + iVar6;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2));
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

