// _hkRigidMotionUtilStep  Windows 0x6d8030

void FUN_006d8030(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  float10 fVar17;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  while (param_3 = param_3 + -1, -1 < param_3) {
    iVar16 = *param_2 + param_4;
    if (*(char *)(iVar16 + 8) != '\x05') {
      local_50 = ABS(*(float *)(iVar16 + 0xd0));
      local_40 = 0x49742400;
      local_38 = 0x49742400;
      local_4c = ABS(*(float *)(iVar16 + 0xd4));
      local_3c = 0x49742400;
      local_34 = 0x49742400;
      local_48 = ABS(*(float *)(iVar16 + 0xd8));
      local_44 = ABS(*(float *)(iVar16 + 0xdc));
      local_30 = ABS(*(float *)(iVar16 + 0xe0));
      local_2c = ABS(*(float *)(iVar16 + 0xe4));
      local_28 = ABS(*(float *)(iVar16 + 0xe8));
      local_24 = ABS(*(float *)(iVar16 + 0xec));
      if (1e+06 <= local_50) {
        bVar12 = 0;
      }
      else {
        bVar12 = 8;
      }
      if (1e+06 <= local_4c) {
        bVar8 = 0;
      }
      else {
        bVar8 = 4;
      }
      if (1e+06 <= local_48) {
        bVar4 = 0;
      }
      else {
        bVar4 = 2;
      }
      if (1e+06 <= local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (1e+06 <= local_2c) {
        bVar9 = 0;
      }
      else {
        bVar9 = 4;
      }
      if (1e+06 <= local_28) {
        bVar5 = 0;
      }
      else {
        bVar5 = 2;
      }
      if (NAN(*(float *)(iVar16 + 0xd0))) {
        bVar14 = 0;
      }
      else {
        bVar14 = 8;
      }
      if (NAN(*(float *)(iVar16 + 0xd4))) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (NAN(*(float *)(iVar16 + 0xd8))) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if (NAN(*(float *)(iVar16 + 0xe0))) {
        bVar15 = 0;
      }
      else {
        bVar15 = 8;
      }
      if (NAN(*(float *)(iVar16 + 0xe4))) {
        bVar11 = 0;
      }
      else {
        bVar11 = 4;
      }
      if (NAN(*(float *)(iVar16 + 0xe8))) {
        bVar7 = 0;
      }
      else {
        bVar7 = 2;
      }
      if ((byte)((bVar7 | bVar11 | bVar15) & (bVar6 | bVar10 | bVar14) &
                (bVar5 | bVar9 | bVar13) & (bVar4 | bVar8 | bVar12)) != 0xe) {
        *(undefined4 *)(iVar16 + 0xd0) = DAT_02dad200;
        *(undefined4 *)(iVar16 + 0xd4) = DAT_02dad204;
        *(undefined4 *)(iVar16 + 0xd8) = DAT_02dad208;
        *(undefined4 *)(iVar16 + 0xdc) = DAT_02dad20c;
        *(undefined4 *)(iVar16 + 0xe0) = DAT_02dad200;
        *(undefined4 *)(iVar16 + 0xe4) = DAT_02dad204;
        *(undefined4 *)(iVar16 + 0xe8) = DAT_02dad208;
        *(undefined4 *)(iVar16 + 0xec) = DAT_02dad20c;
      }
      *(undefined4 *)(iVar16 + 0x50) = *(undefined4 *)(iVar16 + 0x60);
      *(undefined4 *)(iVar16 + 0x54) = *(undefined4 *)(iVar16 + 100);
      *(undefined4 *)(iVar16 + 0x58) = *(undefined4 *)(iVar16 + 0x68);
      *(undefined4 *)(iVar16 + 0x5c) = *(undefined4 *)(iVar16 + 0x6c);
      bVar12 = *(byte *)(iVar16 + 0xbc);
      *(undefined4 *)(iVar16 + 0x5c) = *param_1;
      if (*(float *)(&DAT_0084a7a0 + (uint)bVar12 * 4) *
          *(float *)(&DAT_0084a7a0 + (uint)bVar12 * 4) <
          *(float *)(iVar16 + 0xd4) * *(float *)(iVar16 + 0xd4) +
          *(float *)(iVar16 + 0xd0) * *(float *)(iVar16 + 0xd0) +
          *(float *)(iVar16 + 0xd8) * *(float *)(iVar16 + 0xd8)) {
        fVar17 = (float10)FUN_00623ff0();
        fVar1 = (1.0 / (float)fVar17) * *(float *)(&DAT_0084a7a0 + (uint)bVar12 * 4);
        *(float *)(iVar16 + 0xd0) = fVar1 * *(float *)(iVar16 + 0xd0);
        *(float *)(iVar16 + 0xd4) = *(float *)(iVar16 + 0xd4) * fVar1;
        *(float *)(iVar16 + 0xd8) = *(float *)(iVar16 + 0xd8) * fVar1;
        *(float *)(iVar16 + 0xdc) = fVar1 * *(float *)(iVar16 + 0xdc);
      }
      fVar1 = (float)param_1[2];
      *(float *)(iVar16 + 0x60) = fVar1 * *(float *)(iVar16 + 0xd0) + *(float *)(iVar16 + 0x60);
      *(float *)(iVar16 + 100) = *(float *)(iVar16 + 0xd4) * fVar1 + *(float *)(iVar16 + 100);
      *(float *)(iVar16 + 0x68) = *(float *)(iVar16 + 0xd8) * fVar1 + *(float *)(iVar16 + 0x68);
      *(float *)(iVar16 + 0x6c) = fVar1 * *(float *)(iVar16 + 0xdc) + *(float *)(iVar16 + 0x6c);
      local_60 = *(undefined4 *)(iVar16 + 0x80);
      local_5c = *(undefined4 *)(iVar16 + 0x84);
      *(undefined4 *)(iVar16 + 0x6c) = param_1[3];
      local_58 = *(undefined4 *)(iVar16 + 0x88);
      local_54 = *(undefined4 *)(iVar16 + 0x8c);
      *(undefined4 *)(iVar16 + 0x70) = local_60;
      *(undefined4 *)(iVar16 + 0x74) = local_5c;
      *(undefined4 *)(iVar16 + 0x78) = local_58;
      *(undefined4 *)(iVar16 + 0x7c) = local_54;
      local_68 = (float)param_1[2] * 0.5;
      local_70 = local_68 * *(float *)(iVar16 + 0xe0);
      local_6c = *(float *)(iVar16 + 0xe4) * local_68;
      local_68 = local_68 * *(float *)(iVar16 + 0xe8);
      fVar1 = (local_68 * local_68 + local_6c * local_6c + local_70 * local_70) * 0.4052847;
      fVar2 = *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(iVar16 + 0xbd) * 4) * (float)param_1[2];
      if (0.9 < fVar2) {
        fVar2 = 0.9;
      }
      fVar3 = fVar2 * fVar2;
      if (fVar3 < fVar1) {
        fVar17 = (float10)FUN_00623ff0();
        fVar2 = (1.0 / (float)fVar17) * fVar2;
        *(float *)(iVar16 + 0xe0) = fVar2 * *(float *)(iVar16 + 0xe0);
        *(float *)(iVar16 + 0xe4) = *(float *)(iVar16 + 0xe4) * fVar2;
        *(float *)(iVar16 + 0xe8) = *(float *)(iVar16 + 0xe8) * fVar2;
        *(float *)(iVar16 + 0xec) = *(float *)(iVar16 + 0xec) * fVar2;
        local_70 = local_70 * fVar2;
        local_6c = local_6c * fVar2;
        local_68 = fVar2 * local_68;
        local_64 = ((1.0 - fVar3 * 0.822948) - fVar3 * fVar3 * 0.130529) -
                   fVar3 * 0.044408 * fVar3 * fVar3;
      }
      else {
        local_64 = ((1.0 - fVar1 * 0.822948) - fVar1 * fVar1 * 0.130529) -
                   fVar1 * 0.044408 * fVar1 * fVar1;
      }
      FUN_006533f0(&local_70,&local_60);
      FUN_0064f5e0();
      *(float *)(iVar16 + 0xa0) = local_70 + local_70;
      *(float *)(iVar16 + 0xa4) = local_6c + local_6c;
      *(float *)(iVar16 + 0xa8) = local_68 + local_68;
      *(float *)(iVar16 + 0xac) = local_64 + local_64;
      fVar17 = (float10)FUN_00623ff0();
      *(float *)(iVar16 + 0xac) = (float)fVar17 * 3.1415927;
      *(undefined4 *)(iVar16 + 0x80) = local_60;
      *(undefined4 *)(iVar16 + 0x84) = local_5c;
      *(undefined4 *)(iVar16 + 0x88) = local_58;
      *(undefined4 *)(iVar16 + 0x8c) = local_54;
      FUN_006484d0(iVar16 + 0x80);
      fVar1 = *(float *)(iVar16 + 0x90);
      fVar2 = *(float *)(iVar16 + 0x94);
      fVar3 = *(float *)(iVar16 + 0x98);
      local_20 = fVar2 * *(float *)(iVar16 + 0x20) + fVar1 * *(float *)(iVar16 + 0x10) +
                 fVar3 * *(float *)(iVar16 + 0x30);
      local_1c = *(float *)(iVar16 + 0x34) * fVar3 +
                 *(float *)(iVar16 + 0x14) * fVar1 + *(float *)(iVar16 + 0x24) * fVar2;
      local_18 = fVar3 * *(float *)(iVar16 + 0x38) +
                 *(float *)(iVar16 + 0x28) * fVar2 + *(float *)(iVar16 + 0x18) * fVar1;
      *(float *)(iVar16 + 0x40) = *(float *)(iVar16 + 0x60) - local_20;
      *(float *)(iVar16 + 0x44) = *(float *)(iVar16 + 100) - local_1c;
      *(float *)(iVar16 + 0x48) = *(float *)(iVar16 + 0x68) - local_18;
      *(float *)(iVar16 + 0x4c) = *(float *)(iVar16 + 0x6c) - 0.0;
    }
    param_2 = param_2 + 1;
  }
  return;
}

