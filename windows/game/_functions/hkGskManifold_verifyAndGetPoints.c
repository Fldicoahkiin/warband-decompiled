// _hkGskManifold_verifyAndGetPoints  Windows 0x702c00

void FUN_00702c00(byte *param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte bVar15;
  byte *pbVar16;
  uint uVar17;
  float *pfVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  int iVar23;
  byte bVar24;
  byte bVar25;
  float *pfVar26;
  float *pfVar27;
  uint uVar28;
  float10 fVar29;
  float local_35c;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  byte *local_304;
  uint local_2f8;
  uint local_2f4;
  byte *local_2c4;
  
  uVar17 = (uint)param_1[2];
  local_2f4 = param_3;
  if (param_3 < uVar17) {
    local_304 = param_1 + param_3 * 8 + 4;
    local_2f8 = uVar17;
    local_2c4 = param_1 + uVar17 * 8 + 4;
    do {
      pfVar7 = (float *)*param_4;
      local_334 = 0.0;
      local_338 = 0.0;
      local_33c = 0.0;
      local_340 = 0.0;
      local_328 = 0.0;
      local_32c = 0.0;
      local_330 = 0.0;
      local_314 = 0.0;
      local_318 = 0.0;
      local_31c = 0.0;
      local_320 = 0.0;
      switch((uint)local_304[1] + (uint)*local_304 * 4) {
      default:
        goto switchD_00702c9e_caseD_0;
      case 5:
        fVar1 = *(float *)((uint)local_304[4] + param_2) - *(float *)((uint)local_304[5] + param_2);
        pfVar18 = (float *)((uint)local_304[4] + param_2);
        iVar20 = (uint)local_304[5] + param_2;
        fVar2 = pfVar18[1] - *(float *)(iVar20 + 4);
        fVar3 = pfVar18[2] - *(float *)(iVar20 + 8);
        if (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 <= *(float *)(param_2 + 0x11c)) {
          uVar28 = 0;
          local_320 = *(float *)(param_2 + 0x100);
          local_31c = *(float *)(param_2 + 0x104);
          local_318 = *(float *)(param_2 + 0x108);
          local_314 = *(float *)(param_2 + 0x10c);
          local_340 = *pfVar18;
          local_33c = pfVar18[1];
          local_338 = pfVar18[2];
          local_334 = pfVar18[3];
          local_330 = fVar1;
          local_32c = fVar2;
          local_328 = fVar3;
        }
        else {
          uVar28 = 1;
        }
        goto LAB_00704185;
      case 6:
        uVar28 = (uint)local_304[4];
        local_340 = *(float *)(uVar28 + param_2);
        local_33c = *(float *)(uVar28 + 4 + param_2);
        local_338 = *(float *)(uVar28 + 8 + param_2);
        local_334 = *(float *)(uVar28 + 0xc + param_2);
        pfVar21 = (float *)(uVar28 + param_2);
        pfVar26 = (float *)((uint)local_304[5] + param_2);
        local_320 = *(float *)(param_2 + 0x100);
        pfVar18 = (float *)((uint)local_304[6] + param_2);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        local_314 = *(float *)(param_2 + 0x10c);
        fVar2 = *pfVar18 - *pfVar26;
        fVar3 = pfVar18[1] - pfVar26[1];
        fVar4 = pfVar18[2] - pfVar26[2];
        fVar1 = (pfVar18[1] - pfVar21[1]) * fVar3 + (*pfVar18 - *pfVar21) * fVar2 +
                fVar4 * (pfVar18[2] - pfVar21[2]);
        fVar5 = (pfVar21[2] - pfVar26[2]) * fVar4 +
                (pfVar21[1] - pfVar26[1]) * fVar3 + (*pfVar21 - *pfVar26) * fVar2;
        if ((*(float *)(param_2 + 0x11c) * (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) < 0.0) ||
           (fVar5 < 0.0 || fVar1 < 0.0)) {
LAB_00703052:
          uVar28 = 1;
        }
        else {
          fVar1 = fVar1 / (fVar5 + fVar1);
          fVar2 = 1.0 - fVar1;
          uVar28 = 0;
          local_330 = *pfVar21 - (fVar2 * *pfVar26 + fVar1 * *pfVar18);
          local_32c = pfVar21[1] - (fVar1 * pfVar18[1] + fVar2 * pfVar26[1]);
          local_328 = pfVar21[2] - (fVar2 * pfVar26[2] + pfVar18[2] * fVar1);
        }
        break;
      case 7:
        uVar28 = (uint)local_304[4];
        local_340 = *(float *)(uVar28 + param_2);
        local_33c = *(float *)(uVar28 + 4 + param_2);
        pfVar27 = (float *)(uVar28 + param_2);
        local_338 = pfVar27[2];
        local_334 = pfVar27[3];
        pfVar26 = (float *)((uint)local_304[5] + param_2);
        pfVar18 = (float *)((uint)local_304[6] + param_2);
        pfVar21 = (float *)((uint)local_304[7] + param_2);
        local_330 = *pfVar27 - *pfVar26;
        local_32c = pfVar27[1] - pfVar26[1];
        local_328 = pfVar27[2] - pfVar26[2];
        fVar8 = *pfVar21 - *pfVar18;
        fVar9 = pfVar21[1] - pfVar18[1];
        fVar10 = pfVar21[2] - pfVar18[2];
        fVar11 = *pfVar26 - *pfVar21;
        fVar12 = pfVar26[1] - pfVar21[1];
        fVar13 = pfVar26[2] - pfVar21[2];
        fVar1 = *pfVar18;
        fVar2 = *pfVar26;
        fVar3 = pfVar18[1];
        fVar4 = pfVar26[1];
        fVar5 = pfVar18[2];
        fVar6 = pfVar26[2];
        local_320 = fVar9 * fVar13 - fVar10 * fVar12;
        local_31c = fVar10 * fVar11 - fVar13 * fVar8;
        local_318 = fVar12 * fVar8 - fVar9 * fVar11;
        if (local_318 * local_318 + local_31c * local_31c + local_320 * local_320 == 0.0) {
          local_35c = 0.0;
        }
        else {
          fVar29 = (float10)FUN_00623ff0();
          local_35c = 1.0 / (float)fVar29;
        }
        local_320 = local_35c * local_320;
        local_31c = local_31c * local_35c;
        local_318 = local_318 * local_35c;
        local_314 = local_35c * 0.0;
        if (0.0 <= local_320 *
                   ((pfVar27[1] - pfVar18[1]) * fVar10 - (pfVar27[2] - pfVar18[2]) * fVar9) +
                   local_31c * (fVar8 * (pfVar27[2] - pfVar18[2]) - (*pfVar27 - *pfVar18) * fVar10)
                   + local_318 * ((*pfVar27 - *pfVar18) * fVar9 - (pfVar27[1] - pfVar18[1]) * fVar8)
           ) {
          uVar28 = 0;
        }
        else {
          uVar28 = 8;
        }
        if (0.0 <= ((*pfVar27 - *pfVar21) * fVar12 - (pfVar27[1] - pfVar21[1]) * fVar11) * local_318
                   + (fVar11 * (pfVar27[2] - pfVar21[2]) - (*pfVar27 - *pfVar21) * fVar13) *
                     local_31c +
                     ((pfVar27[1] - pfVar21[1]) * fVar13 - (pfVar27[2] - pfVar21[2]) * fVar12) *
                     local_320) {
          uVar22 = 0;
        }
        else {
          uVar22 = 4;
        }
        if (0.0 <= (local_330 * (fVar3 - fVar4) - (fVar1 - fVar2) * (pfVar27[1] - pfVar26[1])) *
                   local_318 +
                   ((fVar1 - fVar2) * (pfVar27[2] - pfVar26[2]) - local_330 * (fVar5 - fVar6)) *
                   local_31c +
                   ((fVar5 - fVar6) * (pfVar27[1] - pfVar26[1]) -
                   (fVar3 - fVar4) * (pfVar27[2] - pfVar26[2])) * local_320) {
          uVar19 = 0;
        }
        else {
          uVar19 = 2;
        }
        uVar28 = uVar19 | uVar22 | uVar28;
        if (*(float *)(param_2 + 0x108) * local_318 +
            *(float *)(param_2 + 0x100) * local_320 + *(float *)(param_2 + 0x104) * local_31c < 0.0)
        {
          local_320 = -local_320;
          local_31c = -local_31c;
          local_318 = -local_318;
          local_314 = -local_314;
        }
        goto LAB_00704178;
      case 9:
        local_320 = *(float *)(param_2 + 0x100);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        local_314 = *(float *)(param_2 + 0x10c);
        pfVar26 = (float *)((uint)local_304[5] + param_2);
        pfVar21 = (float *)((uint)local_304[4] + param_2);
        pfVar18 = (float *)((uint)local_304[6] + param_2);
        fVar2 = *pfVar26 - *pfVar21;
        fVar3 = pfVar26[1] - pfVar21[1];
        fVar4 = pfVar26[2] - pfVar21[2];
        fVar1 = (pfVar26[1] - pfVar18[1]) * fVar3 + (*pfVar26 - *pfVar18) * fVar2 +
                fVar4 * (pfVar26[2] - pfVar18[2]);
        fVar5 = (pfVar18[2] - pfVar21[2]) * fVar4 +
                (pfVar18[1] - pfVar21[1]) * fVar3 + (*pfVar18 - *pfVar21) * fVar2;
        if ((*(float *)(param_2 + 0x11c) * (fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) < 0.0) ||
           (fVar5 < 0.0 || fVar1 < 0.0)) goto LAB_00703052;
        fVar1 = fVar1 / (fVar5 + fVar1);
        fVar2 = 1.0 - fVar1;
        local_340 = fVar1 * *pfVar21 + fVar2 * *pfVar26;
        local_33c = fVar1 * pfVar21[1] + fVar2 * pfVar26[1];
        local_338 = fVar1 * pfVar21[2] + fVar2 * pfVar26[2];
        local_334 = fVar2 * pfVar26[3] + pfVar21[3] * fVar1;
        local_330 = local_340 - *pfVar18;
        local_32c = local_33c - pfVar18[1];
        local_328 = local_338 - pfVar18[2];
        uVar28 = 0;
        break;
      case 10:
        uVar22 = (uint)local_304[5];
        uVar28 = (uint)local_304[4];
        fVar1 = *(float *)(uVar22 + param_2) - *(float *)(uVar28 + param_2);
        fVar2 = *(float *)(uVar22 + 4 + param_2) - *(float *)(uVar28 + 4 + param_2);
        pfVar26 = (float *)(uVar22 + param_2);
        pfVar21 = (float *)(uVar28 + param_2);
        pfVar27 = (float *)((uint)local_304[6] + param_2);
        pfVar18 = (float *)((uint)local_304[7] + param_2);
        fVar3 = pfVar26[2] - pfVar21[2];
        fVar4 = *pfVar18 - *pfVar27;
        fVar5 = pfVar18[1] - pfVar27[1];
        fVar6 = pfVar18[2] - pfVar27[2];
        fVar14 = fVar2 * fVar6 - fVar3 * fVar5;
        fVar13 = fVar4 * fVar3 - fVar1 * fVar6;
        fVar9 = fVar1 * fVar5 - fVar4 * fVar2;
        fVar12 = fVar9 * fVar2 - fVar13 * fVar3;
        fVar11 = fVar14 * fVar3 - fVar1 * fVar9;
        fVar10 = fVar13 * fVar1 - fVar14 * fVar2;
        fVar8 = fVar9 * fVar5 - fVar13 * fVar6;
        fVar3 = fVar14 * fVar6 - fVar4 * fVar9;
        fVar4 = fVar4 * fVar13 - fVar14 * fVar5;
        local_320 = *(float *)(param_2 + 0x100);
        local_31c = *(float *)(param_2 + 0x104);
        local_318 = *(float *)(param_2 + 0x108);
        local_314 = *(float *)(param_2 + 0x10c);
        fVar2 = fVar4 * (pfVar21[2] - pfVar27[2]) +
                fVar8 * (*pfVar21 - *pfVar27) + (pfVar21[1] - pfVar27[1]) * fVar3;
        fVar1 = fVar10 * (pfVar21[2] - pfVar27[2]) +
                fVar12 * (*pfVar21 - *pfVar27) + fVar11 * (pfVar21[1] - pfVar27[1]);
        fVar3 = fVar4 * (pfVar26[2] - pfVar18[2]) +
                (*pfVar26 - *pfVar18) * fVar8 + (pfVar26[1] - pfVar18[1]) * fVar3;
        fVar4 = fVar10 * (pfVar26[2] - pfVar18[2]) +
                (*pfVar26 - *pfVar18) * fVar12 + (pfVar26[1] - pfVar18[1]) * fVar11;
        if (0.0 <= fVar2) {
          bVar24 = 0;
        }
        else {
          bVar24 = 8;
        }
        bVar25 = 4;
        if (0.0 <= fVar1) {
          bVar25 = 0;
        }
        bVar15 = 2;
        if (0.0 <= fVar3) {
          bVar15 = 0;
        }
        bVar25 = bVar24 | fVar4 < 0.0 | bVar15 | bVar25;
        if ((bVar25 == 0xc) || (bVar25 == 3)) {
          fVar2 = fVar2 / (fVar2 - fVar3);
          fVar3 = 1.0 - fVar2;
          local_340 = *pfVar26 * fVar2 + fVar3 * *pfVar21;
          local_33c = fVar2 * pfVar26[1] + fVar3 * pfVar21[1];
          local_338 = pfVar26[2] * fVar2 + pfVar21[2] * fVar3;
          local_334 = fVar3 * pfVar21[3] + pfVar26[3] * fVar2;
          fVar1 = fVar1 / (fVar1 - fVar4);
          fVar2 = 1.0 - fVar1;
          local_330 = local_340 - (*pfVar18 * fVar1 + fVar2 * *pfVar27);
          local_32c = local_33c - (fVar1 * pfVar18[1] + fVar2 * pfVar27[1]);
          local_328 = local_338 - (fVar2 * pfVar27[2] + pfVar18[2] * fVar1);
          uVar28 = 0;
        }
        else {
          uVar28 = 1;
        }
        break;
      case 0xd:
        local_330 = *(float *)((uint)local_304[4] + param_2) -
                    *(float *)((uint)local_304[7] + param_2);
        pfVar26 = (float *)((uint)local_304[4] + param_2);
        pfVar18 = (float *)((uint)local_304[5] + param_2);
        pfVar21 = (float *)((uint)local_304[6] + param_2);
        pfVar27 = (float *)((uint)local_304[7] + param_2);
        local_32c = pfVar26[1] - pfVar27[1];
        local_328 = pfVar26[2] - pfVar27[2];
        fVar8 = *pfVar21 - *pfVar18;
        fVar9 = pfVar21[1] - pfVar18[1];
        fVar10 = pfVar21[2] - pfVar18[2];
        fVar11 = *pfVar26 - *pfVar21;
        fVar12 = pfVar26[1] - pfVar21[1];
        fVar13 = pfVar26[2] - pfVar21[2];
        fVar1 = *pfVar18;
        fVar2 = *pfVar26;
        fVar3 = pfVar18[1];
        fVar4 = pfVar26[1];
        fVar5 = pfVar18[2];
        fVar6 = pfVar26[2];
        local_320 = fVar9 * fVar13 - fVar10 * fVar12;
        local_31c = fVar10 * fVar11 - fVar13 * fVar8;
        local_318 = fVar12 * fVar8 - fVar9 * fVar11;
        if (local_318 * local_318 + local_320 * local_320 + local_31c * local_31c == 0.0) {
          local_35c = 0.0;
        }
        else {
          fVar29 = (float10)FUN_00623ff0();
          local_35c = 1.0 / (float)fVar29;
        }
        local_320 = local_35c * local_320;
        local_31c = local_31c * local_35c;
        local_318 = local_318 * local_35c;
        local_314 = local_35c * 0.0;
        fVar14 = local_318 * local_328 + local_31c * local_32c + local_320 * local_330;
        local_340 = *pfVar27 + fVar14 * local_320;
        local_33c = local_31c * fVar14 + pfVar27[1];
        local_338 = local_318 * fVar14 + pfVar27[2];
        local_334 = pfVar27[3] + local_314 * fVar14;
        if (0.0 <= local_31c * (fVar8 * (pfVar27[2] - pfVar18[2]) - (*pfVar27 - *pfVar18) * fVar10)
                   + local_320 *
                     ((pfVar27[1] - pfVar18[1]) * fVar10 - (pfVar27[2] - pfVar18[2]) * fVar9) +
                   local_318 * ((*pfVar27 - *pfVar18) * fVar9 - (pfVar27[1] - pfVar18[1]) * fVar8))
        {
          uVar28 = 0;
        }
        else {
          uVar28 = 8;
        }
        if (0.0 <= ((*pfVar27 - *pfVar21) * fVar12 - (pfVar27[1] - pfVar21[1]) * fVar11) * local_318
                   + ((pfVar27[1] - pfVar21[1]) * fVar13 - (pfVar27[2] - pfVar21[2]) * fVar12) *
                     local_320 +
                     (fVar11 * (pfVar27[2] - pfVar21[2]) - (*pfVar27 - *pfVar21) * fVar13) *
                     local_31c) {
          uVar22 = 0;
        }
        else {
          uVar22 = 4;
        }
        if (0.0 <= ((*pfVar27 - *pfVar26) * (fVar3 - fVar4) -
                   (fVar1 - fVar2) * (pfVar27[1] - pfVar26[1])) * local_318 +
                   ((fVar5 - fVar6) * (pfVar27[1] - pfVar26[1]) -
                   (fVar3 - fVar4) * (pfVar27[2] - pfVar26[2])) * local_320 +
                   ((fVar1 - fVar2) * (pfVar27[2] - pfVar26[2]) -
                   (*pfVar27 - *pfVar26) * (fVar5 - fVar6)) * local_31c) {
          uVar19 = 0;
        }
        else {
          uVar19 = 2;
        }
        uVar28 = uVar19 | uVar22 | uVar28;
        if (*(float *)(param_2 + 0x108) * local_318 +
            *(float *)(param_2 + 0x100) * local_320 + *(float *)(param_2 + 0x104) * local_31c < 0.0)
        {
          local_320 = -local_320;
          local_31c = -local_31c;
          local_318 = -local_318;
          local_314 = -local_314;
        }
LAB_00704178:
        uVar28 = ~uVar28 & 0xe;
      }
LAB_00704185:
      if (uVar28 == 0) {
        fVar1 = local_318 * local_328 + local_320 * local_330 + local_31c * local_32c;
        fVar2 = *(float *)(param_2 + 0x114) - fVar1;
        fVar1 = fVar1 - (*(float *)(param_2 + 0x110) + *(float *)(param_2 + 0x114));
        if (*(float *)(param_2 + 0x118) <= fVar1) goto switchD_00702c9e_caseD_0;
        *pfVar7 = local_340 + fVar2 * local_320;
        pfVar7[1] = local_31c * fVar2 + local_33c;
        pfVar7[2] = local_318 * fVar2 + local_338;
        pfVar7[3] = local_334 + local_314 * fVar2;
        pfVar7[4] = local_320;
        pfVar7[5] = local_31c;
        pfVar7[6] = local_318;
        pfVar7[7] = local_314;
        pfVar7[7] = fVar1;
        pfVar7[8] = (float)(uint)*(ushort *)(local_304 + 2);
        *param_4 = *param_4 + 0x30;
      }
      else {
switchD_00702c9e_caseD_0:
        if (*(short *)(local_304 + 2) != -1) {
          (**(code **)(*param_5 + 0x14))(*(short *)(local_304 + 2),param_4[1]);
        }
        *(undefined4 *)local_304 = *(undefined4 *)(local_2c4 + -8);
        local_2f8 = local_2f8 - 1;
        local_2f4 = local_2f4 - 1;
        *(undefined4 *)(local_304 + 4) = *(undefined4 *)(local_2c4 + -4);
        local_304 = local_304 + -8;
        local_2c4 = local_2c4 + -8;
      }
      local_2f4 = local_2f4 + 1;
      local_304 = local_304 + 8;
    } while (local_2f4 < local_2f8);
    if (local_2f8 < uVar17) {
      param_1[2] = (byte)local_2f8;
      pbVar16 = param_1 + local_2f8 * 8 + 4;
      iVar20 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
      if (-1 < iVar20) {
        iVar23 = (int)(param_1 + uVar17 * 8 + 4) - (int)pbVar16;
        do {
          *(undefined4 *)pbVar16 = *(undefined4 *)(pbVar16 + iVar23);
          pbVar16 = pbVar16 + 4;
          iVar20 = iVar20 + -1;
        } while (-1 < iVar20);
      }
      FUN_00702a70();
    }
  }
  return;
}

