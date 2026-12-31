// hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult(hkpVehicleInstance const*, unsigned char, hkpWorldRayCastOutput const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Linux 0x133fae0

/* hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult(hkpVehicleInstance const*,
   unsigned char, hkpWorldRayCastOutput const&,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const */

void __thiscall
hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult
          (hkpVehicleRayCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          hkpWorldRayCastOutput *param_3,CollisionDetectionWheelOutput *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  uVar16 = (ulong)param_2;
  uVar12 = *(undefined4 *)(param_3 + 4);
  uVar13 = *(undefined4 *)(param_3 + 8);
  fVar25 = *(float *)(uVar16 * 0x30 + *(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x20);
  lVar15 = uVar16 * 0xe0 + *(long *)(param_1 + 0x98);
  *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)param_3;
  *(undefined4 *)(param_4 + 0x14) = uVar12;
  *(undefined4 *)(param_4 + 0x18) = uVar13;
  *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_4 + 0x1c);
  if ((param_3 + 0x20 < (hkpWorldRayCastOutput *)(param_4 + 0x40)) &&
     ((hkpWorldRayCastOutput *)(param_4 + 0x30) < param_3 + 0x30)) {
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x48) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x4c) = *(undefined4 *)(param_3 + 0x3c);
  }
  else {
    uVar14 = *(undefined8 *)(param_3 + 0x28);
    *(undefined8 *)(param_4 + 0x30) = *(undefined8 *)(param_3 + 0x20);
    *(undefined8 *)(param_4 + 0x38) = uVar14;
    uVar14 = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_4 + 0x48) = uVar14;
  }
  lVar1 = *(long *)(param_3 + 0x48);
  lVar17 = 0;
  if (*(char *)(lVar1 + 0x28) == '\x01') {
    lVar17 = *(char *)(lVar1 + 0x20) + lVar1;
  }
  *(long *)(param_4 + 0x28) = lVar17;
  fVar28 = *(float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + uVar16 * 0x28);
  fVar18 = (fVar25 + fVar28) * *(float *)(param_3 + 0x10);
  fVar28 = fVar18 - fVar28;
  *(float *)(param_4 + 0x50) = fVar28;
  fVar25 = *(float *)(lVar15 + 0x8c);
  fVar27 = *(float *)(lVar15 + 0x5c);
  fVar19 = fVar18 * *(float *)(lVar15 + 0x80) + *(float *)(lVar15 + 0x50);
  fVar21 = fVar18 * *(float *)(lVar15 + 0x84) + *(float *)(lVar15 + 0x54);
  fVar23 = fVar18 * *(float *)(lVar15 + 0x88) + *(float *)(lVar15 + 0x58);
  *(float *)(param_4 + 0x1c) = fVar28;
  *(float *)param_4 = fVar19;
  *(float *)(param_4 + 4) = fVar21;
  *(float *)(param_4 + 8) = fVar23;
  *(float *)(param_4 + 0xc) = fVar18 * fVar25 + fVar27;
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(lVar17 + 0xcc);
  fVar25 = *(float *)(lVar15 + 0x80) * *(float *)(param_4 + 0x10);
  fVar28 = *(float *)(lVar15 + 0x84) * *(float *)(param_4 + 0x14);
  fVar27 = *(float *)(lVar15 + 0x88) * *(float *)(param_4 + 0x18);
  fVar18 = fVar27 + fVar28 + fVar25;
  if (0.0 - *(float *)(*(long *)(param_1 + 0x38) + 0x84) <= fVar18) {
    *(undefined4 *)(param_4 + 0x54) = 0;
    *(float *)(param_4 + 0x58) = 1.0 / *(float *)(*(long *)(param_1 + 0x38) + 0x84);
    return;
  }
  lVar15 = *(long *)(param_1 + 0x30);
  fVar20 = fVar19 - *(float *)(lVar17 + 0x1c0);
  fVar22 = fVar21 - *(float *)(lVar17 + 0x1c4);
  fVar24 = fVar23 - *(float *)(lVar17 + 0x1c8);
  fVar19 = fVar19 - *(float *)(lVar15 + 0x1c0);
  fVar21 = fVar21 - *(float *)(lVar15 + 0x1c4);
  fVar23 = fVar23 - *(float *)(lVar15 + 0x1c8);
  fVar2 = *(float *)(lVar15 + 0x240);
  fVar3 = *(float *)(lVar15 + 0x244);
  fVar4 = *(float *)(lVar15 + 0x248);
  fVar5 = *(float *)(lVar17 + 0x240);
  fVar6 = *(float *)(lVar17 + 0x244);
  fVar7 = *(float *)(lVar17 + 0x248);
  fVar8 = *(float *)(lVar15 + 0x234);
  fVar9 = *(float *)(lVar15 + 0x238);
  fVar10 = *(float *)(lVar17 + 0x234);
  fVar11 = *(float *)(lVar17 + 0x238);
  fVar26 = (((fVar23 * fVar3 - fVar4 * fVar21) + *(float *)(lVar15 + 0x230)) -
           ((fVar24 * fVar6 - fVar7 * fVar22) + *(float *)(lVar17 + 0x230))) *
           *(float *)(param_4 + 0x10);
  auVar29._4_4_ = fVar26;
  auVar29._0_4_ = fVar26;
  auVar29._8_4_ = fVar26;
  auVar29._12_4_ = fVar26;
  auVar30._4_4_ = fVar27 + fVar28 + fVar25;
  auVar30._0_4_ = fVar18;
  auVar30._8_4_ = fVar27 + fVar28 + fVar25;
  auVar30._12_4_ = fVar27 + fVar28 + fVar25;
  auVar30 = rcpps(auVar29,auVar30);
  fVar25 = 0.0 - ((float)0x40000000 - fVar18 * auVar30._0_4_) * auVar30._0_4_;
  *(float *)(param_4 + 0x58) = fVar25;
  *(float *)(param_4 + 0x54) =
       ((((fVar21 * fVar2 - fVar3 * fVar19) + fVar9) - ((fVar22 * fVar5 - fVar6 * fVar20) + fVar11))
        * *(float *)(param_4 + 0x18) +
       (((fVar19 * fVar4 - fVar2 * fVar23) + fVar8) - ((fVar20 * fVar7 - fVar5 * fVar24) + fVar10))
       * *(float *)(param_4 + 0x14) + fVar26) * fVar25;
  return;
}

