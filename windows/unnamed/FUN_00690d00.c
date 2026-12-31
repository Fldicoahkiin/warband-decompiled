// FUN_00690d00  Windows 0x690d00

void __thiscall FUN_00690d00(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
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
  float fVar16;
  int iVar17;
  undefined8 uVar18;
  ushort uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  float *local_134;
  int local_130;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_c4;
  float local_c0 [8];
  float local_a0 [39];
  
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtMultiSphereTri";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  local_c4 = *param_3;
  pfVar22 = (float *)param_3[2];
  fVar5 = *pfVar22;
  fVar6 = pfVar22[1];
  fVar7 = pfVar22[2];
  fVar8 = pfVar22[4];
  fVar9 = pfVar22[5];
  fVar10 = pfVar22[6];
  fVar11 = pfVar22[8];
  fVar12 = pfVar22[9];
  fVar13 = pfVar22[10];
  fVar14 = pfVar22[0xc];
  fVar15 = pfVar22[0xd];
  fVar16 = pfVar22[0xe];
  iVar25 = 2;
  pfVar22 = (float *)(local_c4 + 0x48);
  pfVar23 = local_a0;
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar25 = iVar25 + -1;
    pfVar21 = pfVar22 + -4;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    *pfVar23 = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    pfVar23[1] = fVar12 * fVar3 + fVar6 * fVar1 + fVar9 * fVar2 + fVar15;
    *(float *)((int)local_c0 + (0x10 - (local_c4 + 0x20)) + (int)pfVar21) =
         fVar3 * fVar13 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *(undefined4 *)((int)local_c0 + (0x14 - (local_c4 + 0x20)) + (int)pfVar21) = 0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  iVar17 = *param_2;
  iVar25 = iVar17 + 0x20;
  pfVar22 = (float *)param_2[2];
  local_f0 = *pfVar22;
  local_ec = pfVar22[1];
  local_e8 = pfVar22[2];
  local_e4 = pfVar22[3];
  fVar5 = pfVar22[4];
  fVar6 = pfVar22[5];
  fVar7 = pfVar22[6];
  fVar8 = pfVar22[8];
  fVar9 = pfVar22[9];
  fVar10 = pfVar22[10];
  fVar11 = pfVar22[0xc];
  fVar12 = pfVar22[0xd];
  fVar13 = pfVar22[0xe];
  local_130 = *(int *)(iVar17 + 0x10) + -1;
  pfVar22 = (float *)(local_130 * 0x10 + 8 + iVar25);
  pfVar23 = local_a0 + local_130 * 4 + 4;
  iVar24 = local_130;
  while( true ) {
    fVar14 = pfVar22[-2];
    iVar24 = iVar24 + -1;
    pfVar21 = pfVar22 + -4;
    fVar15 = pfVar22[-1];
    fVar16 = *pfVar22;
    *pfVar23 = fVar11 + fVar16 * fVar8 + fVar14 * local_f0 + fVar15 * fVar5;
    pfVar23[1] = fVar9 * fVar16 + local_ec * fVar14 + fVar6 * fVar15 + fVar12;
    *(float *)((int)local_a0 + (0x20 - iVar25) + (int)pfVar21) =
         fVar16 * fVar10 + fVar14 * local_e8 + fVar7 * fVar15 + fVar13;
    *(undefined4 *)((int)local_a0 + (0x24 - iVar25) + (int)pfVar21) = 0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar21;
    pfVar23 = pfVar23 + -4;
  }
  if (-1 < local_130) {
    local_134 = (float *)(iVar17 + 0x2c);
    pfVar22 = local_a0 + 6;
    puVar26 = (ushort *)(param_1 + 0x1c + local_130 * 2);
    do {
      fVar5 = *local_134 + *(float *)(local_c4 + 0x10);
      FUN_0070c0b0(pfVar22 + -2,local_c0,param_1 + 0xc,&local_f0);
      if (fVar5 + *(float *)(param_4 + 4) <= local_e0) {
        if (*puVar26 != 0xffff) {
          (**(code **)(**(int **)(param_1 + 8) + 0x14))(*puVar26,param_5[1]);
          *puVar26 = 0xffff;
        }
      }
      else {
        fVar6 = *(float *)(local_c4 + 0x10) - local_e0;
        pfVar23 = (float *)*param_5;
        *pfVar23 = pfVar22[-2] + fVar6 * local_f0;
        pfVar23[1] = local_ec * fVar6 + pfVar22[-1];
        pfVar23[2] = local_e8 * fVar6 + *pfVar22;
        pfVar23[3] = fVar6 * local_e4 + pfVar22[1];
        pfVar23[4] = local_f0;
        pfVar23[5] = local_ec;
        pfVar23[6] = local_e8;
        pfVar23[7] = local_e4;
        pfVar23[7] = local_e0 - fVar5;
        if (*puVar26 == 0xffff) {
          uVar19 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                             (param_2,param_3,param_4,param_5,0,pfVar23);
          *puVar26 = uVar19;
          if (uVar19 == 0xffff) goto LAB_00691116;
        }
        *param_5 = *param_5 + 0x30;
        pfVar23[8] = (float)(uint)*puVar26;
      }
LAB_00691116:
      local_134 = local_134 + 4;
      local_130 = local_130 + -1;
      pfVar22 = pfVar22 + 4;
      puVar26 = puVar26 + -1;
    } while (-1 < local_130);
  }
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  return;
}

