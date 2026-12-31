// FUN_100838e30  macOS 0x100838e30

void FUN_100838e30(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,undefined8 *param_7)

{
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar2 = param_6[1];
  *(undefined8 *)(param_1 + 0x30) = *param_6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  fVar5 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
          *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30);
  fVar3 = 0.0;
  fVar6 = 0.0;
  if (0.0 < fVar5) {
    fVar6 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar6 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  }
  fVar5 = fVar6 * *(float *)(param_1 + 0x30);
  fVar7 = fVar6 * *(float *)(param_1 + 0x34);
  fVar8 = fVar6 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x30) = fVar5;
  *(float *)(param_1 + 0x34) = fVar7;
  *(float *)(param_1 + 0x38) = fVar8;
  *(float *)(param_1 + 0x3c) = fVar6 * *(float *)(param_1 + 0x3c);
  uVar2 = param_4[1];
  *(undefined8 *)(param_1 + 0x40) = *param_4;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  fVar6 = *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
          *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44) +
          *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40);
  if (0.0 < fVar6) {
    fVar9 = fVar6 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
  }
  fVar6 = fVar3 * *(float *)(param_1 + 0x40);
  fVar9 = fVar3 * *(float *)(param_1 + 0x44);
  fVar4 = fVar3 * *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x40) = fVar6;
  *(float *)(param_1 + 0x44) = fVar9;
  *(float *)(param_1 + 0x48) = fVar4;
  *(float *)(param_1 + 0x4c) = fVar3 * *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x50) = fVar7 * fVar4 - fVar8 * fVar9;
  *(float *)(param_1 + 0x54) = fVar8 * fVar6 - fVar4 * fVar5;
  *(float *)(param_1 + 0x58) = fVar9 * fVar5 - fVar7 * fVar6;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar2 = param_2[1];
  *(undefined8 *)(param_1 + 0x60) = *param_2;
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  pfVar1 = (float *)(param_1 + 0x70);
  uVar2 = param_7[1];
  *(undefined8 *)(param_1 + 0x70) = *param_7;
  *(undefined8 *)(param_1 + 0x78) = uVar2;
  fVar5 = *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
          *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) +
          *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70);
  fVar3 = 0.0;
  fVar6 = 0.0;
  if (0.0 < fVar5) {
    fVar6 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar6 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  }
  fVar5 = fVar6 * *pfVar1;
  fVar7 = fVar6 * *(float *)(param_1 + 0x74);
  fVar8 = fVar6 * *(float *)(param_1 + 0x78);
  *pfVar1 = fVar5;
  *(float *)(param_1 + 0x74) = fVar7;
  *(float *)(param_1 + 0x78) = fVar8;
  *(float *)(param_1 + 0x7c) = fVar6 * *(float *)(param_1 + 0x7c);
  uVar2 = param_5[1];
  *(undefined8 *)(param_1 + 0x80) = *param_5;
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  fVar6 = *(float *)(param_1 + 0x88) * *(float *)(param_1 + 0x88) +
          *(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x84) +
          *(float *)(param_1 + 0x80) * *(float *)(param_1 + 0x80);
  if (0.0 < fVar6) {
    fVar9 = fVar6 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar9 * fVar3;
  }
  fVar6 = fVar3 * *(float *)(param_1 + 0x80);
  fVar9 = fVar3 * *(float *)(param_1 + 0x84);
  fVar4 = fVar3 * *(float *)(param_1 + 0x88);
  *(float *)(param_1 + 0x80) = fVar6;
  *(float *)(param_1 + 0x84) = fVar9;
  *(float *)(param_1 + 0x88) = fVar4;
  *(float *)(param_1 + 0x8c) = fVar3 * *(float *)(param_1 + 0x8c);
  *(float *)(param_1 + 0x90) = fVar7 * fVar4 - fVar8 * fVar9;
  *(float *)(param_1 + 0x94) = fVar8 * fVar6 - fVar4 * fVar5;
  *(float *)(param_1 + 0x98) = fVar9 * fVar5 - fVar7 * fVar6;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar2 = param_3[1];
  *(undefined8 *)(param_1 + 0xa0) = *param_3;
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)pfVar1;
  *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0x98);
  return;
}

