// hkpCapsuleCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x694120

void __thiscall FUN_00694120(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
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
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  ushort *puVar25;
  int local_100;
  float local_b0 [15];
  undefined4 local_74;
  undefined4 local_54;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsCaps";
    uVar19 = rdtsc();
    puVar4[1] = (int)uVar19;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  local_b0[7] = *(float *)(param_4 + 4);
  iVar5 = *param_2;
  pfVar22 = (float *)param_2[2];
  iVar6 = *param_3;
  fVar7 = *pfVar22;
  fVar8 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 1;
  pfVar22 = local_20 + 2;
  pfVar23 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  pfVar22 = (float *)param_3[2];
  fVar7 = *pfVar22;
  fVar8 = pfVar22[1];
  fVar9 = pfVar22[2];
  fVar10 = pfVar22[4];
  fVar11 = pfVar22[5];
  fVar12 = pfVar22[6];
  fVar13 = pfVar22[8];
  fVar14 = pfVar22[9];
  fVar15 = pfVar22[10];
  fVar16 = pfVar22[0xc];
  fVar17 = pfVar22[0xd];
  fVar18 = pfVar22[0xe];
  iVar24 = 1;
  pfVar22 = local_40 + 2;
  pfVar23 = (float *)(iVar6 + 0x38);
  while( true ) {
    fVar1 = pfVar23[-2];
    iVar24 = iVar24 + -1;
    fVar2 = pfVar23[-1];
    fVar3 = *pfVar23;
    pfVar22[-2] = fVar16 + fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10;
    pfVar22[-1] = fVar14 * fVar3 + fVar8 * fVar1 + fVar11 * fVar2 + fVar17;
    *pfVar22 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + fVar18;
    pfVar22[1] = 0.0;
    if (iVar24 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar23 = pfVar23 + -4;
  }
  local_74 = local_b0[7];
  local_54 = local_b0[7];
  FUN_0070c5d0(local_30,*(undefined4 *)(iVar5 + 0x10),local_50,*(undefined4 *)(iVar6 + 0x10),
               local_b0);
  puVar25 = (ushort *)(param_1 + 0xc);
  pfVar22 = local_b0 + 2;
  local_100 = 3;
  do {
    if (*(float *)(param_4 + 4) <= pfVar22[5]) {
      if (*puVar25 != 0xffff) {
        (**(code **)(**(int **)(param_1 + 8) + 0x14))(*puVar25,param_5[1]);
        *puVar25 = 0xffff;
      }
    }
    else {
      if (*puVar25 == 0xffff) {
        uVar20 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                           (param_2,param_3,param_4,param_5,0,pfVar22 + -2);
        *puVar25 = uVar20;
        if (uVar20 == 0xffff) goto LAB_006944b2;
      }
      pfVar23 = (float *)*param_5;
      fVar7 = pfVar22[-2];
      *param_5 = (int)(pfVar23 + 0xc);
      *pfVar23 = fVar7;
      pfVar23[1] = pfVar22[-1];
      pfVar23[2] = *pfVar22;
      pfVar23[3] = pfVar22[1];
      pfVar23[4] = pfVar22[2];
      pfVar23[5] = pfVar22[3];
      pfVar23[6] = pfVar22[4];
      pfVar23[7] = pfVar22[5];
      pfVar23[8] = (float)(uint)*puVar25;
    }
LAB_006944b2:
    puVar25 = puVar25 + 1;
    pfVar22 = pfVar22 + 8;
    local_100 = local_100 + -1;
    if (local_100 == 0) {
      pvVar21 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar21 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
        *puVar4 = &DAT_0083b1d0;
        uVar19 = rdtsc();
        puVar4[1] = (int)uVar19;
        *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
      }
      return;
    }
  } while( true );
}

