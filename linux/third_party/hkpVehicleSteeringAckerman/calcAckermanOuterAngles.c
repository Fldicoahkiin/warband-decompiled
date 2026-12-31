// hkpVehicleSteeringAckerman::calcAckermanOuterAngles(hkpVehicleInstance const*, hkpVehicleSteering::SteeringAnglesOutput&)  Linux 0x1340210

/* hkpVehicleSteeringAckerman::calcAckermanOuterAngles(hkpVehicleInstance const*,
   hkpVehicleSteering::SteeringAnglesOutput&) */

long __thiscall
hkpVehicleSteeringAckerman::calcAckermanOuterAngles
          (hkpVehicleSteeringAckerman *this,hkpVehicleInstance *param_1,
          SteeringAnglesOutput *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  uint uVar16;
  undefined1 auVar17 [16];
  float fVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  
  lVar10 = *(long *)(param_1 + 0x30);
  fVar2 = *(float *)param_2;
  fVar4 = *(float *)(lVar10 + 0x1c0);
  fVar5 = *(float *)(lVar10 + 0x1c4);
  fVar6 = *(float *)(lVar10 + 0x1c8);
  fVar7 = *(float *)(lVar10 + 400);
  fVar8 = *(float *)(lVar10 + 0x194);
  fVar9 = *(float *)(lVar10 + 0x198);
  fVar21 = ABS(fVar2);
  uVar13 = (int)(fVar21 * (float)0x3fa2f983) + 1;
  fVar14 = (float)(int)(uVar13 & 0xfffffffe);
  fVar21 = fVar14 * (float)0xbf490000 + fVar21 + fVar14 * (float)0xb97da000 +
           fVar14 * (float)0xb3222169;
  fVar18 = fVar21 * fVar21;
  fVar14 = (((fVar18 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar18 + (float)0x3d2aaaa5) * fVar18
           - (float)0x3f000000) * fVar18 + hkMath::hkSse_floatOne._0_4_;
  auVar15._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
  auVar15._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
  auVar15._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
  fVar21 = ((fVar18 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar18 + (float)0xbe2aaaa3) * fVar18
           * fVar21 + fVar21;
  uVar20 = (uVar13 & 0xfffffffe) - 2;
  uVar16 = -(uint)((uVar13 & 2) == 0);
  uVar19 = -(uint)((uVar20 & 2) == 0);
  auVar15._0_4_ = ~uVar19 & (uint)fVar14;
  auVar17 = minps(ZEXT416(~uVar16 & (uint)fVar14 | (uint)fVar21 & uVar16),hkMath::hkSse_floatOne);
  auVar15 = minps(auVar15 | ZEXT416((uint)fVar21 & uVar19),hkMath::hkSse_floatOne);
  if (ABS((float)(auVar17._0_4_ ^ (uVar13 & 4) << 0x1d) /
          (float)(auVar15._0_4_ ^ (~uVar20 & 4) << 0x1d)) < 1.1920929e-07) {
    uVar13 = 0;
  }
  else {
    uVar13 = __atan2f_finite();
  }
  if (fVar2 < 0.0) {
                    /* WARNING: Read-only address (ram,0x01445ba0) is written */
    uVar13 = uVar13 ^ 0x80000000;
  }
  lVar12 = 0;
  lVar11 = 0;
  lVar10 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      if (*(char *)(*(long *)(this + 0x18) + lVar10) == '\0') {
        *(undefined4 *)(*(long *)(param_2 + 8) + lVar11) = 0;
      }
      else {
        pfVar1 = (float *)(*(long *)(param_1 + 0x98) + 0x50 + lVar12);
        if (1.1920929e-07 <=
            ((pfVar1[2] - fVar6) * fVar9 + (pfVar1[1] - fVar5) * fVar8 + (*pfVar1 - fVar4) * fVar7)
            * *(float *)param_2) {
          *(float *)(*(long *)(param_2 + 8) + lVar11) = *(float *)param_2;
        }
        else {
          *(uint *)(*(long *)(param_2 + 8) + lVar11) = uVar13;
        }
      }
      iVar3 = (int)lVar10;
      lVar11 = lVar11 + 4;
      lVar10 = lVar10 + 1;
      lVar12 = lVar12 + 0xe0;
    } while (iVar3 + 1 < *(int *)(this + 0x20));
  }
  return lVar10;
}

