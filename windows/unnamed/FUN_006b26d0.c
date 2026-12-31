// FUN_006b26d0  Windows 0x6b26d0

void __thiscall
FUN_006b26d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  float local_1c;
  
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = param_2[3];
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0x98) = param_3[2];
  *(undefined4 *)(param_1 + 0x9c) = param_3[3];
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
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
  *(undefined4 *)(param_1 + 0x60) = *param_6;
  *(undefined4 *)(param_1 + 100) = param_6[1];
  *(undefined4 *)(param_1 + 0x68) = param_6[2];
  *(undefined4 *)(param_1 + 0x6c) = param_6[3];
  fVar1 = ABS(*(float *)(param_1 + 0x60));
  fVar2 = ABS(*(float *)(param_1 + 100));
  if (fVar1 <= fVar2) {
    local_1c = fVar1;
  }
  else {
    local_1c = fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(param_1 + 0x68)) < local_1c) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(iVar3 + 0x70 + param_1) = *(undefined4 *)(uVar4 * 4 + 0x60 + param_1);
  *(float *)(uVar4 * 4 + 0x70 + param_1) = -*(float *)(iVar3 + 0x60 + param_1);
  if (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(param_1 + 0x70) = local_1c * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) * local_1c;
  *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) * local_1c;
  *(float *)(param_1 + 0x7c) = local_1c * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 100) -
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x68) -
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x60) -
       *(float *)(param_1 + 0x70) * *(float *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xd0) = *param_4;
  *(undefined4 *)(param_1 + 0xd4) = param_4[1];
  *(undefined4 *)(param_1 + 0xd8) = param_4[2];
  *(undefined4 *)(param_1 + 0xdc) = param_4[3];
  if (*(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xd8) +
      *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0xd0) +
      *(float *)(param_1 + 0xd4) * *(float *)(param_1 + 0xd4) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(param_1 + 0xd0) = local_1c * *(float *)(param_1 + 0xd0);
  *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd4) * local_1c;
  *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xd8) * local_1c;
  *(float *)(param_1 + 0xdc) = local_1c * *(float *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x100) = *param_5;
  *(undefined4 *)(param_1 + 0x104) = param_5[1];
  *(undefined4 *)(param_1 + 0x108) = param_5[2];
  *(undefined4 *)(param_1 + 0x10c) = param_5[3];
  if (*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108) +
      *(float *)(param_1 + 0x100) * *(float *)(param_1 + 0x100) +
      *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x104) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_1c = 1.0 / (float)fVar5;
  }
  fVar1 = local_1c * *(float *)(param_1 + 0x100);
  *(float *)(param_1 + 0x100) = fVar1;
  *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0x104) * local_1c;
  *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0x108) * local_1c;
  *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0x10c) * local_1c;
  *(float *)(param_1 + 0x140) = fVar1;
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x10c);
  fVar1 = ABS(*(float *)(param_1 + 0xd0));
  fVar2 = ABS(*(float *)(param_1 + 0xd4));
  if (fVar1 <= fVar2) {
    local_1c = fVar1;
  }
  else {
    local_1c = fVar2;
  }
  uVar4 = 2;
  if (ABS(*(float *)(param_1 + 0xd8)) < local_1c) {
    uVar4 = (uint)(fVar2 < fVar1);
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  iVar3 = (uint)(fVar1 <= fVar2) * 4;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe0 + param_1) = *(undefined4 *)(uVar4 * 4 + 0xd0 + param_1);
  *(float *)(uVar4 * 4 + 0xe0 + param_1) = -*(float *)(iVar3 + 0xd0 + param_1);
  if (*(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xe8) +
      *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xe0) +
      *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xe4) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(param_1 + 0xe0) = local_1c * *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = local_1c * *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = local_1c * *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xec) = local_1c * *(float *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x110) = *param_7;
  *(undefined4 *)(param_1 + 0x114) = param_7[1];
  *(undefined4 *)(param_1 + 0x118) = param_7[2];
  *(undefined4 *)(param_1 + 0x11c) = param_7[3];
  if (*(float *)(param_1 + 0x118) * *(float *)(param_1 + 0x118) +
      *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x110) +
      *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x114) == 0.0) {
    local_1c = 0.0;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_1c = 1.0 / (float)fVar5;
  }
  *(float *)(param_1 + 0x110) = local_1c * *(float *)(param_1 + 0x110);
  *(float *)(param_1 + 0x114) = local_1c * *(float *)(param_1 + 0x114);
  *(float *)(param_1 + 0x118) = local_1c * *(float *)(param_1 + 0x118);
  *(float *)(param_1 + 0x11c) = local_1c * *(float *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x11c);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xd4) -
       *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xd8);
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xd8) -
       *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xd0);
  *(float *)(param_1 + 0xf8) =
       *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xd0) -
       *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(float *)(param_1 + 0x120) =
       *(float *)(param_1 + 0x118) * *(float *)(param_1 + 0x104) -
       *(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x114);
  *(float *)(param_1 + 0x124) =
       *(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x110) -
       *(float *)(param_1 + 0x118) * *(float *)(param_1 + 0x100);
  *(float *)(param_1 + 0x128) =
       *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0x100) -
       *(float *)(param_1 + 0x104) * *(float *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}

