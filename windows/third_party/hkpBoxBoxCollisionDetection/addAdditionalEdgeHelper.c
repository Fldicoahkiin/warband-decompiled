// hkpBoxBoxCollisionDetection::addAdditionalEdgeHelper(hkpBoxBoxManifold&, hkpFeatureContactPoint&, hkSimdFloat32 const&) const  Windows 0x710730

void __thiscall FUN_00710730(undefined4 *param_1,void *param_2,byte *param_3,float param_4)

{
  int iVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  char *pcVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int unaff_ESI;
  undefined1 local_69;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  
  pcVar8 = (char *)FUN_0070ec40(param_2,&local_69,(char *)param_3);
  if (*pcVar8 != '\0') {
    return;
  }
  local_18 = (uint)*param_3;
  local_14 = (uint)param_3[1];
  local_44 = 0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  local_34 = 0;
  local_38 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  local_20 = 0.0;
  pcVar8 = (char *)FUN_00710290(param_1,&local_69,&local_50);
  if (*pcVar8 == '\0') {
    return;
  }
  param_4 = param_4 * 0.999;
  if ((NAN(param_4) || NAN(local_1c)) || param_4 < local_1c == (param_4 == local_1c)) {
    return;
  }
  if (*param_3 < 7) {
    if (*param_3 < 3) {
      pfVar9 = (float *)param_1[6];
      local_60 = pfVar9[8] * local_38 + local_40 * *pfVar9 + pfVar9[4] * local_3c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_38 + pfVar9[1] * local_40 + pfVar9[5] * local_3c + pfVar9[0xd];
      fVar4 = local_40 * pfVar9[2] + pfVar9[6] * local_3c;
      fVar3 = pfVar9[10] * local_38;
    }
    else {
      pfVar9 = (float *)param_1[5];
      local_60 = pfVar9[8] * local_48 + *pfVar9 * local_50 + pfVar9[4] * local_4c + pfVar9[0xc];
      local_5c = pfVar9[9] * local_48 + pfVar9[1] * local_50 + pfVar9[5] * local_4c + pfVar9[0xd];
      fVar3 = pfVar9[6] * local_4c + pfVar9[2] * local_50;
      fVar4 = local_48 * pfVar9[10];
    }
    fVar6 = local_5c;
    fVar5 = local_60;
    iVar10 = 0;
    fVar3 = fVar4 + fVar3 + pfVar9[0xe];
    local_58 = fVar3;
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      iVar12 = 0;
      do {
        if (*(byte *)((int)param_2 + iVar10 * 4) < 7) {
          local_60 = fVar5 - *(float *)(param_1[4] + 0x10 + iVar12);
          iVar1 = param_1[4] + 0x10 + iVar12;
          local_5c = fVar6 - *(float *)(iVar1 + 4);
          local_58 = fVar3 - *(float *)(iVar1 + 8);
          local_68 = (float)param_1[0x2c] * (float)param_1[0x2c] + 1.1920929e-07;
          if (local_58 * local_58 + local_5c * local_5c + local_60 * local_60 <= local_68) {
            return;
          }
        }
        iVar10 = iVar10 + 1;
        iVar12 = iVar12 + 0x30;
      } while (iVar10 < (int)(uint)*(byte *)((int)param_2 + 0x21));
    }
  }
  if (7 < *(byte *)((int)param_2 + 0x21)) {
    return;
  }
  local_64 = FUN_0070ebf0(*param_1,param_1[1],param_3);
  if (local_64 < 0) {
    return;
  }
  pfVar9 = *(float **)param_1[4];
  if ((int)local_18 < 3) {
    bVar2 = *param_3;
    pfVar9[8] = (float)(uint)*(ushort *)(param_3 + 2);
    pfVar11 = (float *)param_1[6];
    *pfVar9 = local_3c * pfVar11[4] + local_40 * *pfVar11 + local_38 * pfVar11[8] + pfVar11[0xc];
    pfVar9[1] = pfVar11[9] * local_38 + pfVar11[1] * local_40 + pfVar11[5] * local_3c + pfVar11[0xd]
    ;
    pfVar9[2] = local_38 * pfVar11[10] + pfVar11[6] * local_3c + pfVar11[2] * local_40 +
                pfVar11[0xe];
    pfVar9[3] = 0.0;
    pfVar11 = (float *)((uint)bVar2 * 0x10 + param_1[5]);
    fVar3 = -local_20 * *pfVar11;
  }
  else {
    if (6 < (int)local_18) {
      pfVar9[8] = (float)(uint)*(ushort *)(param_3 + 2);
      pfVar11 = (float *)param_1[5];
      *pfVar9 = local_4c * pfVar11[4] + local_50 * *pfVar11 + local_48 * pfVar11[8] + pfVar11[0xc];
      pfVar9[1] = pfVar11[9] * local_48 + pfVar11[1] * local_50 + pfVar11[5] * local_4c +
                  pfVar11[0xd];
      pfVar9[2] = local_48 * pfVar11[10] + pfVar11[6] * local_4c + pfVar11[2] * local_50 +
                  pfVar11[0xe];
      pfVar9[3] = 0.0;
      pfVar11 = (float *)param_1[5];
      pfVar9[4] = local_30 * *pfVar11 + local_2c * pfVar11[4] + local_28 * pfVar11[8];
      pfVar9[5] = pfVar11[9] * local_28 + pfVar11[1] * local_30 + pfVar11[5] * local_2c;
      pfVar9[6] = local_30 * pfVar11[2] + pfVar11[6] * local_2c + pfVar11[10] * local_28;
      pfVar9[7] = 0.0;
      goto LAB_00710b87;
    }
    bVar2 = *param_3;
    pfVar9[8] = (float)(uint)*(ushort *)(param_3 + 2);
    pfVar11 = (float *)param_1[5];
    *pfVar9 = local_4c * pfVar11[4] + local_50 * *pfVar11 + local_48 * pfVar11[8] + pfVar11[0xc];
    pfVar9[1] = pfVar11[9] * local_48 + pfVar11[1] * local_50 + pfVar11[5] * local_4c + pfVar11[0xd]
    ;
    pfVar9[2] = local_48 * pfVar11[10] + pfVar11[6] * local_4c + pfVar11[2] * local_50 +
                pfVar11[0xe];
    pfVar9[3] = 0.0;
    pfVar11 = (float *)((bVar2 - 4) * 0x10 + param_1[6]);
    fVar3 = -local_20 * *pfVar11;
  }
  local_68 = -local_20;
  pfVar9[4] = fVar3;
  pfVar9[5] = pfVar11[1] * local_68;
  pfVar9[6] = pfVar11[2] * local_68;
  pfVar9[7] = local_68 * pfVar11[3];
