// hkpGskCache::init(hkpConvexShape const*, hkpConvexShape const*, hkTransformf const&)  Windows 0x7053e0

void __thiscall FUN_007053e0(undefined2 *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 uStack_b4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30 [2];
  float local_28 [9];
  
  if (*(char *)(param_3 + 0x17) != '\0') {
    FUN_007051b0(param_2,param_3,param_4);
    return;
  }
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 2;
  local_70 = *param_4;
  local_6c = param_4[1];
  local_68 = param_4[2];
  local_64 = param_4[3];
  fVar1 = param_4[4];
  fVar2 = param_4[5];
  fVar3 = param_4[6];
  fVar4 = param_4[8];
  fVar5 = param_4[9];
  fVar6 = param_4[10];
  local_84 = param_4[0xb];
  fVar7 = param_4[0xc];
  fVar8 = param_4[0xd];
  fVar9 = param_4[0xe];
  fVar10 = param_4[0xf];
  iVar13 = 2;
  pfVar11 = local_28;
  pfVar12 = (float *)(param_3 + 0x48);
  do {
    local_54 = pfVar12[-2];
    iVar13 = iVar13 + -1;
    local_58 = pfVar12[-1];
    local_74 = *pfVar12;
    pfVar11[-2] = fVar7 + local_74 * fVar4 + local_54 * local_70 + local_58 * fVar1;
    pfVar11[-1] = fVar5 * local_74 + local_6c * local_54 + fVar2 * local_58 + fVar8;
    *pfVar11 = local_74 * fVar6 + local_54 * local_68 + fVar3 * local_58 + fVar9;
    pfVar11[1] = 0.0;
    pfVar11 = pfVar11 + -4;
    pfVar12 = pfVar12 + -4;
  } while (-1 < iVar13);
  local_90 = local_40 - local_50;
  local_8c = local_3c - local_4c;
  local_88 = local_38 - local_48;
  fVar1 = local_28[0] - local_38;
  (**(code **)(*param_2 + 0x3c))(param_1 + 1,1,&local_90);
  fStack_80 = (fVar10 - local_54) * uStack_b4 +
              (fVar1 - local_58) * unaff_EBX + unaff_ESI * ((local_30[1] - local_3c) - fStack_5c);
  fStack_7c = fStack_80;
  fStack_78 = fStack_80;
  local_74 = fStack_80;
  local_70 = fStack_80;
  (**(code **)(*param_2 + 0x38))((int)register0x00000010 + -0xbc,local_30 + 1);
  *param_1 = local_28[0]._0_2_;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((int)param_1 + 9) = 3;
  iVar13 = (**(code **)(*param_2 + 0x2c))();
  if (3 < iVar13) {
    iVar13 = 0xf;
  }
  *(byte *)(param_1 + 5) = (byte)iVar13 & 0xf | 0x30;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  return;
}

