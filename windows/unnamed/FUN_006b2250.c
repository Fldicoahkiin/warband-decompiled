// FUN_006b2250  Windows 0x6b2250

void __thiscall
FUN_006b2250(int param_1,int param_2,int param_3,float *param_4,float *param_5,undefined4 param_6,
            float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float local_4c;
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
  float local_14;
  
  local_3c = param_5[1];
  local_40 = *param_5;
  local_38 = param_5[2];
  local_34 = param_5[3];
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar7 = (float10)FUN_00623ff0();
    local_4c = 1.0 / (float)fVar7;
  }
  fVar3 = 0.0;
  local_30 = *param_7;
  local_40 = local_4c * local_40;
  local_2c = param_7[1];
  local_28 = param_7[2];
  local_3c = local_3c * local_4c;
  local_24 = param_7[3];
  local_38 = local_38 * local_4c;
  local_34 = local_4c * local_34;
  if (local_28 * local_28 + local_30 * local_30 + local_2c * local_2c != 0.0) {
    fVar7 = (float10)FUN_00623ff0();
    fVar3 = 1.0 / (float)fVar7;
  }
  local_30 = fVar3 * local_30;
  local_2c = local_2c * fVar3;
  local_28 = local_28 * fVar3;
  local_24 = fVar3 * local_24;
  local_20 = *param_4 - *(float *)(param_2 + 0x30);
  local_1c = param_4[1] - *(float *)(param_2 + 0x34);
  local_18 = param_4[2] - *(float *)(param_2 + 0x38);
  local_14 = param_4[3] - *(float *)(param_2 + 0x3c);
  FUN_00686110(param_2,&local_20);
  local_20 = *param_4 - *(float *)(param_3 + 0x30);
  local_1c = param_4[1] - *(float *)(param_3 + 0x34);
  local_18 = param_4[2] - *(float *)(param_3 + 0x38);
  local_14 = param_4[3] - *(float *)(param_3 + 0x3c);
  FUN_00686110(param_3,&local_20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  pfVar1 = (float *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  FUN_00686110(param_3,param_6);
  fVar3 = ABS(*pfVar1);
  fVar4 = ABS(*(float *)(param_1 + 100));
  local_4c = fVar3;
  if (fVar3 > fVar4) {
    local_4c = fVar4;
  }
  uVar5 = (uint)(fVar3 <= fVar4);
  uVar6 = 2;
  if (ABS(*(float *)(param_1 + 0x68)) < local_4c) {
    uVar6 = (uint)(fVar4 < fVar3);
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(float *)(uVar5 * 4 + 0x70 + param_1) = pfVar1[uVar6];
  *(float *)(uVar6 * 4 + 0x70 + param_1) = -pfVar1[uVar5];
  if (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) == 0.0) {
    local_4c = 0.0;
  }
  else {
    fVar7 = (float10)FUN_00623ff0();
    local_4c = 1.0 / (float)fVar7;
  }
  *(float *)(param_1 + 0x70) = local_4c * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) * local_4c;
  *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) * local_4c;
  *(float *)(param_1 + 0x7c) = local_4c * *(float *)(param_1 + 0x7c);
  pfVar2 = (float *)(param_1 + 0x100);
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 100) * *(float *)(param_1 + 0x78) -
       *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x68) -
       *(float *)(param_1 + 0x78) * *pfVar1;
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x74) * *pfVar1 - *(float *)(param_1 + 100) * *(float *)(param_1 + 0x70)
  ;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  FUN_00686110(param_2,&local_40);
  FUN_00686110(param_3,&local_40);
  *(float *)(param_1 + 0x140) = *pfVar2;
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x10c);
  FUN_00686110(param_2,&local_30);
  FUN_00686110(param_3,&local_30);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x11c);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xe8) -
       *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xd8) -
       *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xd0) -
       *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(float *)(param_1 + 0x120) =
       *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x118) -
       *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x124) =
       *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x108) -
       *pfVar2 * *(float *)(param_1 + 0x118);
  *(float *)(param_1 + 0x128) =
       *(float *)(param_1 + 0x114) * *pfVar2 -
       *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}

