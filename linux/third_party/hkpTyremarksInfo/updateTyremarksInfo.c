// hkpTyremarksInfo::updateTyremarksInfo(float, hkpVehicleInstance const*)  Linux 0x1335a60

/* hkpTyremarksInfo::updateTyremarksInfo(float, hkpVehicleInstance const*) */

void __thiscall
hkpTyremarksInfo::updateTyremarksInfo
          (hkpTyremarksInfo *this,float param_1,hkpVehicleInstance *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar18;
  float fVar19;
  undefined1 auVar17 [16];
  undefined4 uStack_9c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  lVar3 = *(long *)(param_2 + 0x30);
  fVar9 = param_1 * *(float *)(lVar3 + 0x230);
  fVar11 = param_1 * *(float *)(lVar3 + 0x234);
  fVar13 = param_1 * *(float *)(lVar3 + 0x238);
  hkVector4f::setRotatedDir
            ((hkVector4f *)&local_58,(hkMatrix3f *)(lVar3 + 0x170),
             (hkVector4f *)(*(long *)(param_2 + 0x38) + 0x50));
  lVar3 = *(long *)(param_2 + 0x38);
  if ('\0' < *(char *)(lVar3 + 0x20)) {
    lVar4 = 0;
    iVar5 = 0;
    do {
      fVar14 = *(float *)(this + 0xc);
      fVar6 = *(float *)(this + 0x10);
      pfVar2 = (float *)(lVar4 * 0x1c + *(long *)(param_2 + 0x98));
      fVar7 = pfVar2[0x33];
      if (0.0 < fVar7 - fVar14) {
        auVar17._4_4_ = fVar6 - fVar14;
        auVar17._0_4_ = fVar6 - fVar14;
        auVar17._8_4_ = fVar6 - fVar14;
        auVar17._12_4_ = fVar6 - fVar14;
        auVar17 = rcpps(ZEXT816(0),auVar17);
        auVar15._0_4_ =
             (fVar7 - fVar14) * g_vectorfConstants._208_4_ *
             ((float)0x40000000 - (fVar6 - fVar14) * auVar17._0_4_) * auVar17._0_4_;
        auVar15._4_4_ =
             (fVar7 - fVar14) * g_vectorfConstants._212_4_ *
             ((float)0x40000000 - (fVar6 - fVar14) * auVar17._4_4_) * auVar17._4_4_;
        auVar15._8_4_ =
             (fVar7 - fVar14) * g_vectorfConstants._216_4_ *
             ((float)0x40000000 - (fVar6 - fVar14) * auVar17._8_4_) * auVar17._8_4_;
        auVar15._12_4_ =
             (fVar7 - fVar14) * g_vectorfConstants._220_4_ *
             ((float)0x40000000 - (fVar6 - fVar14) * auVar17._12_4_) * auVar17._12_4_;
        auVar17 = minps(auVar15,(undefined1  [16])g_vectorfConstants._208_16_);
      }
      else {
        auVar17 = ZEXT816(0);
      }
      iVar5 = iVar5 + 1;
      fVar14 = *(float *)(lVar4 * 5 + *(long *)(lVar3 + 0x90) + 8);
      fVar16 = pfVar2[4] * 0.05 + *pfVar2;
      fVar18 = pfVar2[5] * 0.05 + pfVar2[1];
      fVar19 = pfVar2[6] * 0.05 + pfVar2[2];
      fVar6 = fVar14 * -0.5 * local_58;
      fVar7 = fVar14 * -0.5 * fStack_54;
      fVar8 = fVar14 * -0.5 * fStack_50;
      fVar10 = fVar14 * 0.5 * local_58;
      fVar12 = fVar14 * 0.5 * fStack_54;
      fVar14 = fVar14 * 0.5 * fStack_50;
      hkpTyremarkPoint::hkpTyremarkPoint((hkpTyremarkPoint *)&local_48);
      local_38 = fVar10 + fVar16 + fVar9;
      fStack_34 = fVar12 + fVar18 + fVar11;
      fStack_30 = fVar14 + fVar19 + fVar13;
      uStack_9c = auVar17._12_4_;
      uStack_3c = uStack_9c;
      uStack_2c = uStack_9c;
      puVar1 = (undefined8 *)(*(long *)(this + 0x18) + lVar4);
      lVar4 = lVar4 + 8;
      local_48 = fVar6 + fVar16 + fVar9;
      fStack_44 = fVar7 + fVar18 + fVar11;
      fStack_40 = fVar8 + fVar19 + fVar13;
      hkpTyremarksWheel::addTyremarkPoint
                ((hkpTyremarksWheel *)*puVar1,(hkpTyremarkPoint *)&local_48);
      lVar3 = *(long *)(param_2 + 0x38);
    } while (iVar5 < *(char *)(lVar3 + 0x20));
  }
  return;
}

