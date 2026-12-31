// hkpCharacterProxy::extractSurfaceConstraintInfo(hkpRootCdPoint const&, hkSurfaceConstraintInfo&, float) const  Linux 0x1319ac0

/* WARNING: Removing unreachable block (ram,0x01319b57) */
/* hkpCharacterProxy::extractSurfaceConstraintInfo(hkpRootCdPoint const&, hkSurfaceConstraintInfo&,
   float) const */

void __thiscall
hkpCharacterProxy::extractSurfaceConstraintInfo
          (hkpCharacterProxy *this,hkpRootCdPoint *param_1,hkSurfaceConstraintInfo *param_2,
          float param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_2 + 8) = uVar7;
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(this + 0xa8);
  *(float *)(param_2 + 0xc) = fVar1 - fVar2;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(this + 0x8c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(this + 0xa0);
  uVar3 = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  lVar8 = *(long *)(param_1 + 0x30);
  if (*(char *)(lVar8 + 0x28) == '\x01') {
    lVar8 = lVar8 + *(char *)(lVar8 + 0x20);
    if ((*(char *)(lVar8 + 0x15c) == '\x05') || (*(char *)(lVar8 + 0x15c) == '\x04')) {
      fVar14 = *(float *)param_1 - *(float *)(lVar8 + 0x1c0);
      fVar9 = *(float *)(param_1 + 4) - *(float *)(lVar8 + 0x1c4);
      fVar16 = *(float *)(param_1 + 8) - *(float *)(lVar8 + 0x1c8);
      fVar13 = *(float *)(param_1 + 0xc) - *(float *)(lVar8 + 0x1cc);
      auVar10._0_4_ = fVar9 * *(float *)(lVar8 + 0x240) - *(float *)(lVar8 + 0x244) * fVar14;
      auVar10._4_4_ = fVar16 * *(float *)(lVar8 + 0x244) - *(float *)(lVar8 + 0x248) * fVar9;
      auVar10._8_4_ = fVar14 * *(float *)(lVar8 + 0x248) - *(float *)(lVar8 + 0x240) * fVar16;
      auVar12._12_4_ = fVar13 * *(float *)(lVar8 + 0x24c) - *(float *)(lVar8 + 0x24c) * fVar13;
      auVar12._0_8_ = auVar10._4_8_;
      auVar12._8_4_ = auVar10._0_4_;
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar12;
      fVar14 = *(float *)(lVar8 + 0x23c);
      fVar9 = auVar10._4_4_ + *(float *)(lVar8 + 0x230);
      fVar16 = auVar10._8_4_ + *(float *)(lVar8 + 0x234);
      fVar13 = auVar10._0_4_ + *(float *)(lVar8 + 0x238);
      *(float *)(param_2 + 0x10) = fVar9;
      *(float *)(param_2 + 0x14) = fVar16;
      *(float *)(param_2 + 0x18) = fVar13;
      *(float *)(param_2 + 0x1c) = auVar12._12_4_ + fVar14;
    }
    else {
      fVar14 = *(float *)(lVar8 + 0x1cc);
      fVar5 = *(float *)(param_1 + 0xc);
      fVar6 = *(float *)(lVar8 + 0x1bc);
      fVar13 = *(float *)param_1 - *(float *)(lVar8 + 0x1c0);
      fVar15 = *(float *)(param_1 + 4) - *(float *)(lVar8 + 0x1c4);
      fVar16 = *(float *)(param_1 + 8) - *(float *)(lVar8 + 0x1c8);
      fVar17 = fVar14 * *(float *)(lVar8 + 0x200);
      fVar18 = fVar14 * *(float *)(lVar8 + 0x204);
      fVar19 = fVar14 * *(float *)(lVar8 + 0x208);
      fVar20 = fVar14 * *(float *)(lVar8 + 0x20c);
      fVar9 = (fVar16 * fVar18 - fVar19 * fVar15) +
              (*(float *)(lVar8 + 0x1c0) - *(float *)(lVar8 + 0x1b0)) * fVar14;
      fVar16 = (fVar13 * fVar19 - fVar17 * fVar16) +
               (*(float *)(lVar8 + 0x1c4) - *(float *)(lVar8 + 0x1b4)) * fVar14;
      fVar13 = (fVar15 * fVar17 - fVar18 * fVar13) +
               (*(float *)(lVar8 + 0x1c8) - *(float *)(lVar8 + 0x1b8)) * fVar14;
      *(float *)(param_2 + 0x10) = fVar9;
      *(float *)(param_2 + 0x14) = fVar16;
      *(float *)(param_2 + 0x18) = fVar13;
      *(float *)(param_2 + 0x1c) =
           ((fVar5 - fVar14) * fVar20 - fVar20 * (fVar5 - fVar14)) + (fVar14 - fVar6) * fVar14;
    }
    *(float *)(param_2 + 0xc) =
         (fVar1 - fVar2) -
         (fVar13 * *(float *)(param_2 + 8) +
         fVar16 * *(float *)(param_2 + 4) + fVar9 * *(float *)param_2) * param_3;
    cVar4 = *(char *)(lVar8 + 0x15c);
    if (cVar4 == '\x05') {
      *(undefined4 *)(param_2 + 0x30) = 2;
      cVar4 = *(char *)(lVar8 + 0x15c);
    }
    if (cVar4 == '\x04') {
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
  }
  auVar12 = *(undefined1 (*) [16])param_2;
  fVar1 = auVar12._12_4_;
  if (fVar1 < -1.1920929e-07) {
    fVar2 = *(float *)(this + 0xdc);
    auVar11._0_8_ = auVar12._0_8_ << 0x20;
    auVar11._8_8_ = auVar12._8_8_ << 0x20 | auVar12._0_8_ >> 0x20;
    fVar14 = *(float *)(param_1 + 0x10);
    fVar9 = *(float *)(param_1 + 0x14);
    fVar16 = *(float *)(param_1 + 0x18);
    fVar13 = *(float *)(param_1 + 0x1c);
    *(undefined1 (*) [16])param_2 = auVar11 >> 0x20;
    *(float *)(param_2 + 0x10) = (0.0 - fVar1) * fVar2 * fVar14 + *(float *)(param_2 + 0x10);
    *(float *)(param_2 + 0x14) = (0.0 - fVar1) * fVar2 * fVar9 + *(float *)(param_2 + 0x14);
    *(float *)(param_2 + 0x18) = (0.0 - fVar1) * fVar2 * fVar16 + *(float *)(param_2 + 0x18);
    *(float *)(param_2 + 0x1c) = (0.0 - fVar1) * fVar2 * fVar13 + *(float *)(param_2 + 0x1c);
    return;
  }
  return;
}

