// _hkMoppUsingFloatAabbVirtualMachine_queryPlanesOptimized  Linux 0x12d3a00

void hkMoppUsingFloatAabbVirtualMachine_queryPlanesOptimized
               (long param_1,uint *param_2,undefined8 param_3,undefined8 param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  uchar *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  float *pfVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_498;
  undefined8 uStack_490;
  float local_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  undefined8 local_478 [2];
  float local_464;
  undefined8 local_458;
  int local_444;
  float local_438 [112];
  float afStack_278 [16];
  float afStack_238 [4];
  float afStack_228 [8];
  undefined8 auStack_208 [59];
  
  uVar3 = *param_2;
  local_4b8 = 0;
  local_464 = 1.0 / *(float *)(param_1 + 0x1c);
  local_488 = local_464 * 16777216.0;
  local_4b4 = 0;
  puVar4 = *(uchar **)(param_1 + 0x20);
  local_444 = 0;
  local_4b0 = 0;
  uStack_4a8 = 0x1000000000;
  pfVar23 = *(float **)(param_2 + 2);
  uVar24 = uVar3 & 0xfffffffc;
  local_498 = 0;
  uStack_490 = 0;
  if ((int)uVar24 < 1) {
    iVar21 = 0;
    pfVar16 = local_438;
  }
  else {
    iVar21 = 0;
    pfVar16 = local_438;
    pfVar19 = pfVar23;
    do {
      fVar5 = pfVar19[1];
      fVar6 = pfVar19[2];
      fVar7 = pfVar19[3];
      iVar21 = iVar21 + 4;
      fVar25 = pfVar19[8];
      fVar26 = pfVar19[9];
      fVar27 = pfVar19[10];
      fVar28 = pfVar19[0xb];
      fVar8 = pfVar19[4];
      fVar9 = pfVar19[5];
      fVar10 = pfVar19[6];
      fVar11 = pfVar19[7];
      fVar12 = pfVar19[0xc];
      fVar13 = pfVar19[0xd];
      fVar14 = pfVar19[0xe];
      fVar15 = pfVar19[0xf];
      *pfVar16 = *pfVar19;
      pfVar16[1] = fVar8;
      pfVar16[2] = fVar25;
      pfVar16[3] = fVar12;
      pfVar16[4] = fVar5;
      pfVar16[5] = fVar9;
      pfVar16[6] = fVar26;
      pfVar16[7] = fVar13;
      pfVar16[8] = fVar6;
      pfVar16[9] = fVar10;
      pfVar16[10] = fVar27;
      pfVar16[0xb] = fVar14;
      pfVar16[0xc] = fVar7;
      pfVar16[0xd] = fVar11;
      pfVar16[0xe] = fVar28;
      pfVar16[0xf] = fVar15;
      pfVar16 = pfVar16 + 0x10;
      local_444 = local_444 + 1;
      pfVar19 = pfVar19 + 0x10;
    } while (iVar21 < (int)uVar24);
    uVar24 = uVar24 - 1 >> 2;
    iVar21 = uVar24 * 4 + 4;
    pfVar23 = pfVar23 + ((ulong)uVar24 + 1) * 0x10;
  }
  pfVar19 = pfVar23 + 4;
  iVar21 = uVar3 - iVar21;
  pfVar20 = pfVar23;
  if (iVar21 != 2) {
    if (iVar21 == 3) {
      pfVar20 = pfVar23 + 8;
    }
    else {
      if (iVar21 != 1) goto LAB_012d3b46;
      pfVar19 = pfVar23;
    }
  }
  fVar5 = *pfVar23;
  fVar6 = pfVar23[1];
  fVar7 = pfVar23[2];
  fVar25 = pfVar23[3];
  fVar26 = *pfVar19;
  fVar27 = pfVar19[1];
  fVar28 = pfVar19[2];
  fVar8 = pfVar19[3];
  fVar9 = *pfVar20;
  fVar10 = pfVar20[1];
  fVar11 = pfVar20[2];
  fVar12 = pfVar20[3];
  *pfVar16 = fVar5;
  pfVar16[1] = fVar26;
  pfVar16[2] = fVar9;
  pfVar16[3] = fVar5;
  pfVar16[4] = fVar6;
  pfVar16[5] = fVar27;
  pfVar16[6] = fVar10;
  pfVar16[7] = fVar6;
  pfVar16[8] = fVar7;
  pfVar16[9] = fVar28;
  pfVar16[10] = fVar11;
  pfVar16[0xb] = fVar7;
  pfVar16[0xc] = fVar25;
  pfVar16[0xd] = fVar8;
  pfVar16[0xe] = fVar12;
  pfVar16[0xf] = fVar25;
  pfVar16 = pfVar16 + 0x10;
  local_444 = local_444 + 1;
LAB_012d3b46:
  lVar17 = (long)local_444;
  lVar18 = lVar17 * 0x40;
  pfVar23 = afStack_238 + lVar17 * 0x10;
  if (local_438 <= pfVar16 + -0x10) {
    fVar5 = *(float *)(param_1 + 0x10);
    fVar6 = *(float *)(param_1 + 0x14);
    fVar7 = *(float *)(param_1 + 0x18);
    pfVar19 = pfVar16 + -0x10;
    pfVar20 = afStack_278 + lVar17 * 0x10;
    do {
      fVar25 = pfVar19[1];
      fVar26 = pfVar19[2];
      fVar27 = pfVar19[3];
      *pfVar20 = ABS(*pfVar19);
      pfVar20[1] = ABS(fVar25);
      pfVar20[2] = ABS(fVar26);
      pfVar20[3] = ABS(fVar27);
      pfVar22 = pfVar20 + -0x10;
      fVar25 = pfVar19[5];
      fVar26 = pfVar19[6];
      fVar27 = pfVar19[7];
      pfVar1 = (float *)((long)pfVar20 + (long)afStack_228 + (lVar18 - (long)pfVar23));
      *pfVar1 = ABS(pfVar19[4]);
      pfVar1[1] = ABS(fVar25);
      pfVar1[2] = ABS(fVar26);
      pfVar1[3] = ABS(fVar27);
      fVar25 = pfVar19[9];
      fVar26 = pfVar19[10];
      fVar27 = pfVar19[0xb];
      pfVar1 = (float *)((long)pfVar20 + (long)afStack_228 + (lVar18 - (long)pfVar23) + 0x10);
      *pfVar1 = ABS(pfVar19[8]);
      pfVar1[1] = ABS(fVar25);
      pfVar1[2] = ABS(fVar26);
      pfVar1[3] = ABS(fVar27);
      puVar2 = (undefined8 *)((long)pfVar20 + (long)auStack_208 + (lVar18 - (long)pfVar23));
      *puVar2 = 0;
      puVar2[1] = 0;
      fVar25 = *pfVar19 * fVar5 + pfVar19[4] * fVar6 + pfVar19[8] * fVar7 + pfVar19[0xc];
      fVar26 = pfVar19[1] * fVar5 + pfVar19[5] * fVar6 + pfVar19[9] * fVar7 + pfVar19[0xd];
      fVar27 = pfVar19[2] * fVar5 + pfVar19[6] * fVar6 + pfVar19[10] * fVar7 + pfVar19[0xe];
      fVar28 = pfVar19[3] * fVar5 + pfVar19[7] * fVar6 + pfVar19[0xb] * fVar7 + pfVar19[0xf];
      pfVar19[0xc] = fVar25 + fVar25;
      pfVar19[0xd] = fVar26 + fVar26;
      pfVar19[0xe] = fVar27 + fVar27;
      pfVar19[0xf] = fVar28 + fVar28;
      pfVar19 = pfVar19 + -0x10;
      pfVar20 = pfVar22;
    } while (pfVar22 !=
             (float *)((long)pfVar23 -
                      (((long)pfVar16 + (-0x40 - (long)local_438) & 0xffffffffffffffc0U) + 0x80)));
  }
  fStack_484 = local_488;
  fStack_480 = local_488;
  fStack_47c = local_488;
  local_478[0] = param_3;
  local_458 = param_4;
  hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>::
  queryMoppTree((hkpMoppUsingFloatAabbVirtualMachine<hkpMoppPlanesQueryInput,hkMoppPlanesQueryObjectOptimized>
                 *)local_478,(hkpMoppUsingFloatAabbVirtualMachineQueryInt *)&local_4b8,puVar4,
                (hkpMoppTempAabb *)&local_498);
  return;
}

