// hkpSymmetricAgentLinearCast<hkpSphereTriangleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x696550

void __thiscall FUN_00696550(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  undefined2 uVar19;
  LPVOID pvVar20;
  float *pfVar21;
  float *pfVar22;
  int iVar23;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  pvVar20 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar20 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar20 + 0xc)) {
    *puVar4 = "TtSphereTri";
    uVar18 = rdtsc();
    puVar4[1] = (int)uVar18;
    *(undefined4 **)((int)pvVar20 + 4) = puVar4 + 3;
  }
  pfVar5 = (float *)*param_5;
  iVar6 = *param_2;
  iVar7 = param_2[2];
  pfVar21 = (float *)param_3[2];
  iVar8 = *param_3;
  fVar9 = *pfVar21;
  fVar10 = pfVar21[1];
  fVar11 = pfVar21[2];
  fVar12 = pfVar21[4];
  fVar13 = pfVar21[5];
  fVar14 = pfVar21[6];
  fVar15 = pfVar21[8];
  fVar16 = pfVar21[9];
  fVar17 = pfVar21[10];
  local_60 = pfVar21[0xc];
  local_5c = pfVar21[0xd];
  local_58 = pfVar21[0xe];
  local_54 = pfVar21[0xf];
  iVar23 = 2;
  pfVar21 = local_20 + 2;
  pfVar22 = (float *)(iVar8 + 0x48);
  while( true ) {
    fVar1 = pfVar22[-2];
    iVar23 = iVar23 + -1;
    fVar2 = pfVar22[-1];
    fVar3 = *pfVar22;
    pfVar21[-2] = local_60 + fVar3 * fVar15 + fVar1 * fVar9 + fVar2 * fVar12;
    pfVar21[-1] = fVar16 * fVar3 + fVar10 * fVar1 + fVar13 * fVar2 + local_5c;
    *pfVar21 = fVar3 * fVar17 + fVar1 * fVar11 + fVar14 * fVar2 + local_58;
    pfVar21[1] = 0.0;
    if (iVar23 < 0) break;
    pfVar21 = pfVar21 + -4;
    pfVar22 = pfVar22 + -4;
  }
  FUN_0070c0b0((float *)(iVar7 + 0x30),local_40,param_1 + 0x10,&local_60);
  fVar9 = *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0x10);
  if (fVar9 + *(float *)(param_4 + 4) <= local_50) {
    if (*(short *)(param_1 + 0xc) != -1) {
      (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(short *)(param_1 + 0xc),param_5[1]);
      *(undefined2 *)(param_1 + 0xc) = 0xffff;
    }
  }
  else {
    fVar10 = *(float *)(iVar8 + 0x10) - local_50;
    *pfVar5 = *(float *)(iVar7 + 0x30) + fVar10 * local_60;
    pfVar5[1] = local_5c * fVar10 + *(float *)(iVar7 + 0x34);
    pfVar5[2] = local_58 * fVar10 + *(float *)(iVar7 + 0x38);
    pfVar5[3] = *(float *)(iVar7 + 0x3c) + local_54 * fVar10;
    pfVar5[4] = local_60;
    pfVar5[5] = local_5c;
    pfVar5[6] = local_58;
    pfVar5[7] = local_54;
    pfVar5[7] = local_50 - fVar9;
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar19 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                         (param_2,param_3,param_4,param_5,0,pfVar5);
      *(undefined2 *)(param_1 + 0xc) = uVar19;
    }
    if (*(ushort *)(param_1 + 0xc) != 0xffff) {
      pfVar5[8] = (float)(uint)*(ushort *)(param_1 + 0xc);
      *param_5 = *param_5 + 0x30;
    }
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

