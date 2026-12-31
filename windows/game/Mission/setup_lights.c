// Mission::setup_lights(rglScene*, rglLight**, rglLight**, int, int, float)  Windows 0x4f1f40

void FUN_004f1f40(int param_1,int *param_2,int *param_3,byte param_4,int param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = param_5 * 0x15c + DAT_008b857c;
  local_10 = (float)*(byte *)(iVar7 + 0x156) / 255.0;
  local_c = (float)*(byte *)(iVar7 + 0x155) / 255.0;
  local_8 = (float)*(byte *)(iVar7 + 0x154) / 255.0;
  param_6 = param_6 * 60.0;
  if (0.0 <= param_6) {
    if (1.0 <= param_6) {
      param_6 = 1.0;
    }
  }
  else {
    param_6 = 0.0;
  }
  puVar4 = (undefined4 *)FUN_0050e630();
  *param_2 = (int)puVar4;
  *puVar4 = 2;
  uVar5 = FUN_004a1d20();
  uVar5 = uVar5 & 0xff;
  iVar6 = FUN_00624870(uVar5);
  FUN_004fcf70(&local_20,iVar6 % 0x18,uVar5);
  iVar6 = *param_2;
  *(float *)(iVar6 + 0x44) = local_20;
  *(float *)(iVar6 + 0x48) = local_1c;
  *(float *)(iVar6 + 0x4c) = local_18;
  *(undefined4 *)(iVar6 + 0x50) = local_14;
  iVar6 = *param_2;
  *(float *)(iVar6 + 0x24) = local_20 * -10000.0;
  *(float *)(iVar6 + 0x28) = local_1c * -10000.0;
  *(float *)(iVar6 + 0x2c) = local_18 * -10000.0;
  *(undefined4 *)(iVar6 + 0x30) = local_24;
  *(undefined4 *)(*param_2 + 0x54) = 0x469c4000;
  *(undefined4 *)(*param_2 + 0x6c) = 0;
  puVar4 = (undefined4 *)FUN_0050e630();
  *param_3 = (int)puVar4;
  *puVar4 = 2;
  FUN_00433480();
  FUN_0049f420(0x40600000);
  local_18 = -0.9;
  FUN_0040f340(&local_20);
  iVar6 = *param_3;
  *(float *)(iVar6 + 0x44) = local_20;
  *(float *)(iVar6 + 0x48) = local_1c;
  *(float *)(iVar6 + 0x4c) = local_18;
  *(undefined4 *)(iVar6 + 0x50) = local_14;
  iVar6 = *param_3;
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar7 + 0x140);
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar7 + 0x144);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar7 + 0x148);
  *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x14c);
  iVar6 = *param_3;
  *(float *)(iVar6 + 4) = *(float *)(iVar6 + 4) * 0.5;
  *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) * 0.5;
  *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 0xc) * 0.5;
  *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x10);
  iVar6 = *param_3;
  *(float *)(iVar6 + 0x24) = local_20 * -10000.0;
  *(float *)(iVar6 + 0x28) = local_1c * -10000.0;
  *(float *)(iVar6 + 0x2c) = local_18 * -10000.0;
  *(undefined4 *)(iVar6 + 0x30) = local_24;
  *(undefined4 *)(*param_3 + 0x54) = 0x469c4000;
  *(undefined4 *)(*param_3 + 0x6c) = 1;
  if ((param_4 & 1) == 0) {
    fVar8 = (float10)FUN_006271c0();
    local_28 = (float)fVar8;
    local_30 = local_28 * *(float *)(iVar7 + 0x130);
    fStack_2c = *(float *)(iVar7 + 0x134) * local_28;
    local_28 = local_28 * *(float *)(iVar7 + 0x138);
    if (((*(uint *)(iVar7 + 0x90) & 0x10000000) != 0) ||
       (local_28 * local_28 + local_30 * local_30 + fStack_2c * fStack_2c < 0.010000001)) {
      *(uint *)(*param_2 + 0x6c) = *(uint *)(*param_2 + 0x6c) | 2;
    }
    if (DAT_008b8270 == 0) {
      fVar8 = (float10)FUN_00623ff0();
      local_30 = (float)fVar8;
      fVar8 = (float10)FUN_00623ff0();
      fStack_2c = (float)fVar8;
      fVar8 = (float10)FUN_00623ff0();
      local_28 = (float)fVar8;
    }
    iVar6 = *param_2;
    local_20 = param_6 * local_10;
    *(float *)(iVar6 + 4) = local_30;
    *(float *)(iVar6 + 8) = fStack_2c;
    *(float *)(iVar6 + 0xc) = local_28;
    local_1c = local_c * param_6;
    *(undefined4 *)(iVar6 + 0x10) = local_24;
    iVar6 = *param_2;
    local_18 = param_6 * local_8;
    *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0xc);
    local_10 = local_20 * 0.2;
    *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x10);
    local_c = local_1c * 0.2;
    local_8 = local_18 * 0.2;
    local_30 = local_10 + *(float *)(iVar7 + 0x140);
    fStack_2c = *(float *)(iVar7 + 0x144) + local_c;
    local_28 = *(float *)(iVar7 + 0x148) + local_8;
    if (DAT_008b8270 == 0) {
      fVar8 = (float10)FUN_00623ff0();
      local_30 = (float)fVar8;
      fVar8 = (float10)FUN_00623ff0();
      fStack_2c = (float)fVar8;
      fVar8 = (float10)FUN_00623ff0();
      local_28 = (float)fVar8;
    }
    *(float *)(param_1 + 0x68) = local_30;
    *(float *)(param_1 + 0x6c) = fStack_2c;
    *(float *)(param_1 + 0x70) = local_28;
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x74);
  }
  else {
    iVar7 = *param_2;
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined4 *)(iVar7 + 8) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(undefined4 *)(iVar7 + 0x10) = local_14;
    iVar7 = *param_3;
    *(undefined4 *)(iVar7 + 4) = 0x3d75c28f;
    *(undefined4 *)(iVar7 + 8) = 0x3d4ccccd;
    *(undefined4 *)(iVar7 + 0xc) = 0x3d23d70a;
    *(undefined4 *)(iVar7 + 0x10) = local_14;
    if (DAT_008b8270 == 0) {
      local_20 = 0.15;
      local_1c = 0.15;
      *(undefined4 *)(param_1 + 0x68) = 0x3e19999a;
      local_18 = 0.15;
      *(undefined4 *)(param_1 + 0x6c) = 0x3e19999a;
      *(undefined4 *)(param_1 + 0x70) = 0x3e19999a;
      *(undefined4 *)(param_1 + 0x78) = 0x3ca3d70a;
      *(undefined4 *)(param_1 + 0x7c) = 0x3ca3d70a;
      *(undefined4 *)(param_1 + 0x80) = 0x3ca3d70a;
    }
    else {
      local_20 = 0.03;
      local_1c = 0.03;
      *(undefined4 *)(param_1 + 0x68) = 0x3cf5c28f;
      local_18 = 0.03;
      *(undefined4 *)(param_1 + 0x6c) = 0x3cf5c28f;
      *(undefined4 *)(param_1 + 0x70) = 0x3cf5c28f;
      *(undefined4 *)(param_1 + 0x78) = 0x3ca3d70a;
      *(undefined4 *)(param_1 + 0x7c) = 0x3ca3d70a;
      *(undefined4 *)(param_1 + 0x80) = 0x3ca3d70a;
    }
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
    iVar7 = *param_2;
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar7 + 0x10);
  }
  iVar7 = DAT_008b82a0;
  fVar1 = *(float *)(DAT_008b82a0 + 0x18c);
  fVar2 = *(float *)(DAT_008b82a0 + 0x19c);
  fVar3 = *(float *)(DAT_008b82a0 + 0x1ac);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    iVar6 = *param_2;
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(DAT_008b82a0 + 0x18c);
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar7 + 400);
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar7 + 0x194);
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar7 + 0x198);
    if (DAT_008b8270 == 0) {
      iVar7 = *param_2;
      fVar8 = (float10)FUN_00623ff0();
      *(float *)(iVar7 + 4) = (float)fVar8;
      iVar7 = *param_2;
      fVar8 = (float10)FUN_00623ff0();
      *(float *)(iVar7 + 8) = (float)fVar8;
      iVar7 = *param_2;
      fVar8 = (float10)FUN_00623ff0();
      *(float *)(iVar7 + 0xc) = (float)fVar8;
    }
    iVar7 = *param_2;
    *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(iVar7 + 0x10);
  }
  iVar7 = DAT_008b82a0;
  if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(DAT_008b82a0 + 0x19c);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar7 + 0x1a0);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar7 + 0x1a4);
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  }
  iVar7 = DAT_008b82a0;
  if (!(NAN(fVar3) || 0.0 < fVar3 == (fVar3 == 0.0))) {
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar7 + 0x1ac);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar7 + 0x1b0);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar7 + 0x1b4);
    *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
    return;
  }
  return;
}

