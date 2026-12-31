// hkpSphereCapsuleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkContactPoint&)  Windows 0x696d30

undefined4 FUN_00696d30(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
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
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + fVar1 * local_70[1] + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  FUN_0075bc10(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
  local_70[2] = *(float *)(iVar6 + 0x38) - local_38;
  local_70[3] = *(float *)(iVar6 + 0x3c) - local_34;
  fVar1 = *(float *)(iVar5 + 0x10) + *(float *)(iVar4 + 0x10);
  fVar2 = *(float *)(param_3 + 4) + fVar1;
  fVar3 = local_70[2] * local_70[2] + local_70[1] * local_70[1] + local_70[0] * local_70[0];
  fVar2 = fVar2 * fVar2;
  if ((NAN(fVar2) || NAN(fVar3)) || fVar2 < fVar3 == (fVar2 == fVar3)) {
    if (fVar3 <= 0.0) {
      local_84 = 0.0;
      local_70[0] = local_20[0] - local_30;
      local_70[1] = local_20[1] - local_2c;
      local_70[2] = local_20[2] - local_28;
      local_70[3] = local_20[3] - local_24;
      fVar2 = ABS(local_20[0] - local_30);
      fVar3 = ABS(local_20[1] - local_2c);
      bVar12 = fVar2 <= fVar3;
      local_88 = fVar2;
      if (!bVar12) {
        local_88 = fVar3;
      }
      uVar10 = (uint)(fVar3 < fVar2);
      if (local_88 <= ABS(local_20[2] - local_28)) {
        uVar10 = 2;
      }
      param_4[7] = 0.0;
      param_4[6] = 0.0;
      param_4[5] = 0.0;
      param_4[4] = 0.0;
      param_4[bVar12 + 4] = local_70[uVar10];
      param_4[uVar10 + 4] = -local_70[bVar12];
    }
    else {
      fVar13 = (float10)FUN_00623ff0();
      local_84 = (float)fVar13;
      param_4[4] = local_70[0];
      param_4[5] = local_70[1];
      param_4[6] = local_70[2];
      param_4[7] = local_70[3];
    }
    if (param_4[6] * param_4[6] + param_4[4] * param_4[4] + param_4[5] * param_4[5] == 0.0) {
      fVar2 = 0.0;
    }
    else {
      fVar13 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar13;
    }
    param_4[4] = fVar2 * param_4[4];
    param_4[5] = fVar2 * param_4[5];
    param_4[6] = fVar2 * param_4[6];
    param_4[7] = fVar2 * param_4[7];
    fVar2 = *(float *)(iVar4 + 0x10) - local_84;
    *param_4 = fVar2 * param_4[4] + *pfVar11;
    param_4[1] = param_4[5] * fVar2 + *(float *)(iVar6 + 0x34);
    param_4[2] = param_4[6] * fVar2 + *(float *)(iVar6 + 0x38);
    param_4[3] = fVar2 * param_4[7] + *(float *)(iVar6 + 0x3c);
    param_4[7] = local_84 - fVar1;
    return 1;
  }
  return 0;
}

