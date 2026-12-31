// hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x697b00

void __thiscall FUN_00697b00(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  LPVOID pvVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  bool bVar17;
  float10 fVar18;
  float local_8c;
  float local_88;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar4 = "TtSphereCapsule";
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar4 + 3;
  }
  pfVar5 = (float *)*param_5;
  iVar6 = *param_2;
  iVar7 = param_2[2];
  pfVar12 = (float *)param_3[2];
  local_70[0] = *pfVar12;
  iVar8 = *param_3;
  local_70[1] = pfVar12[1];
  local_70[2] = pfVar12[2];
  local_60 = pfVar12[4];
  local_70[3] = pfVar12[3];
  local_5c = pfVar12[5];
  local_58 = pfVar12[6];
  local_54 = pfVar12[7];
  local_50 = pfVar12[8];
  local_4c = pfVar12[9];
  local_48 = pfVar12[10];
  local_44 = pfVar12[0xb];
  local_40 = pfVar12[0xc];
  local_3c = pfVar12[0xd];
  local_38 = pfVar12[0xe];
  local_34 = pfVar12[0xf];
  pfVar16 = (float *)(iVar7 + 0x30);
  iVar14 = 1;
  pfVar12 = local_20 + 2;
  pfVar13 = (float *)(iVar8 + 0x38);
  while( true ) {
    fVar1 = pfVar13[-2];
    iVar14 = iVar14 + -1;
    fVar2 = pfVar13[-1];
    fVar3 = *pfVar13;
    pfVar12[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar12[-1] = local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2 + local_3c;
    *pfVar12 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar12[1] = 0.0;
    if (iVar14 < 0) break;
    pfVar12 = pfVar12 + -4;
    pfVar13 = pfVar13 + -4;
  }
  FUN_0075bc10(pfVar16,&local_30,local_20,&local_40);
  local_70[0] = *pfVar16 - local_40;
  local_70[1] = *(float *)(iVar7 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar7 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar7 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0x10);
  fVar2 = *(float *)(param_4 + 4) + fVar1;
  fVar3 = local_70[2] * local_70[2] + local_70[1] * local_70[1] + local_70[0] * local_70[0];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_88 = 0.0;
      local_70[0] = local_20[0] - local_30;
      local_70[1] = local_20[1] - local_2c;
      local_70[2] = local_20[2] - local_28;
      local_70[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      bVar17 = fVar2 <= fVar3;
      local_8c = fVar2;
      if (!bVar17) {
        local_8c = fVar3;
      }
      uVar15 = (uint)(fVar3 < fVar2);
      if (local_8c <= ABS(local_20[2] - local_28)) {
        uVar15 = 2;
      }
      pfVar5[7] = 0.0;
      pfVar5[6] = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
      pfVar5[bVar17 + 4] = local_70[uVar15];
      pfVar5[uVar15 + 4] = -local_70[bVar17];
    }
    else {
      fVar18 = (float10)FUN_00623ff0();
      local_88 = (float)fVar18;
      pfVar5[4] = local_70[0];
      pfVar5[5] = local_70[1];
      pfVar5[6] = local_70[2];
      pfVar5[7] = local_70[3];
    }
    if (pfVar5[6] * pfVar5[6] + pfVar5[4] * pfVar5[4] + pfVar5[5] * pfVar5[5] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar18 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar18;
    }
    pfVar5[4] = fVar2 * pfVar5[4];
    pfVar5[5] = pfVar5[5] * fVar2;
    pfVar5[6] = pfVar5[6] * fVar2;
    pfVar5[7] = fVar2 * pfVar5[7];
    fVar2 = *(float *)(iVar8 + 0x10) - local_88;
    *pfVar5 = *pfVar16 + fVar2 * pfVar5[4];
    pfVar5[1] = pfVar5[5] * fVar2 + *(float *)(iVar7 + 0x34);
    pfVar5[2] = pfVar5[6] * fVar2 + *(float *)(iVar7 + 0x38);
    pfVar5[3] = fVar2 * pfVar5[7] + *(float *)(iVar7 + 0x3c);
    pfVar5[7] = local_88 - fVar1;
    if (*(short *)(param_1 + 0xc) == -1) {
      uVar10 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                         (param_2,param_3,param_4,param_5,0,pfVar5);
      *(undefined2 *)(param_1 + 0xc) = uVar10;
    }
    if (*(ushort *)(param_1 + 0xc) != 0xffff) {
      pfVar5[8] = (float)(uint)*(ushort *)(param_1 + 0xc);
      *param_5 = *param_5 + 0x30;
    }
  }
  else if (*(short *)(param_1 + 0xc) != -1) {
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(short *)(param_1 + 0xc),param_5[1]);
    *(undefined2 *)(param_1 + 0xc) = 0xffff;
  }
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar4 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar4 = &DAT_0083b1d0;
    uVar9 = rdtsc();
    puVar4[1] = (int)uVar9;
    *(undefined4 **)((int)pvVar11 + 4) = puVar4 + 3;
  }
  return;
}

