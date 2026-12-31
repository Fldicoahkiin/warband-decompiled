// hkMatrix3d::setInverse(hkMatrix3d const&)  Linux 0x1393990

/* hkMatrix3d::setInverse(hkMatrix3d const&) */

undefined8 __thiscall hkMatrix3d::setInverse(hkMatrix3d *this,hkMatrix3d *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar5 = *(double *)(param_1 + 0x20);
  dVar6 = *(double *)(param_1 + 0x28);
  dVar7 = *(double *)(param_1 + 0x40);
  dVar8 = *(double *)(param_1 + 0x48);
  dVar9 = *(double *)(param_1 + 0x30);
  dVar10 = *(double *)(param_1 + 0x50);
  dVar11 = *(double *)param_1;
  dVar12 = *(double *)(param_1 + 8);
  dVar13 = *(double *)(param_1 + 0x10);
  dVar20 = dVar5 * dVar8 - dVar7 * dVar6;
  dVar21 = dVar6 * dVar10 - dVar8 * dVar9;
  dVar17 = dVar9 * dVar7 - dVar10 * dVar5;
  dVar18 = dVar11 * dVar21;
  dVar19 = dVar12 * dVar17;
  auVar16._0_8_ = ABS(dVar11);
  auVar16._8_8_ = ABS(dVar12);
  dVar3 = dVar13 * dVar20;
  dVar4 = dVar3 + dVar18 + dVar19;
  if (((double)CONCAT44((uint)((ulong)((long)dVar13 << 1) >> 0x21),SUB84(dVar13,0)) +
      auVar16._8_8_ + auVar16._0_8_) * (double)0x3cb0000000000000 *
      (ABS(dVar9) + ABS(dVar6) + ABS(dVar5)) * (ABS(dVar10) + ABS(dVar8) + ABS(dVar7)) < ABS(dVar4))
  {
    fVar14 = (float)dVar4;
    fVar15 = (float)(dVar3 + dVar18 + dVar19);
    auVar1._4_4_ = fVar15;
    auVar1._0_4_ = fVar14;
    auVar1._8_8_ = 0;
    auVar16 = rcpps(auVar16,auVar1);
    dVar3 = (double)(((float)0x40000000 - fVar14 * auVar16._0_4_) * auVar16._0_4_);
    dVar4 = (double)(((float)0x40000000 - fVar15 * auVar16._4_4_) * auVar16._4_4_);
    dVar18 = (dVar10 * dVar11 - dVar7 * dVar13) * dVar4;
    *(double *)this = dVar21 * dVar3;
    *(double *)(this + 8) = (dVar8 * dVar13 - dVar10 * dVar12) * dVar4;
    *(double *)(this + 0x10) = (dVar9 * dVar12 - dVar13 * dVar6) * dVar3;
    *(double *)(this + 0x18) = dVar4 * 0.0;
    auVar2._8_4_ = SUB84(dVar18,0);
    auVar2._0_8_ = dVar17 * dVar3;
    auVar2._12_4_ = (int)((ulong)dVar18 >> 0x20);
    *(undefined1 (*) [16])(this + 0x20) = auVar2;
    *(double *)(this + 0x30) = (dVar5 * dVar13 - dVar11 * dVar9) * dVar3;
    *(double *)(this + 0x38) = dVar4 * 0.0;
    *(double *)(this + 0x40) = dVar20 * dVar3;
    *(double *)(this + 0x48) = (dVar7 * dVar12 - dVar8 * dVar11) * dVar4;
    *(double *)(this + 0x50) = (dVar6 * dVar11 - dVar12 * dVar5) * dVar3;
    *(double *)(this + 0x58) = dVar4 * 0.0;
    return 0;
  }
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  return 1;
}

