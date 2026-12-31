// hkRotationd::renormalize()  Linux 0x1392690

/* hkRotationd::renormalize() */

void __thiscall hkRotationd::renormalize(hkRotationd *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  hkRotationd *phVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  hkRotationd *phVar11;
  hkRotationd *phVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  float fVar21;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar22;
  float fVar23;
  int local_50 [4];
  double local_40 [2];
  undefined1 local_30 [24];
  
  dVar17 = *(double *)(this + 0x50);
  dVar16 = *(double *)(this + 0x28) + *(double *)this + dVar17;
  if (0.0 < dVar16) {
    local_30._8_8_ = SQRT(dVar16 + 1.0);
    local_30._0_8_ = 0.5 / (double)local_30._8_8_;
    local_30._8_8_ = (double)local_30._8_8_ * 0.5;
    local_40[0] = (*(double *)(this + 0x30) - *(double *)(this + 0x48)) * (double)local_30._0_8_;
    local_40[1] = (*(double *)(this + 0x40) - *(double *)(this + 0x10)) * (double)local_30._0_8_;
    local_30._0_8_ = (*(double *)(this + 8) - *(double *)(this + 0x20)) * (double)local_30._0_8_;
    goto LAB_01392739;
  }
  local_50[0] = 1;
  local_50[1] = 2;
  local_50[2] = 0;
  cVar4 = *(double *)this < *(double *)(this + 0x28);
  lVar6 = (long)(int)(uint)(byte)cVar4;
  phVar12 = this + (ulong)(byte)cVar4 * 0x20;
  dVar16 = *(double *)(phVar12 + lVar6 * 8);
  uVar14 = SUB84(dVar16,0);
  uVar15 = (undefined4)((ulong)dVar16 >> 0x20);
  if (dVar16 < dVar17) {
    phVar12 = this + 0x40;
    lVar8 = 0x20;
    iVar9 = 1;
    iVar10 = 0;
    cVar4 = '\x02';
    lVar6 = 2;
    lVar13 = 1;
    lVar7 = 0;
    phVar5 = this;
LAB_01392957:
    phVar11 = phVar5 + lVar7 * 8;
    uVar14 = SUB84(dVar17,0);
    uVar15 = (undefined4)((ulong)dVar17 >> 0x20);
  }
  else {
    iVar10 = local_50[lVar6];
    lVar7 = (long)iVar10;
    iVar9 = local_50[lVar7];
    phVar5 = this + lVar7 * 0x20;
    if (iVar10 < 2) {
      lVar13 = (long)iVar9;
      lVar8 = lVar13 << 5;
      dVar17 = dVar16;
      goto LAB_01392957;
    }
    lVar13 = (long)iVar9;
    phVar11 = phVar5 + (long)(iVar10 + -2) * 8 + 0x10;
    lVar8 = lVar13 << 5;
  }
  if (iVar9 < 2) {
    lVar3 = lVar13 * 8;
    dVar17 = (((double)CONCAT44(uVar15,uVar14) + 1.0) - *(double *)(this + lVar13 * 8 + lVar8)) -
             *(double *)phVar11;
  }
  else {
    dVar17 = (((double)CONCAT44(uVar15,uVar14) + 1.0) - *(double *)phVar11) -
             *(double *)(this + (long)(iVar9 + -2) * 8 + lVar8 + 0x10);
    lVar3 = (long)(iVar9 + -2) * 8 + 0x10;
  }
  dVar16 = 0.5 / SQRT(dVar17);
  local_40[lVar6] = SQRT(dVar17) * 0.5;
  if (iVar10 < 2) {
    dVar17 = *(double *)(this + lVar7 * 8 + lVar8);
    lVar2 = lVar7 * 8;
  }
  else {
    dVar17 = *(double *)(this + (long)(iVar10 + -2) * 8 + lVar8 + 0x10);
    lVar2 = (long)(iVar10 + -2) * 8 + 0x10;
  }
  phVar11 = phVar5 + lVar6 * 8;
  if (cVar4 == '\x02') {
    phVar11 = phVar5 + 0x10;
  }
  lVar1 = lVar13 * 8;
  local_30._8_8_ = (*(double *)(phVar5 + lVar3) - dVar17) * dVar16;
  local_40[lVar7] = (*(double *)(phVar12 + lVar2) + *(double *)phVar11) * dVar16;
  if (1 < iVar9) {
    lVar1 = (long)(iVar9 + -2) * 8 + 0x10;
  }
  lVar6 = lVar6 * 8 + lVar8;
  if (cVar4 == '\x02') {
    lVar6 = lVar8 + 0x10;
  }
  local_40[lVar13] = (*(double *)(phVar12 + lVar1) + *(double *)(this + lVar6)) * dVar16;
LAB_01392739:
  auVar19._0_8_ = (double)local_30._0_8_ * (double)local_30._0_8_;
  auVar19._8_8_ = (double)local_30._8_8_ * (double)local_30._8_8_;
  dVar17 = local_40[0] * local_40[0] + auVar19._0_8_;
  dVar16 = local_40[1] * local_40[1] + auVar19._8_8_;
  fVar22 = (float)(dVar16 + dVar17);
  fVar23 = (float)(dVar17 + dVar16);
  auVar20._4_4_ = fVar23;
  auVar20._0_4_ = fVar22;
  auVar20._8_8_ = 0;
  auVar20 = rsqrtps(auVar19,auVar20);
  fVar18 = auVar20._0_4_;
  fVar21 = auVar20._4_4_;
  dVar17 = (double)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar18 * fVar18));
  dVar16 = (double)(fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar21 * fVar21));
  local_40[0] = local_40[0] * dVar17;
  local_40[1] = local_40[1] * dVar16;
  dVar16 = dVar16 * (double)local_30._8_8_;
  local_30._8_4_ = SUB84(dVar16,0);
  local_30._0_8_ = dVar17 * (double)local_30._0_8_;
  local_30._12_4_ = (int)((ulong)dVar16 >> 0x20);
  set(this,(hkQuaterniond *)local_40);
  return;
}

