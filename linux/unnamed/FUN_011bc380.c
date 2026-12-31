// FUN_011bc380  Linux 0x11bc380

void FUN_011bc380(undefined8 *param_1)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar25;
  int aiStack_a8 [4];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  auStack_98 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  puVar11 = (undefined8 *)
            (**(code **)(*auStack_98._0_8_ + 0x78))(auStack_98._0_8_,auStack_98._8_8_,0x10);
  uStack_48 = *puVar11;
  uVar3 = puVar11[2];
  uVar4 = puVar11[4];
  uVar7 = uStack_48;
  uStack_40 = puVar11[1];
  uVar8 = uStack_40;
  uVar5 = puVar11[6];
  uVar6 = puVar11[7];
  uStack_38 = uVar3;
  uVar3 = uStack_38;
  uStack_30 = puVar11[3];
  uVar9 = uStack_30;
  uStack_28 = uVar4;
  uVar4 = uStack_28;
  uStack_20 = puVar11[5];
  uVar10 = uStack_20;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_38._4_4_ = (float)((ulong)uVar3 >> 0x20);
  auVar22 = ZEXT416((uint)uStack_38._4_4_);
  uStack_18 = *(undefined4 *)(puVar11 + 6);
  uStack_14 = *(undefined4 *)((long)puVar11 + 0x34);
  uStack_10 = *(undefined4 *)(puVar11 + 7);
  uStack_c = *(undefined4 *)((long)puVar11 + 0x3c);
  uStack_20._0_4_ = (float)puVar11[5];
  uStack_68 = 0;
  uStack_60 = 0x3f80000000000000;
  uStack_58 = 0x3f8000003f800000;
  uStack_50 = 0x3f8000003f800000;
  fVar17 = uStack_38._4_4_ + (float)uStack_48 + (float)uStack_20;
  uStack_38 = uVar3;
  uStack_20 = uVar10;
  if (fVar17 <= 0.0) {
    aiStack_a8[0] = 1;
    aiStack_a8[1] = 2;
    aiStack_a8[2] = 0;
    uVar12 = (ulong)((float)uStack_48 < uStack_38._4_4_);
    lVar15 = (ulong)((float)uStack_48 < uStack_38._4_4_) * 0x10;
    pfVar1 = (float *)((long)&uStack_48 + lVar15 + uVar12 * 4);
    if (*pfVar1 <= (float)uStack_20 && (float)uStack_20 != *pfVar1) {
      puVar11 = &uStack_48;
      lVar16 = 0x10;
      lVar15 = 0x20;
      uVar12 = 2;
      lVar13 = 0;
      lVar14 = 1;
    }
    else {
      lVar13 = (long)aiStack_a8[uVar12];
      lVar14 = (long)aiStack_a8[lVar13];
      puVar11 = &uStack_48 + lVar13 * 2;
      uStack_48._0_4_ = *(float *)((long)puVar11 + lVar13 * 4);
      lVar16 = lVar14 << 4;
    }
    lVar16 = lVar16 + -0x48;
    fVar17 = SQRT(((*(float *)((long)&uStack_48 + uVar12 * 4 + lVar15) - (float)uStack_48) + 1.0) -
                  *(float *)((long)&uStack_48 + lVar14 * 4 + lVar16 + 0x48));
    fVar18 = 0.5 / fVar17;
    *(float *)(auStack_88 + uVar12 * 4) = fVar17 * 0.5;
    fStack_7c = (*(float *)((long)puVar11 + lVar14 * 4) -
                *(float *)((long)&uStack_48 + lVar13 * 4 + lVar16 + 0x48)) * fVar18;
    uStack_48 = uVar7;
    *(float *)(auStack_88 + lVar13 * 4) =
         (*(float *)((long)puVar11 + uVar12 * 4) +
         *(float *)((long)&uStack_48 + lVar13 * 4 + lVar15)) * fVar18;
    *(float *)(auStack_88 + lVar14 * 4) =
         (*(float *)((long)&uStack_48 + uVar12 * 4 + lVar16 + 0x48) +
         *(float *)((long)&uStack_48 + lVar14 * 4 + lVar15)) * fVar18;
  }
  else {
    auVar22._0_12_ = ZEXT812(0x3f000000);
    auVar22._12_4_ = 0;
    fStack_7c = SQRT(fVar17 + 1.0);
    uStack_30._0_4_ = (float)puVar11[3];
    uStack_28._4_4_ = (float)((ulong)uVar4 >> 0x20);
    fStack_80 = auVar22._0_4_ / fStack_7c;
    fStack_7c = fStack_7c * auVar22._0_4_;
    uStack_28._0_4_ = (float)uVar4;
    uStack_40._0_4_ = (float)puVar11[1];
    auStack_88._4_4_ = ((float)uStack_28 - (float)uStack_40) * fStack_80;
    auStack_88._0_4_ = ((float)uStack_30 - uStack_28._4_4_) * fStack_80;
    uStack_48._4_4_ = (float)((ulong)uStack_48 >> 0x20);
    uStack_38._0_4_ = (float)uVar3;
    fStack_80 = (uStack_48._4_4_ - (float)uStack_38) * fStack_80;
    uStack_48 = uVar7;
    uStack_40 = uVar8;
    uStack_30 = uVar9;
    uStack_28 = uVar4;
  }
  fVar17 = fStack_80 * fStack_80 + (float)auStack_88._0_4_ * (float)auStack_88._0_4_;
  fVar18 = fStack_7c * fStack_7c + (float)auStack_88._4_4_ * (float)auStack_88._4_4_;
  fVar19 = (float)auStack_88._0_4_ * (float)auStack_88._0_4_ + fStack_80 * fStack_80;
  fVar20 = (float)auStack_88._4_4_ * (float)auStack_88._4_4_ + fStack_7c * fStack_7c;
  fVar21 = fVar18 + fVar17;
  fVar17 = fVar17 + fVar18;
  fVar18 = fVar20 + fVar19;
  fVar19 = fVar19 + fVar20;
  auVar2._4_4_ = fVar17;
  auVar2._0_4_ = fVar21;
  auVar2._8_4_ = fVar18;
  auVar2._12_4_ = fVar19;
  auVar22 = rsqrtps(auVar22,auVar2);
  fVar20 = auVar22._0_4_;
  fVar23 = auVar22._4_4_;
  fVar24 = auVar22._8_4_;
  fVar25 = auVar22._12_4_;
  uStack_68 = CONCAT44(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar23 * fVar23) *
                       (float)auStack_88._4_4_,
                       fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar21 * fVar20 * fVar20) *
                       (float)auStack_88._0_4_);
  uStack_60 = CONCAT44(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar25 * fVar25) *
                       fStack_7c,
                       fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar24 * fVar24) *
                       fStack_80);
  uStack_78 = uVar5;
  uStack_70 = uVar6;
  _auStack_88 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"newTransform");
  (**(code **)(*auStack_88 + 0xb8))(auStack_88,auStack_88._8_8_,&uStack_78,0xc);
  return;
}

