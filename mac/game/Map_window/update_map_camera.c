// Map_window::update_map_camera(float)  macOS 0x1009fb906

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009fb906(float param_1,long param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_6c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  float fStack_30;
  float fStack_2c;
  
  fVar10 = param_1 * 10.0;
  *(float *)(param_2 + 0x43c) = fVar10 * *(float *)(param_2 + 0x468) + *(float *)(param_2 + 0x43c);
  *(float *)(param_2 + 0x440) = fVar10 * *(float *)(param_2 + 0x46c) + *(float *)(param_2 + 0x440);
  fVar16 = *(float *)(param_2 + 0x470);
  *(float *)(param_2 + 0x45c) = fVar10 * fVar16 + *(float *)(param_2 + 0x45c);
  fVar15 = DAT_1014b364c;
  if ((((*(int *)(DAT_1018450c0 + 0x19630) == 0) && (DAT_1014a434c != 0)) && (DAT_1014a4380 != 0))
     && (DAT_101465210 != 0)) {
    fVar15 = DAT_1014b364c * 1.5;
    *(undefined4 *)(param_2 + 0x45c) = 0;
    *(undefined4 *)(param_2 + 0x470) = 0;
    fVar16 = 0.0;
  }
  fVar11 = *(float *)(param_2 + 0x474);
  auVar14._12_4_ = fVar11;
  auVar14._8_4_ = fVar16;
  auVar14._0_8_ = *(undefined8 *)(param_2 + 0x468);
  local_38._0_4_ = param_1;
  if ((1e-05 < fVar11) || (fVar11 < -1e-05)) {
    fVar16 = *(float *)(param_2 + 0x464);
    fVar11 = fVar10 * fVar11 + fVar16;
    *(float *)(param_2 + 0x464) = fVar11;
    fVar10 = 3.5;
    if ((fVar11 < 3.5) || (fVar10 = fVar15, fVar15 < fVar11)) {
      fVar11 = fVar10;
      *(float *)(param_2 + 0x464) = fVar11;
    }
    if ((fVar16 != fVar11) || (NAN(fVar16) || NAN(fVar11))) {
      FUN_1009fed2c();
      auVar14 = *(undefined1 (*) [16])(param_2 + 0x468);
    }
  }
  fVar15 = (float)local_38 * -9.8 + 1.0;
  fVar16 = 0.0;
  if (0.0 <= fVar15) {
    fVar16 = fVar15;
  }
  *(float *)(param_2 + 0x468) = fVar16 * auVar14._0_4_;
  *(float *)(param_2 + 0x46c) = fVar16 * auVar14._4_4_;
  *(float *)(param_2 + 0x470) = fVar16 * auVar14._8_4_;
  *(float *)(param_2 + 0x474) = fVar16 * auVar14._12_4_;
  fVar15 = *(float *)(param_2 + 0x464) * 0.014 + 0.23;
  *(float *)(param_2 + 0x460) = fVar15;
  fVar16 = DAT_1014b3654;
  if ((fVar15 < DAT_1014b3654) || (fVar16 = DAT_1014b3650, DAT_1014b3650 < fVar15)) {
    *(float *)(param_2 + 0x460) = fVar16;
  }
  if (*(char *)(DAT_1018450c0 + 0x748) != '\0') {
    iVar3 = FUN_10090e124(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x744));
    if (iVar3 == 0) {
      *(float *)(param_2 + 0x44c) = *(float *)(param_2 + 0x44c) * 0.0;
      *(float *)(param_2 + 0x450) = *(float *)(param_2 + 0x450) * 0.0;
      *(float *)(param_2 + 0x454) = *(float *)(param_2 + 0x454) * 0.0;
    }
    else {
      lVar5 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x744));
      fVar16 = *(float *)(lVar5 + 0x148) - *(float *)(param_2 + 0x43c);
      fVar15 = *(float *)(lVar5 + 0x14c) - (float)*(undefined8 *)(param_2 + 0x440);
      fVar10 = (*(float *)(lVar5 + 0x150) + 1.0) -
               (float)((ulong)*(undefined8 *)(param_2 + 0x440) >> 0x20);
      if (*(float *)(param_2 + 0x464) * 0.05 <
          SQRT(fVar10 * fVar10 + fVar16 * fVar16 + fVar15 * fVar15)) {
        fVar17 = SQRT((DAT_102822d3c - DAT_102822d44) * (DAT_102822d3c - DAT_102822d44) +
                      (DAT_102822d38 - DAT_102822d40) * (DAT_102822d38 - DAT_102822d40)) / 45.0;
        fVar11 = -fVar17;
        fVar18 = fVar11;
        if ((fVar16 < fVar11) || (fVar18 = fVar17, fVar17 < fVar16)) {
          fVar16 = fVar18;
        }
        if ((fVar15 < fVar11) || (fVar11 = fVar17, fVar17 < fVar15)) {
          fVar15 = fVar11;
        }
        *(float *)(param_2 + 0x44c) = fVar16 * 4.0 * (float)local_38 + *(float *)(param_2 + 0x44c);
        *(float *)(param_2 + 0x450) = fVar15 * 4.0 * (float)local_38 + *(float *)(param_2 + 0x450);
        *(float *)(param_2 + 0x454) = fVar10 * 4.0 * (float)local_38 + *(float *)(param_2 + 0x454);
      }
    }
  }
  fVar10 = *(float *)(param_2 + 0x44c) * (float)local_38 + *(float *)(param_2 + 0x43c);
  *(float *)(param_2 + 0x43c) = fVar10;
  fVar15 = *(float *)(param_2 + 0x450) * (float)local_38 + *(float *)(param_2 + 0x440);
  *(float *)(param_2 + 0x440) = fVar15;
  *(float *)(param_2 + 0x444) =
       *(float *)(param_2 + 0x454) * (float)local_38 + *(float *)(param_2 + 0x444);
  fVar16 = DAT_102822d40;
  if ((fVar10 < DAT_102822d40) || (fVar16 = DAT_102822d38, DAT_102822d38 < fVar10)) {
    *(float *)(param_2 + 0x43c) = fVar16;
  }
  fVar16 = DAT_102822d44;
  if ((fVar15 < DAT_102822d44) || (fVar16 = DAT_102822d3c, DAT_102822d3c < fVar15)) {
    *(float *)(param_2 + 0x440) = fVar16;
  }
  fVar16 = 1.0 - ((float)local_38 + (float)local_38);
  *(float *)(param_2 + 0x44c) = *(float *)(param_2 + 0x44c) * fVar16;
  *(float *)(param_2 + 0x450) = *(float *)(param_2 + 0x450) * fVar16;
  *(float *)(param_2 + 0x454) = fVar16 * *(float *)(param_2 + 0x454);
  uVar2 = *(undefined8 *)(param_2 + 0x43c);
  local_78 = *(undefined8 *)(param_2 + 0x444);
  local_58 = ZEXT416(*(uint *)(param_2 + 0x45c));
  local_48._0_4_ = -0.0;
  local_80 = uVar2;
  fStack_40 = (float)local_48;
  local_48._4_4_ = (float)local_48;
  fStack_3c = fStack_40;
  local_38 = _sinf(*(uint *)(param_2 + 0x45c) ^ 0x80000000);
  uVar12 = _cosf(local_58._0_4_);
  fVar15 = (float)((ulong)uVar12 >> 0x20);
  fVar16 = (float)uVar12;
  fVar11 = (float)local_38 * -4.371139e-08;
  local_b0 = CONCAT44(fVar16 * 0.0 + (float)local_38,fVar16 - (float)local_38 * -0.0);
  fVar10 = (float)local_38 * 0.0;
  local_38._0_4_ = (float)local_38 + fVar16 * -0.0;
  fStack_30 = local_38._4_4_ + 0.0;
  fStack_2c = fVar15 + 0.0;
  local_38._4_4_ = fVar10 - fVar16;
  local_58 = ZEXT416((uint)(fVar10 + fVar16 * -4.371139e-08));
  local_a8 = CONCAT44(fVar15,fVar16 * 0.0 - fVar11);
  local_68 = ZEXT416(*(uint *)(param_2 + 0x460));
  local_48 = _sinf((uint)(float)local_48 ^ *(uint *)(param_2 + 0x460));
  fStack_40 = extraout_XMM0_Dc;
  fVar16 = (float)_cosf(local_68._0_4_);
  local_a0 = CONCAT44((float)local_48 * local_38._4_4_ + fVar16 * -4.371139e-08,
                      (float)local_48 * (float)local_38 + fVar16 * 0.0);
  local_38._0_4_ = (float)local_38 * fVar16 - (float)local_48 * 0.0;
  local_38._4_4_ = local_38._4_4_ * fVar16 - (float)local_48 * -4.371139e-08;
  fStack_30 = fStack_30 * extraout_XMM0_Dc_00 - fStack_40 * 0.0;
  fStack_40 = fStack_2c * extraout_XMM0_Dc_00 - fStack_40 * 0.0;
  fVar11 = (float)local_58._0_4_ * fVar16 - (float)local_48;
  local_90 = CONCAT44(local_38._4_4_,(float)local_38);
  local_88 = CONCAT44(local_58._4_4_,fVar11);
  local_98 = CONCAT44(local_48._4_4_,(float)local_48 * (float)local_58._0_4_ + fVar16);
  fVar16 = *(float *)(param_2 + 0x464);
  fVar15 = (float)uVar2 + fVar16 * (float)local_38;
  fVar10 = (float)((ulong)uVar2 >> 0x20) + fVar16 * local_38._4_4_;
  local_80 = CONCAT44(fVar10,fVar15);
  fVar16 = fVar16 * fVar11 + (float)local_78;
  local_78 = CONCAT44(local_78._4_4_,fVar16);
  local_68 = ZEXT416((uint)fVar16);
  local_6c = 0.0;
  local_58._0_4_ = fVar11;
  local_c0 = CONCAT44(fVar10 - local_38._4_4_ * 0.5,fVar15 - (float)local_38 * 0.5);
  local_b8 = (ulong)(uint)(fVar16 - fVar11 * 0.5);
  local_48._0_4_ = local_38._4_4_;
  local_48._4_4_ = local_38._4_4_;
  fStack_3c = fStack_40;
  fStack_2c = fStack_40;
  FUN_1009fee5c(DAT_1018450c0,DAT_101464b60,&local_c0,&local_6c);
  lVar5 = DAT_101464b60;
  local_6c = local_6c + 0.5;
  if ((float)local_68._0_4_ < local_6c) {
    local_78 = CONCAT44(local_78._4_4_,local_6c);
  }
  fVar16 = *(float *)(DAT_1018450c0 + 0x144b0);
  fVar15 = ((*(float *)(DAT_1018450c0 + 0x144ac) + 1.0) * (fVar16 + 0.4) * (fVar16 + 0.4) * 0.08) /
           (*(float *)(param_2 + 0x464) + 10.0);
  if (((0.9 < fVar16) && (fVar15 = fVar15 * 1.7, 0.94 < fVar16)) &&
     (fVar15 = fVar15 * 1.6, 0.98 < fVar16)) {
    fVar15 = fVar15 * 1.5;
  }
  uVar7 = (uint)(long)(*(float *)(DAT_1018450c0 + 0x18c) * 256.0);
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  uVar9 = (uint)(long)(*(float *)(DAT_1018450c0 + 0x180) * 256.0);
  if (0xfe < uVar9) {
    uVar9 = 0xff;
  }
  uVar8 = (uint)(long)(*(float *)(DAT_1018450c0 + 0x184) * 256.0);
  if (0xfe < uVar8) {
    uVar8 = 0xff;
  }
  uVar4 = (uint)(long)(*(float *)(DAT_1018450c0 + 0x188) * 256.0);
  uVar6 = 0xff;
  if (uVar4 < 0xff) {
    uVar6 = uVar4;
  }
  *(undefined1 *)(DAT_101464b60 + 0x180) = 1;
  *(undefined4 *)(lVar5 + 0x174) = 0;
  fVar16 = fVar15;
  if (fVar15 <= 0.0001) {
    fVar16 = 0.0001;
  }
  fVar16 = 1.0 / fVar16;
  auVar13 = ZEXT812(0x461c4000);
  if (fVar16 <= auVar13._0_4_) {
    auVar13._4_8_ = auVar13._4_8_;
    auVar13._0_4_ = fVar16;
  }
  *(uint *)(lVar5 + 0x178) = ~-(uint)(fVar16 < 0.0) & auVar13._0_4_;
  *(uint *)(lVar5 + 0x17c) = uVar6 | uVar8 << 8 | uVar9 << 0x10 | uVar7 << 0x18;
  *(float *)(lVar5 + 0x184) = fVar15;
  pvVar1 = (void *)(param_2 + 0x314);
  *(undefined8 *)(param_2 + 0x414) = local_78;
  *(undefined8 *)(param_2 + 0x40c) = local_80;
  *(undefined8 *)(param_2 + 0x404) = local_88;
  *(undefined8 *)(param_2 + 0x3fc) = local_90;
  *(undefined8 *)(param_2 + 0x3f4) = local_98;
  *(undefined8 *)(param_2 + 0x3ec) = local_a0;
  *(undefined8 *)(param_2 + 0x3e4) = local_a8;
  *(undefined8 *)(param_2 + 0x3dc) = local_b0;
  FUN_100907c2e(pvVar1);
  FUN_1009b9b14(0x3f32b8c2,DAT_10383ada0 / _DAT_10383ada4,0x3e4ccccd,0x43960000,pvVar1);
  _memcpy((void *)(*(long *)(param_2 + 0x158) + 0x3d8),pvVar1,0x128);
  lVar5 = DAT_101464b60;
  *(ulong *)(DAT_101464b60 + 0x3b0) = CONCAT44((float)local_48,(float)local_38) ^ 0x8000000080000000
  ;
  *(ulong *)(lVar5 + 0x3b8) = local_58._0_8_ ^ 0x8000000080000000;
  lVar5 = DAT_101464b60;
  *(undefined8 *)(DAT_101464b60 + 0x3c8) = local_78;
  *(undefined8 *)(lVar5 + 0x3c0) = local_80;
  FUN_100aad420(&local_b0);
  return;
}

