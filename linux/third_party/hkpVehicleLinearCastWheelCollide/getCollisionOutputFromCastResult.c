// hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult(hkpVehicleInstance const*, unsigned char, hkpRootCdPoint const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Linux 0x133c740

/* hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult(hkpVehicleInstance const*,
   unsigned char, hkpRootCdPoint const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&)
   const */

void __thiscall
hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          hkpRootCdPoint *param_3,CollisionDetectionWheelOutput *param_4)

{
  float fVar1;
  undefined4 uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  fVar24 = *(float *)param_3;
  fVar25 = *(float *)(param_3 + 4);
  fVar26 = *(float *)(param_3 + 8);
  fVar4 = *(float *)(param_3 + 0xc);
  fVar1 = *(float *)((ulong)param_2 * 0x30 + *(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x20);
  lVar15 = 0;
  lVar16 = (ulong)param_2 * 0xe0 + *(long *)(param_1 + 0x98);
  *(float *)param_4 = fVar24;
  *(float *)(param_4 + 4) = fVar25;
  *(float *)(param_4 + 8) = fVar26;
  *(float *)(param_4 + 0xc) = fVar4;
  fVar5 = *(float *)(param_3 + 0x10);
  fVar6 = *(float *)(param_3 + 0x14);
  fVar7 = *(float *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  *(float *)(param_4 + 0x10) = fVar5;
  *(float *)(param_4 + 0x14) = fVar6;
  *(float *)(param_4 + 0x18) = fVar7;
  *(undefined4 *)(param_4 + 0x1c) = uVar2;
  lVar3 = *(long *)(param_3 + 0x30);
  if (*(char *)(lVar3 + 0x28) == '\x01') {
    lVar15 = *(char *)(lVar3 + 0x20) + lVar3;
  }
  *(long *)(param_4 + 0x28) = lVar15;
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(lVar15 + 0xcc);
  uVar2 = *(undefined4 *)(param_3 + 0x38);
  *(undefined4 *)(param_4 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_4 + 0x30) = uVar2;
  *(float *)(param_4 + 0x50) = *(float *)(param_3 + 0x1c) * fVar1;
  fVar17 = *(float *)(lVar16 + 0x80) * fVar5;
  fVar18 = *(float *)(lVar16 + 0x84) * fVar6;
  fVar19 = *(float *)(lVar16 + 0x88) * fVar7;
  fVar1 = *(float *)(*(long *)(param_1 + 0x38) + 0x84);
  auVar20._0_4_ = fVar19 + fVar18 + fVar17;
  auVar20._4_4_ = fVar19 + fVar18 + fVar17;
  auVar20._8_4_ = fVar19 + fVar18 + fVar17;
  auVar20._12_4_ = fVar19 + fVar18 + fVar17;
  if (0.0 - fVar1 <= auVar20._0_4_) {
    auVar22._4_4_ = fVar1;
    auVar22._0_4_ = fVar1;
    auVar22._8_4_ = fVar1;
    auVar22._12_4_ = fVar1;
    auVar20 = rcpps(auVar20,auVar22);
    *(undefined4 *)(param_4 + 0x54) = 0;
    *(float *)(param_4 + 0x58) = ((float)0x40000000 - fVar1 * auVar20._0_4_) * auVar20._0_4_;
    return;
  }
  lVar3 = *(long *)(param_1 + 0x30);
  auVar21._0_4_ = fVar24 - *(float *)(lVar15 + 0x1c0);
  auVar21._4_4_ = fVar25 - *(float *)(lVar15 + 0x1c4);
  auVar21._8_4_ = fVar26 - *(float *)(lVar15 + 0x1c8);
  auVar21._12_4_ = fVar4 - *(float *)(lVar15 + 0x1cc);
  fVar24 = fVar24 - *(float *)(lVar3 + 0x1c0);
  fVar25 = fVar25 - *(float *)(lVar3 + 0x1c4);
  fVar26 = fVar26 - *(float *)(lVar3 + 0x1c8);
  fVar1 = *(float *)(lVar3 + 0x240);
  fVar4 = *(float *)(lVar3 + 0x244);
  fVar17 = *(float *)(lVar3 + 0x248);
  fVar18 = *(float *)(lVar15 + 0x240);
  fVar19 = *(float *)(lVar15 + 0x244);
  fVar8 = *(float *)(lVar15 + 0x248);
  fVar9 = *(float *)(lVar3 + 0x230);
  fVar10 = *(float *)(lVar3 + 0x234);
  fVar11 = *(float *)(lVar3 + 0x238);
  auVar22 = rcpps(auVar21,auVar20);
  fVar12 = *(float *)(lVar15 + 0x230);
  fVar13 = *(float *)(lVar15 + 0x234);
  fVar14 = *(float *)(lVar15 + 0x238);
  fVar23 = 0.0 - ((float)0x40000000 - auVar20._0_4_ * auVar22._0_4_) * auVar22._0_4_;
  *(float *)(param_4 + 0x58) = fVar23;
  *(float *)(param_4 + 0x54) =
       ((((fVar25 * fVar1 - fVar4 * fVar24) + fVar11) -
        ((auVar21._4_4_ * fVar18 - fVar19 * auVar21._0_4_) + fVar14)) * fVar7 +
       (((fVar24 * fVar17 - fVar1 * fVar26) + fVar10) -
       ((auVar21._0_4_ * fVar8 - fVar18 * auVar21._8_4_) + fVar13)) * fVar6 +
       (((fVar26 * fVar4 - fVar17 * fVar25) + fVar9) -
       ((auVar21._8_4_ * fVar19 - fVar8 * auVar21._4_4_) + fVar12)) * fVar5) * fVar23;
  return;
}

