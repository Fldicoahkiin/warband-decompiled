// FUN_0075e390  Windows 0x75e390

/* WARNING: Removing unreachable block (ram,0x0075ec18) */
/* WARNING: Removing unreachable block (ram,0x0075ebe0) */
/* WARNING: Removing unreachable block (ram,0x0075ebfc) */
/* WARNING: Removing unreachable block (ram,0x0075ec32) */

void FUN_0075e390(undefined1 *param_1,int *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int *piVar12;
  float fVar13;
  ushort *puVar14;
  uint uVar15;
  uint *puVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float10 fVar33;
  uint local_374;
  uint local_370;
  undefined4 local_36c;
  float *local_368;
  uint local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float *local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  undefined4 *local_308;
  uint local_304;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2cc;
  float local_2c0 [15];
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  undefined4 *local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  uint local_21c;
  undefined1 auStack_218 [8];
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0 [4];
  float local_1a0 [3];
  int local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  uint local_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  uint local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  uint local_108;
  int local_104;
  float afStack_100 [23];
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float afStack_70 [27];
  
  local_104 = param_2[7];
  local_1b0[0] = (float)param_2[0x10] - (float)param_2[0xc];
  local_1a0[0] = (float)param_2[0xc];
  local_1a0[1] = (float)param_2[0xd];
  local_1b0[1] = (float)param_2[0x11] - (float)param_2[0xd];
  puVar16 = (uint *)*param_2;
  local_1a0[2] = (float)param_2[0xe];
  local_194 = param_2[0xf];
  local_1b0[2] = (float)param_2[0x12] - (float)param_2[0xe];
  local_1b0[3] = (float)param_2[0x13] - (float)param_2[0xf];
  iVar21 = param_2[3];
  if (iVar21 < 1) {
    iVar21 = 0x80;
  }
  local_21c = puVar16[1];
  uVar30 = *puVar16;
  piVar12 = TlsGetValue(DAT_02dad240);
  local_264 = (undefined4 *)piVar12[8];
  if ((undefined4 *)piVar12[0xb] < local_264 + iVar21 * 0x10 + 4) {
    local_264 = (undefined4 *)(**(code **)(*piVar12 + 0x14))(iVar21 * 0x40 + 0x10);
  }
  else {
    piVar12[8] = (int)(local_264 + iVar21 * 0x10 + 4);
  }
  local_308 = local_264;
  local_25c = DAT_02dad254;
  local_258 = DAT_02dad258;
  local_2c0[0] = *param_4 - *param_3;
  local_344 = param_3 + 2;
  local_260 = DAT_02dad250;
  local_254 = DAT_02dad25c;
  local_2c0[1] = param_4[1] - param_3[1];
  local_304 = 0xf;
  local_2c0[2] = param_4[2] - *local_344;
  local_2c0[3] = param_4[3] - param_3[3];
  local_2c0[4] = param_4[4] - param_3[4];
  local_2c0[5] = param_4[5] - param_3[5];
  local_2c0[6] = param_4[6] - param_3[6];
  local_2c0[7] = param_4[7] - param_3[7];
  local_2c0[8] = param_4[8] - param_3[8];
  local_2c0[9] = param_4[9] - param_3[9];
  local_2c0[10] = param_4[10] - param_3[10];
  local_2c0[0xb] = param_4[0xb] - param_3[0xb];
  fVar33 = (float10)FUN_00623ff0();
  fVar13 = 1.0 / (float)fVar33;
  fVar33 = (float10)FUN_00623ff0();
  fVar1 = 1.0 / (float)fVar33;
  fVar33 = (float10)FUN_00623ff0();
  fVar2 = 1.0 / (float)fVar33;
  fVar33 = (float10)FUN_00623ff0();
  fVar3 = 1.0 / (float)fVar33;
  local_340 = 1.0 / fVar13;
  local_2c0[0xc] = local_340;
  local_33c = 1.0 / fVar1;
  local_2c0[0xd] = local_33c;
  local_318 = 1.0 / fVar2;
  local_2c0[0xe] = local_318;
  local_314 = 1.0 / fVar3;
  local_284 = local_314;
  local_2c0[0] = fVar13 * local_2c0[0];
  local_2c0[1] = local_2c0[1] * fVar1;
  local_2c0[2] = fVar2 * local_2c0[2];
  local_2c0[3] = fVar3 * local_2c0[3];
  local_2c0[4] = fVar13 * local_2c0[4];
  local_2c0[5] = local_2c0[5] * fVar1;
  local_2c0[6] = local_2c0[6] * fVar2;
  local_2c0[7] = local_2c0[7] * fVar3;
  local_2f0 = 1.0;
  local_2c0[8] = local_2c0[8] * fVar13;
  local_2c0[9] = local_2c0[9] * fVar1;
  local_2e4 = 1.0;
  iVar21 = 0;
  local_2ec = 1.0;
  local_2e8 = 1.0;
  local_2c0[10] = fVar2 * local_2c0[10];
  local_364 = 0;
  local_2c0[0xb] = fVar3 * local_2c0[0xb];
  local_354 = 0.0;
  local_358 = 0.0;
  local_35c = 0.0;
  local_360 = 0.0;
  while( true ) {
    bVar8 = local_260 != *(float *)((int)local_2c0 + iVar21);
    bVar9 = local_25c != *(float *)((int)local_2c0 + iVar21 + 4);
    bVar10 = local_258 != *(float *)((int)local_2c0 + iVar21 + 8);
    bVar11 = local_254 != *(float *)((int)local_2c0 + iVar21 + 0xc);
    if (bVar8) {
      fVar13 = *(float *)((int)local_2c0 + iVar21);
    }
    else {
      fVar13 = local_2f0;
    }
    if (bVar9) {
      fVar1 = *(float *)((int)local_2c0 + iVar21 + 4);
    }
    else {
      fVar1 = local_2ec;
    }
    if (bVar10) {
      fVar2 = *(float *)((int)local_2c0 + iVar21 + 8);
    }
    else {
      fVar2 = local_2e8;
    }
    if (bVar11) {
      fVar3 = *(float *)((int)local_2c0 + iVar21 + 0xc);
    }
    else {
      fVar3 = local_2e4;
    }
    fVar13 = 1.0 / fVar13;
    local_250 = fVar13;
    fVar1 = 1.0 / fVar1;
    local_24c = fVar1;
    fVar2 = 1.0 / fVar2;
    local_248 = fVar2;
    fVar3 = 1.0 / fVar3;
    local_244 = fVar3;
    if (!bVar8) {
      fVar13 = local_260;
    }
    if (!bVar9) {
      fVar1 = local_25c;
    }
    if (!bVar10) {
      fVar2 = local_258;
    }
    if (!bVar11) {
      fVar3 = local_254;
    }
    *(float *)((int)afStack_100 + iVar21) = fVar13;
    *(float *)((int)afStack_100 + iVar21 + 4) = fVar1;
    *(float *)((int)afStack_100 + iVar21 + 8) = fVar2;
    *(float *)((int)afStack_100 + iVar21 + 0xc) = fVar3;
    fVar4 = *(float *)((int)local_1b0 + local_364);
    *(float *)((int)afStack_70 + iVar21 + 0x30) = fVar4 * fVar13 * 1.5259022e-05;
    *(float *)((int)afStack_70 + iVar21 + 0x34) = fVar4 * fVar1 * 1.5259022e-05;
    *(float *)((int)afStack_70 + iVar21 + 0x38) = fVar4 * fVar2 * 1.5259022e-05;
    *(float *)((int)afStack_70 + iVar21 + 0x3c) = fVar4 * fVar3 * 1.5259022e-05;
    fVar4 = *(float *)((int)local_1a0 + local_364);
    fVar5 = local_344[-1];
    fVar6 = *local_344;
    fVar7 = local_344[1];
    *(float *)((int)afStack_70 + iVar21) = (fVar4 - *(float *)(iVar21 + (int)param_3)) * fVar13;
    *(float *)((int)afStack_70 + iVar21 + 4) = fVar1 * (fVar4 - fVar5);
    *(float *)((int)afStack_70 + iVar21 + 8) = fVar2 * (fVar4 - fVar6);
    *(float *)((int)afStack_70 + iVar21 + 0xc) = (fVar4 - fVar7) * fVar3;
    iVar21 = iVar21 + 0x10;
    local_344 = local_344 + 4;
    if (0x2f < iVar21) break;
    local_364 = local_364 + 4;
  }
  local_210 = 1.0;
  local_20c = 1.0;
  local_208 = 1.0;
  local_204 = 1.0;
  local_338 = local_2c0[0xe];
  local_334 = local_284;
  local_320 = local_340;
  local_31c = local_33c;
LAB_0075ec50:
  do {
    if ((int)uVar30 < 0) {
      pfVar17 = (float *)(local_308 + 6);
      puVar24 = puVar16;
      do {
        puVar24 = (uint *)((int)puVar24 + (*puVar24 & 0x7ffffffc));
        uVar30 = uVar30 & 3;
        puVar25 = puVar24 + 2;
        if (((local_260 != local_2c0[uVar30 * 4] && local_254 != local_2c0[uVar30 * 4 + 3]) &&
            local_258 != local_2c0[uVar30 * 4 + 2]) && local_25c != local_2c0[uVar30 * 4 + 1]) {
          fVar13 = (float)(local_21c & 0xffff);
          fVar1 = (float)(local_21c >> 0x10);
          fVar3 = fVar13 * afStack_70[uVar30 * 4 + 0xc] + afStack_70[uVar30 * 4];
          local_2cc = afStack_70[uVar30 * 4 + 0xd] * fVar13 + afStack_70[uVar30 * 4 + 1];
          fVar2 = afStack_70[uVar30 * 4 + 0xe] * fVar13 + afStack_70[uVar30 * 4 + 2];
          fVar13 = fVar13 * afStack_70[uVar30 * 4 + 0xf] + afStack_70[uVar30 * 4 + 3];
          local_130 = afStack_70[uVar30 * 4] + fVar1 * afStack_70[uVar30 * 4 + 0xc];
          local_12c = afStack_70[uVar30 * 4 + 0xd] * fVar1 + afStack_70[uVar30 * 4 + 1];
          local_128 = afStack_70[uVar30 * 4 + 0xe] * fVar1 + afStack_70[uVar30 * 4 + 2];
          local_124 = fVar1 * afStack_70[uVar30 * 4 + 0xf] + afStack_70[uVar30 * 4 + 3];
          bVar8 = local_2c0[uVar30 * 4] < local_260;
          bVar9 = local_2c0[uVar30 * 4 + 1] < local_25c;
          bVar10 = local_2c0[uVar30 * 4 + 2] < local_258;
          bVar11 = local_2c0[uVar30 * 4 + 3] < local_254;
          if (((bVar11 && bVar10) && bVar9) && bVar8) {
            puVar16 = puVar25;
          }
          else {
            puVar16 = puVar24;
            puVar24 = puVar25;
          }
          if (bVar8) {
            local_200 = local_130;
          }
          else {
            local_200 = fVar3;
          }
          if (bVar9) {
            local_1fc = local_12c;
          }
          else {
            local_1fc = local_2cc;
          }
          if (bVar10) {
            local_1f8 = local_128;
          }
          else {
            local_1f8 = fVar2;
          }
          if (bVar11) {
            local_1f4 = local_124;
          }
          else {
            local_1f4 = fVar13;
          }
          if (!bVar8) {
            fVar3 = local_130;
          }
          if (!bVar9) {
            local_2cc = local_12c;
          }
          if (!bVar10) {
            fVar2 = local_128;
          }
          if (!bVar11) {
            fVar13 = local_124;
          }
          if (fVar3 < local_360) {
            uVar30 = 0;
          }
          else {
            uVar30 = 8;
          }
          if (local_2cc < local_35c) {
            uVar22 = 0;
          }
          else {
            uVar22 = 4;
          }
          if (fVar2 < local_358) {
            uVar31 = 0;
          }
          else {
            uVar31 = 2;
          }
          if (local_340 < local_200) {
            uVar26 = 0;
          }
          else {
            uVar26 = 8;
          }
          if (local_33c < local_1fc) {
            uVar32 = 0;
          }
          else {
            uVar32 = 4;
          }
          if (local_338 < local_1f8) {
            uVar27 = 0;
          }
          else {
            uVar27 = 2;
          }
          uVar22 = (local_354 <= fVar13 | uVar31 | uVar22 | uVar30) & local_304;
          uVar30 = (local_1f4 <= local_334 | uVar27 | uVar32 | uVar26) & local_304;
          if (uVar22 == 0) {
            puVar16 = puVar24;
          }
          else {
            if (uVar30 != 0) {
              if (local_360 <= local_200) {
                local_1d0 = local_200;
              }
              else {
                local_1d0 = local_360;
              }
              if (local_35c <= local_1fc) {
                local_1cc = local_1fc;
              }
              else {
                local_1cc = local_35c;
              }
              if (local_358 <= local_1f8) {
                local_1c8 = local_1f8;
              }
              else {
                local_1c8 = local_358;
              }
              if (local_354 <= local_1f4) {
                local_1c4 = local_1f4;
              }
              else {
                local_1c4 = local_354;
              }
              *local_308 = puVar24;
              local_308[4] = local_1d0;
              local_308[5] = local_1cc;
              local_308[6] = local_1c8;
              local_308[7] = local_1c4;
              local_308[8] = local_320;
              local_308[9] = local_31c;
              local_308[10] = local_318;
              local_308[0xb] = local_314;
              local_308[0xc] = uVar30;
              if (fVar3 < local_320) {
                local_320 = fVar3;
              }
              if (local_2cc < local_31c) {
                local_31c = local_2cc;
              }
              if (fVar2 < local_318) {
                local_318 = fVar2;
              }
              if (fVar13 < local_314) {
                local_314 = fVar13;
              }
              local_340 = local_210 * local_2c0[0xc];
              local_190 = local_340;
              local_33c = local_20c * local_2c0[0xd];
              local_18c = local_33c;
              local_338 = local_208 * local_2c0[0xe];
              local_188 = local_338;
              local_334 = local_204 * local_284;
              local_184 = local_334;
              if (local_320 <= local_340) {
                local_340 = local_320;
              }
              if (local_31c <= local_33c) {
                local_33c = local_31c;
              }
              if (local_318 <= local_338) {
                local_338 = local_318;
              }
              local_304 = uVar22;
              if (local_314 <= local_334) {
                uVar30 = *puVar16;
                local_21c = puVar16[1];
                local_334 = local_314;
                local_308 = local_308 + 0x10;
              }
              else {
                uVar30 = *puVar16;
                local_21c = puVar16[1];
                local_308 = local_308 + 0x10;
              }
              goto LAB_0075ec50;
            }
          }
          uVar30 = *puVar16;
          local_21c = puVar16[1];
          goto LAB_0075ec50;
        }
        local_368 = (float *)0x8;
        local_120 = (((float)(local_21c & 0xffff) / 65535.0) * local_1b0[uVar30] + local_1a0[uVar30]
                    ) - 1e-05;
        local_11c = local_120;
        local_118 = local_120;
        local_114 = local_120;
        local_150 = ((float)(local_21c >> 0x10) / 65535.0) * local_1b0[uVar30] + local_1a0[uVar30] +
                    1e-05;
        local_14c = local_150;
        local_148 = local_150;
        local_144 = local_150;
        if (local_150 < param_3[uVar30 * 4]) {
          local_368 = (float *)0x0;
        }
        if (local_150 < param_3[uVar30 * 4 + 1]) {
          uVar22 = 0;
        }
        else {
          uVar22 = 4;
        }
        if (local_150 < param_3[uVar30 * 4 + 2]) {
          uVar31 = 0;
        }
        else {
          uVar31 = 2;
        }
        uVar22 = param_3[uVar30 * 4 + 3] <= local_150 | uVar31 | uVar22 | (uint)local_368;
        local_370 = 8;
        if (param_3[uVar30 * 4] < local_120) {
          local_370 = 0;
        }
        local_368 = (float *)0x4;
        if (param_3[uVar30 * 4 + 1] < local_120) {
          local_368 = (float *)0x0;
        }
        if (param_3[uVar30 * 4 + 2] < local_120) {
          uVar31 = 0;
        }
        else {
          uVar31 = 2;
        }
        uVar22 = uVar22 & local_304;
        fVar13 = (float)((local_120 <= param_3[uVar30 * 4 + 3] | uVar31 | (uint)local_368 |
                         local_370) & local_304);
        if (uVar22 == 0) {
          if (fVar13 == 0.0) goto LAB_0075ffc6;
          puVar24 = puVar25;
        }
        else if (fVar13 != 0.0) {
          *local_308 = puVar25;
          pfVar17[-2] = local_360;
          local_308 = local_308 + 0x10;
          pfVar17[-1] = local_35c;
          *pfVar17 = local_358;
          pfVar17[1] = local_354;
          pfVar17[2] = local_320;
          pfVar17[3] = local_31c;
          pfVar17[4] = local_318;
          pfVar17[5] = local_314;
          pfVar17[6] = fVar13;
          pfVar17 = pfVar17 + 0x10;
          local_304 = uVar22;
        }
        uVar30 = *puVar24;
        local_21c = puVar24[1];
      } while ((int)uVar30 < 0);
    }
    if ((uVar30 == 0x7fffffff) || (local_344 = (float *)0x0, (int)local_21c < 1)) {
LAB_0075ffc6:
      pfVar17 = (float *)(local_308 + 10);
      fVar13 = local_204;
    }
    else {
      local_134 = uVar30 & 0x7fffffff;
      do {
        local_1f0 = local_1b0[0] * DAT_0086b6c0;
        puVar14 = (ushort *)(((int)local_344 + local_134) * 0x10 + local_104);
        local_36c = CONCAT22(puVar14[7],puVar14[3]);
        local_1ec = DAT_0086b6c4 * local_1b0[1];
        local_1e8 = local_1b0[2] * DAT_0086b6c8;
        local_1e4 = DAT_0086b6cc;
        local_1e0 = local_1a0[0] + local_1f0 * (float)*puVar14;
        local_1dc = local_1a0[1] + local_1ec * (float)puVar14[1];
        local_1d8 = local_1a0[2] + local_1e8 * (float)puVar14[2];
        local_1c0 = (float)puVar14[4] * local_1f0 + local_1a0[0];
        local_1bc = local_1ec * (float)puVar14[5] + local_1a0[1];
        local_280 = local_360;
        local_27c = local_35c;
        local_278 = local_358;
        local_274 = local_354;
        local_1b8 = local_1e8 * (float)puVar14[6] + local_1a0[2];
        local_330 = local_340;
        local_32c = local_33c;
        local_328 = local_338;
        local_324 = local_334;
        afStack_100[0xc] = local_1e0;
        local_364 = 0xf;
        afStack_100[0xd] = local_1e0;
        local_370 = 0;
        afStack_100[0xe] = local_1e0;
        afStack_100[0xf] = local_1e0;
        afStack_100[0x10] = local_1c0;
        afStack_100[0x11] = local_1c0;
        afStack_100[0x12] = local_1c0;
        afStack_100[0x13] = local_1c0;
        afStack_100[0x14] = local_1dc;
        afStack_100[0x15] = local_1dc;
        afStack_100[0x16] = local_1dc;
        local_a4 = local_1dc;
        local_a0 = local_1bc;
        local_9c = local_1bc;
        local_98 = local_1bc;
        local_94 = local_1bc;
        local_90 = local_1d8;
        local_8c = local_1d8;
        local_88 = local_1d8;
        local_84 = local_1d8;
        local_80 = local_1b8;
        local_7c = local_1b8;
        local_78 = local_1b8;
        local_74 = local_1b8;
        local_368 = afStack_100 + 0xc;
        do {
          local_250 = *local_368;
          local_24c = local_368[1];
          local_248 = local_368[2];
          local_244 = local_368[3];
          local_180 = local_368[4];
          local_17c = local_368[5];
          local_178 = local_368[6];
          local_174 = local_368[7];
          local_230 = local_180 - param_3[local_370 * 4];
          local_22c = local_17c - param_3[local_370 * 4 + 1];
          local_228 = local_178 - param_3[local_370 * 4 + 2];
          local_224 = local_174 - param_3[local_370 * 4 + 3];
          local_2e0 = (local_250 - param_3[local_370 * 4]) * afStack_100[local_370 * 4];
          local_2dc = afStack_100[local_370 * 4 + 1] * (local_24c - param_3[local_370 * 4 + 1]);
          local_2d8 = afStack_100[local_370 * 4 + 2] * (local_248 - param_3[local_370 * 4 + 2]);
          local_2d4 = afStack_100[local_370 * 4 + 3] * (local_244 - param_3[local_370 * 4 + 3]);
          local_230 = (local_180 - param_3[local_370 * 4]) * afStack_100[local_370 * 4];
          local_22c = afStack_100[local_370 * 4 + 1] * (local_17c - param_3[local_370 * 4 + 1]);
          local_228 = afStack_100[local_370 * 4 + 2] * (local_178 - param_3[local_370 * 4 + 2]);
          local_224 = afStack_100[local_370 * 4 + 3] * (local_174 - param_3[local_370 * 4 + 3]);
          fVar13 = afStack_100[local_370 * 4];
          if (NAN(fVar13) || 0.0 < fVar13 == (fVar13 == 0.0)) {
            uVar30 = 0;
          }
          else {
            uVar30 = 8;
          }
          if (afStack_100[local_370 * 4 + 1] < 0.0) {
            uVar22 = 0;
          }
          else {
            uVar22 = 4;
          }
          if (afStack_100[local_370 * 4 + 2] < 0.0) {
            uVar31 = 0;
          }
          else {
            uVar31 = 2;
          }
          uVar26 = (uint)(0.0 <= afStack_100[local_370 * 4 + 3]);
          local_164 = uVar26 | uVar31 | uVar22 | uVar30;
          if (afStack_100[local_370 * 4] == 0.0) {
            uVar32 = 8;
          }
          else {
            uVar32 = 0;
          }
          if (afStack_100[local_370 * 4 + 1] == 0.0) {
            uVar27 = 4;
          }
          else {
            uVar27 = 0;
          }
          if (afStack_100[local_370 * 4 + 2] == 0.0) {
            uVar18 = 2;
          }
          else {
            uVar18 = 0;
          }
          uVar15 = (uint)(afStack_100[local_370 * 4 + 3] == 0.0);
          local_108 = uVar15 | uVar18 | uVar27 | uVar32;
          fVar13 = param_3[local_370 * 4];
          if ((NAN(fVar13) || NAN(local_180)) || fVar13 < local_180 == (fVar13 == local_180)) {
            uVar23 = 0;
          }
          else {
            uVar23 = 8;
          }
          fVar13 = param_3[local_370 * 4 + 1];
          if ((NAN(fVar13) || NAN(local_17c)) || fVar13 < local_17c == (fVar13 == local_17c)) {
            uVar28 = 0;
          }
          else {
            uVar28 = 4;
          }
          fVar13 = param_3[local_370 * 4 + 2];
          if ((NAN(fVar13) || NAN(local_178)) || fVar13 < local_178 == (fVar13 == local_178)) {
            uVar19 = 0;
          }
          else {
            uVar19 = 2;
          }
          fVar13 = param_3[local_370 * 4 + 3];
          local_374 = 8;
          if (param_3[local_370 * 4] < local_250) {
            local_374 = 0;
          }
          if (param_3[local_370 * 4 + 1] < local_24c) {
            uVar29 = 0;
          }
          else {
            uVar29 = 4;
          }
          if (param_3[local_370 * 4 + 2] < local_248) {
            uVar20 = 0;
          }
          else {
            uVar20 = 2;
          }
          local_364 = local_364 &
                      ((local_244 <= param_3[local_370 * 4 + 3] | uVar20 | uVar29 | local_374) &
                       (((!NAN(fVar13) && !NAN(local_174)) &&
                        fVar13 < local_174 != (fVar13 == local_174)) | uVar19 | uVar28 | uVar23) &
                       local_108 | ~local_108 & local_364);
          if (uVar30 == 0) {
            local_240 = local_230;
          }
          else {
            local_240 = local_2e0;
          }
          if (uVar22 == 0) {
            local_23c = local_22c;
          }
          else {
            local_23c = local_2dc;
          }
          if (uVar31 == 0) {
            local_238 = local_228;
          }
          else {
            local_238 = local_2d8;
          }
          if (uVar26 == 0) {
            local_234 = local_224;
          }
          else {
            local_234 = local_2d4;
          }
          if (uVar30 != 0) {
            local_2e0 = local_230;
          }
          if (uVar22 != 0) {
            local_2dc = local_22c;
          }
          if (uVar31 != 0) {
            local_2d8 = local_228;
          }
          if (uVar26 != 0) {
            local_2d4 = local_224;
          }
          if (uVar32 != 0) {
            local_240 = local_280;
          }
          if (uVar27 != 0) {
            local_23c = local_27c;
          }
          if (uVar18 != 0) {
            local_238 = local_278;
          }
          if (uVar15 != 0) {
            local_234 = local_274;
          }
          if (uVar32 != 0) {
            local_2e0 = local_330;
          }
          if (uVar27 != 0) {
            local_2dc = local_32c;
          }
          if (uVar18 != 0) {
            local_2d8 = local_328;
          }
          if (uVar15 != 0) {
            local_2d4 = local_324;
          }
          if (local_280 < local_240) {
            local_280 = local_240;
          }
          if (local_27c < local_23c) {
            local_27c = local_23c;
          }
          if (local_278 < local_238) {
            local_278 = local_238;
          }
          if (local_274 < local_234) {
            local_274 = local_234;
          }
          if (local_2e0 < local_330) {
            local_330 = local_2e0;
          }
          if (local_2dc < local_32c) {
            local_32c = local_2dc;
          }
          if (local_2d8 < local_328) {
            local_328 = local_2d8;
          }
          if (local_2d4 < local_324) {
            local_324 = local_2d4;
          }
          local_370 = local_370 + 1;
          local_368 = local_368 + 8;
        } while ((int)local_370 < 3);
        if (local_330 <= local_280) {
          uVar30 = 0;
        }
        else {
          uVar30 = 8;
        }
        if (local_32c <= local_27c) {
          uVar22 = 0;
        }
        else {
          uVar22 = 4;
        }
        if (local_328 <= local_278) {
          uVar31 = 0;
        }
        else {
          uVar31 = 2;
        }
        uVar30 = (local_274 < local_324 | uVar31 | uVar22 | uVar30) & local_364 & local_304;
        if (uVar30 != 0) {
          (**(code **)(*param_5 + 4))(local_36c,uVar30);
          (**(code **)(*param_5 + 8))(auStack_218);
        }
        local_344 = (float *)((int)local_344 + 1);
      } while ((int)local_344 < (int)local_21c);
      pfVar17 = (float *)(local_308 + 10);
      fVar13 = local_204;
    }
    while( true ) {
      if (local_308 == local_264) {
        piVar12 = TlsGetValue(DAT_02dad240);
        piVar12[8] = (int)local_264;
        if (local_264 == (undefined4 *)piVar12[10]) {
          (**(code **)(*piVar12 + 0x18))(local_264);
        }
        *param_1 = 1;
        return;
      }
      local_320 = pfVar17[-0x12];
      puVar16 = (uint *)local_308[-0x10];
      local_31c = pfVar17[-0x11];
      uVar30 = *puVar16;
      local_318 = pfVar17[-0x10];
      local_308 = local_308 + -0x10;
      local_314 = pfVar17[-0xf];
      local_21c = puVar16[1];
      local_360 = pfVar17[-0x16];
      local_35c = pfVar17[-0x15];
      local_358 = pfVar17[-0x14];
      local_354 = pfVar17[-0x13];
      fStack_160 = local_210 * local_2c0[0xc];
      fStack_15c = local_20c * local_2c0[0xd];
      fStack_158 = local_208 * local_2c0[0xe];
      fStack_154 = fVar13 * local_284;
      if (local_320 <= fStack_160) {
        local_340 = local_320;
      }
      else {
        local_340 = fStack_160;
      }
      if (local_31c <= fStack_15c) {
        local_33c = local_31c;
      }
      else {
        local_33c = fStack_15c;
      }
      if (local_318 <= fStack_158) {
        local_338 = local_318;
      }
      else {
        local_338 = fStack_158;
      }
      if (local_314 <= fStack_154) {
        local_334 = local_314;
      }
      else {
        local_334 = fStack_154;
      }
      local_374 = 8;
      if (local_340 <= local_360) {
        local_374 = 0;
      }
      if (local_33c <= local_35c) {
        uVar22 = 0;
      }
      else {
        uVar22 = 4;
      }
      if (local_338 <= local_358) {
        uVar31 = 0;
      }
      else {
        uVar31 = 2;
      }
      local_304 = (uint)pfVar17[-0xe] & (local_354 < local_334 | uVar31 | uVar22 | local_374);
      if (local_304 != 0) break;
      pfVar17 = pfVar17 + -0x10;
    }
  } while( true );
}

