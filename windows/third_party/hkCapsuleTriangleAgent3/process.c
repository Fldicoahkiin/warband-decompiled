// hkCapsuleTriangleAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Windows 0x6f4020

int FUN_006f4020(int *param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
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
  undefined8 uVar18;
  char cVar19;
  ushort uVar20;
  LPVOID pvVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  float fVar26;
  bool bVar27;
  uint local_120;
  uint local_11c;
  undefined1 local_c0 [16];
  float local_b0 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar21 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar4 = "TtCapsTri3";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
  }
  piVar5 = (int *)param_1[1];
  iVar23 = *(int *)*param_1;
  pfVar22 = (float *)((int *)*param_1)[2];
  fVar26 = *pfVar22;
  fVar6 = pfVar22[1];
  iVar7 = *piVar5;
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  cVar19 = '\0';
  iVar25 = 1;
  pfVar22 = local_b0 + 2;
  pfVar24 = (float *)(iVar23 + 0x38);
  while( true ) {
    fVar1 = pfVar24[-2];
    iVar25 = iVar25 + -1;
    fVar2 = pfVar24[-1];
    fVar3 = *pfVar24;
    pfVar22[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar26 + fVar2 * fVar9;
    pfVar22[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar22 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar22[1] = 0.0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar24 = pfVar24 + -4;
  }
  pfVar22 = (float *)piVar5[2];
  fVar26 = *pfVar22;
  fVar6 = pfVar22[1];
  fVar8 = pfVar22[2];
  fVar9 = pfVar22[4];
  fVar10 = pfVar22[5];
  fVar11 = pfVar22[6];
  fVar12 = pfVar22[8];
  fVar13 = pfVar22[9];
  fVar14 = pfVar22[10];
  fVar15 = pfVar22[0xc];
  fVar16 = pfVar22[0xd];
  fVar17 = pfVar22[0xe];
  iVar25 = 2;
  pfVar22 = local_20 + 2;
  pfVar24 = (float *)(iVar7 + 0x48);
  while( true ) {
    fVar1 = pfVar24[-2];
    iVar25 = iVar25 + -1;
    fVar2 = pfVar24[-1];
    fVar3 = *pfVar24;
    pfVar22[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar26 + fVar2 * fVar9;
    pfVar22[-1] = fVar13 * fVar3 + fVar6 * fVar1 + fVar10 * fVar2 + fVar16;
    *pfVar22 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar22[1] = 0.0;
    if (iVar25 < 0) break;
    pfVar22 = pfVar22 + -4;
    pfVar24 = pfVar24 + -4;
  }
  FUN_0070d860(local_c0,*(undefined4 *)(iVar23 + 0x10),local_40,*(undefined4 *)(iVar7 + 0x10),
               param_3 + 8,0x7f7fffee,1,local_b0 + 4);
  bVar27 = local_64 <= local_b0[0xb];
  if (bVar27) {
    *param_4 = local_70;
    param_4[1] = local_6c;
    local_b0[0xb] = local_64;
    local_b0[10] = (float)local_68;
  }
  else {
    *param_4 = local_b0[8];
    param_4[1] = local_b0[9];
  }
  local_120 = (uint)bVar27;
  param_4[2] = local_b0[10];
  pfVar22 = local_b0 + 6;
  param_4[3] = local_b0[0xb];
  local_11c = 0;
  do {
    uVar20 = *(ushort *)(param_3 + local_11c * 2);
    fVar26 = (float)(uint)uVar20;
    if (*(float *)(param_1[3] + 4) <= pfVar22[5]) {
      if (uVar20 != 0xffff) {
        (**(code **)(*(int *)param_1[4] + 0x14))(fVar26,param_5[1]);
        uVar20 = 0xffff;
      }
      goto LAB_006f4476;
    }
    if (uVar20 == 0xffff) {
      if (param_5[0xc20] == 0) {
        uVar20 = (**(code **)(*(int *)param_1[4] + 0xc))
                           (*param_1,param_1[1],param_1[3],param_5,0,pfVar22 + -2);
        fVar26 = (float)(uint)uVar20;
        if (uVar20 != 0xffff) goto LAB_006f43fa;
      }
      else {
        iVar23 = (**(code **)(*(int *)param_1[4] + 0x10))(1);
        if (iVar23 == 0) {
          piVar5 = *(int **)param_5[0xc20];
          *(int **)param_5[0xc20] = piVar5 + 3;
          *piVar5 = *param_5;
          piVar5[2] = param_3;
          piVar5[1] = param_2;
          goto LAB_006f43fa;
        }
      }
    }
    else {
LAB_006f43fa:
      uVar20 = SUB42(fVar26,0);
      pfVar24 = (float *)*param_5;
      fVar6 = pfVar22[-2];
      cVar19 = cVar19 + '\x01';
      *param_5 = (int)(pfVar24 + 0xc);
      *pfVar24 = fVar6;
      pfVar24[1] = pfVar22[-1];
      pfVar24[2] = *pfVar22;
      pfVar24[3] = pfVar22[1];
      pfVar24[4] = pfVar22[2];
      pfVar24[5] = pfVar22[3];
      pfVar24[6] = pfVar22[4];
      pfVar24[7] = pfVar22[5];
      pfVar24[8] = fVar26;
      if ((local_11c == local_120) && (iVar23 = param_5[0xc20], iVar23 != 0)) {
        **(undefined4 **)(iVar23 + 4) = pfVar24;
        *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 4;
      }
    }
LAB_006f4476:
    *(ushort *)(param_3 + local_11c * 2) = uVar20;
    local_11c = local_11c + 1;
    pfVar22 = pfVar22 + 8;
    if (2 < (int)local_11c) {
      *(char *)(param_2 + 2) = cVar19;
      pvVar21 = TlsGetValue(DAT_02dad244);
      puVar4 = *(undefined4 **)((int)pvVar21 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar21 + 0xc)) {
        *puVar4 = &DAT_0083b1d0;
        uVar18 = rdtsc();
        puVar4[1] = (int)uVar18;
        *(undefined4 **)((int)pvVar21 + 4) = puVar4 + 3;
      }
      return param_3 + 0x20;
    }
  } while( true );
}