LAB_00710b87:
  pfVar9[7] = local_1c;
  if (1 < *(byte *)((int)param_2 + 0x21)) {
    iVar10 = *(int *)param_1[4];
    local_68 = *(float *)(iVar10 + -0x18) * pfVar9[6] +
               pfVar9[4] * *(float *)(iVar10 + -0x20) + *(float *)(iVar10 + -0x1c) * pfVar9[5];
    if (local_68 <= 0.0) {
      FUN_0070eb90(local_64);
      return;
    }
  }
  sVar7 = (**(code **)(*(int *)param_1[3] + 0xc))
                    (*param_1,param_1[1],param_1[2],param_1[4],0,pfVar9);
  *(short *)((int)param_2 + unaff_ESI * 4 + 2) = sVar7;
  if (sVar7 == -1) {
    FUN_0070eb90(unaff_ESI);
    return;
  }
  *(int *)param_1[4] = *(int *)param_1[4] + 0x30;
  *(undefined2 *)(param_3 + 2) = *(undefined2 *)((int)param_2 + unaff_ESI * 4 + 2);
  pfVar9[8] = (float)(uint)*(ushort *)((int)param_2 + unaff_ESI * 4 + 2);
  if (*param_3 < 7) {
    *(char *)((int)param_2 + 0x20) = *(char *)((int)param_2 + 0x20) + '\x01';
    return;
  }
  return;
}

