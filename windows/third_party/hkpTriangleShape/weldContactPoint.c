// hkpTriangleShape::weldContactPoint(unsigned short*, unsigned char&, hkVector4f&, hkTransformf const*, hkpConvexShape const*, hkTransformf const*, hkVector4f&) const  Windows 0x6685c0

undefined4 __thiscall
FUN_006685c0(int param_1,ushort *param_2,byte *param_3,float *param_4,float *param_5,int *param_6,
            undefined4 param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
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
  float local_20;
  float local_1c;
  float local_18;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x16);
  if (uVar3 == 6) {
    return 2;
  }
  iVar5 = *(int *)(&DAT_0086712c + (uint)*param_2 * 4);
  if (1 < *param_3) {
    iVar6 = *(int *)(&DAT_0086712c + (uint)param_2[1] * 4);
    if (*param_3 == 3) {
      if ((uint)param_2[1] + (uint)param_2[2] + (uint)*param_2 == 3) {
        return 2;
      }
      if (iVar6 == iVar5) {
        iVar6 = *(int *)(&DAT_0086712c + (uint)param_2[2] * 4);
      }
      *param_3 = 2;
      *param_2 = (ushort)iVar5;
      param_2[1] = (ushort)iVar6;
    }
    if (*(int *)(&DAT_00867130 + iVar5 * 4) != iVar6) {
      iVar5 = iVar6;
    }
  }
  iVar6 = *(int *)(&DAT_00867130 + iVar5 * 4);
  local_6c = param_8[1];
  local_70 = *param_8;
  local_68 = param_8[2];
  local_64 = param_8[3];
  local_30 = local_6c * param_5[1] + local_70 * *param_5 + local_68 * param_5[2];
  local_2c = param_5[6] * local_68 + param_5[4] * local_70 + param_5[5] * local_6c;
  local_28 = local_68 * param_5[10] + param_5[9] * local_6c + param_5[8] * local_70;
  FUN_00667770((float *)(param_1 + 0x20));
  pfVar4 = (float *)((iVar5 + 2) * 0x10 + param_1);
  fVar1 = local_48 * local_28 + local_50 * local_30 + local_4c * local_2c;
  local_88 = ABS(fVar1) * local_64;
  iVar6 = (iVar6 + 2) * 0x10;
  iVar7 = iVar6 + param_1;
  local_60 = *(float *)(iVar6 + param_1) - *pfVar4;
  local_5c = *(float *)(iVar7 + 4) - pfVar4[1];
  local_58 = *(float *)(iVar7 + 8) - pfVar4[2];
  local_54 = *(float *)(iVar7 + 0xc) - pfVar4[3];
  if (local_58 * local_58 + local_60 * local_60 + local_5c * local_5c == 0.0) {
    local_84 = 0.0;
  }
  else {
    fVar9 = (float10)FUN_00623ff0();
    local_84 = 1.0 / (float)fVar9;
  }
  local_60 = local_84 * local_60;
  local_5c = local_5c * local_84;
  local_58 = local_58 * local_84;
  local_54 = local_84 * local_54;
  uVar8 = *(ushort *)(param_1 + 0x14) >> ((char)iVar5 * '\x05' & 0x1fU) & 0x1f;
  if (uVar3 == 5) {
    fVar2 = local_68 * local_48 + local_70 * local_50 + local_6c * local_4c;
    fVar1 = (float)(&DAT_02daf1e0)[uVar8 * 6];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      fVar1 = (float)(&DAT_02daf1e8)[uVar8 * 6];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        fVar1 = (float)(&DAT_02daf1ec)[uVar8 * 6];
        if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
          fVar1 = (float)(&DAT_02daf1f0)[uVar8 * 6];
          iVar5 = 4;
          if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
            iVar5 = 3;
          }
        }
        else {
          iVar5 = 2;
        }
      }
      else {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 1;
    }
    if (iVar5 != 0) {
      if (iVar5 == 2) {
        return 0;
      }
      if (iVar5 != 4) {
        return 2;
      }
    }
    if (*param_3 == 1) {
      return 0;
    }
    local_20 = local_5c * local_48 - local_58 * local_4c;
    local_1c = local_58 * local_50 - local_48 * local_60;
    local_18 = local_4c * local_60 - local_5c * local_50;
    local_24 = (float)(&DAT_02daf1e0)[uVar8 * 6 + iVar5];
    local_30 = local_24 * local_50;
    local_2c = local_24 * local_4c;
    local_28 = local_24 * local_48;
    local_24 = local_24 * local_44;
    local_34 = (float)(&DAT_02daf1e4)[uVar8 * 6 + iVar5];
    local_40 = local_34 * local_20;
    local_3c = local_1c * local_34;
    local_38 = local_18 * local_34;
    local_34 = local_34 * 0.0;
    local_50 = local_30 + local_40;
    local_4c = local_3c + local_2c;
    local_48 = local_38 + local_28;
    local_44 = local_34 + local_24;
    if (local_48 * local_48 + local_50 * local_50 + local_4c * local_4c == 0.0) {
      local_80 = 0.0;
    }
    else {
      fVar9 = (float10)FUN_00623ff0();
      local_80 = 1.0 / (float)fVar9;
    }
    local_50 = local_80 * local_50;
    local_4c = local_4c * local_80;
    local_48 = local_48 * local_80;
    local_44 = local_80 * local_44;
    local_34 = local_48 * local_68 + local_50 * local_70 + local_4c * local_6c;
    local_40 = local_34 * local_50;
    local_3c = local_34 * local_4c;
    local_38 = local_48 * local_34;
    local_34 = local_34 * local_44;
    local_24 = local_68 * local_58 + local_6c * local_5c + local_60 * local_70;
    local_30 = local_24 * local_60;
    local_2c = local_24 * local_5c;
    local_28 = local_58 * local_24;
    local_24 = local_24 * local_54;
    local_70 = local_30 + local_40;
    local_6c = local_2c + local_3c;
    local_68 = local_28 + local_38;
    local_64 = local_24 + local_34;
    fVar1 = 0.0;
    if (local_68 * local_68 + local_6c * local_6c + local_70 * local_70 != 0.0) {
      fVar9 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar9;
    }
    local_70 = fVar1 * local_70;
    local_6c = fVar1 * local_6c;
    local_68 = fVar1 * local_68;
    local_64 = fVar1 * local_64;
  }
  else {
    pfVar4 = (float *)(&DAT_02daf1e0 + uVar8 * 6);
    if (uVar3 == 0) {
      if (*pfVar4 <= fVar1) {
        return 2;
      }
    }
    else if (fVar1 <= pfVar4[uVar3]) {
      return 2;
    }
    local_30 = local_5c * local_48 - local_58 * local_4c;
    local_2c = local_58 * local_50 - local_60 * local_48;
    local_28 = local_60 * local_4c - local_50 * local_5c;
    local_34 = pfVar4[uVar3];
    local_40 = local_34 * local_50;
    local_3c = local_34 * local_4c;
    local_38 = local_34 * local_48;
    local_34 = local_34 * local_44;
    local_54 = (float)(&DAT_02daf1e4)[uVar8 * 6 + uVar3];
    local_60 = local_54 * local_30;
    local_5c = local_2c * local_54;
    local_58 = local_28 * local_54;
    local_54 = local_54 * 0.0;
    local_70 = local_40 + local_60;
    local_6c = local_5c + local_3c;
    local_68 = local_58 + local_38;
    local_64 = local_54 + local_34;
    fVar1 = 0.0;
    if (local_68 * local_68 + local_6c * local_6c + local_70 * local_70 != 0.0) {
      fVar9 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar9;
    }
    local_70 = fVar1 * local_70;
    local_6c = local_6c * fVar1;
    local_68 = local_68 * fVar1;
    local_64 = fVar1 * local_64;
    FUN_00646270(param_5,&local_70);
    if (*(char *)(param_1 + 0x17) == '\0') {
      (**(code **)(*param_6 + 0x44))(&local_30);
      FUN_00646150(param_7,&local_30);
      if (0.0 <= (param_4[2] - local_28) * local_68 +
                 local_70 * (*param_4 - local_30) + (param_4[1] - local_2c) * local_6c) {
        return 0;
      }
    }
    else {
      fVar1 = *(float *)(&DAT_00867118 + uVar3 * 4);
      local_50 = fVar1 * local_50;
      local_4c = local_4c * fVar1;
      local_48 = fVar1 * local_48;
      FUN_006461e0(param_5,param_4);
      local_30 = local_20 - *(float *)(param_1 + 0x20);
      local_2c = local_1c - *(float *)(param_1 + 0x24);
      local_28 = local_18 - *(float *)(param_1 + 0x28);
      fVar9 = (float10)FUN_00669f10(local_28 * local_48 + local_30 * local_50 + local_2c * local_4c,
                                    local_88);
      local_88 = (float)fVar9;
    }
  }
  *param_8 = local_70;
  param_8[1] = local_6c;
  param_8[2] = local_68;
  param_8[3] = local_64;
  param_8[3] = local_88;
  return 1;
}

