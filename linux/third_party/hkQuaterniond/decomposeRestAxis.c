// hkQuaterniond::decomposeRestAxis(hkVector4d const&, hkQuaterniond&, hkSimdDouble64&) const  Linux 0x13976f0

/* hkQuaterniond::decomposeRestAxis(hkVector4d const&, hkQuaterniond&, hkSimdDouble64&) const */

void __thiscall
hkQuaterniond::decomposeRestAxis
          (hkQuaterniond *this,hkVector4d *param_1,hkQuaterniond *param_2,hkSimdDouble64 *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [12];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  ulong uVar10;
  double dVar11;
  ulong extraout_XMM0_Qb;
  uint uVar12;
  float fVar13;
  float fVar16;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar17;
  float fVar18;
  double local_60;
  double dStack_58;
  undefined1 local_50 [40];
  
  *(undefined8 *)param_2 = *(undefined8 *)this;
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(this + 0x18);
  removeAxisComponent(param_2,param_1);
  dVar1 = *(double *)param_2;
  dVar2 = *(double *)(param_2 + 8);
  dVar11 = *(double *)this;
  dVar5 = *(double *)(this + 8);
  dVar6 = *(double *)(param_2 + 0x10);
  dVar7 = *(double *)(param_2 + 0x18);
  dVar8 = *(double *)(this + 0x10);
  dVar9 = *(double *)(this + 0x18);
  dVar3 = ((dVar2 * dVar11 - dVar5 * dVar1) + dVar7 * dVar8) - dVar9 * dVar6;
  local_60 = ((dVar6 * dVar5 - dVar8 * dVar2) + dVar7 * dVar11) - dVar9 * dVar1;
  dStack_58 = ((dVar1 * dVar8 - dVar11 * dVar6) + dVar7 * dVar5) - dVar9 * dVar2;
  dVar11 = dVar1 * dVar11 + dVar8 * dVar6 + dVar2 * dVar5 + dVar9 * dVar7;
  auVar14._0_8_ = dVar3 * dVar3;
  auVar14._8_8_ = dVar11 * dVar11;
  dVar1 = local_60 * local_60 + auVar14._0_8_;
  dVar2 = dStack_58 * dStack_58 + auVar14._8_8_;
  fVar17 = (float)(dVar2 + dVar1);
  fVar18 = (float)(dVar1 + dVar2);
  auVar15._4_4_ = fVar18;
  auVar15._0_4_ = fVar17;
  auVar15._8_8_ = 0;
  auVar15 = rsqrtps(auVar14,auVar15);
  fVar13 = auVar15._0_4_;
  fVar16 = auVar15._4_4_;
  dVar1 = (double)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar13 * fVar13));
  dVar2 = (double)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar16 * fVar16));
  local_60 = local_60 * dVar1;
  dStack_58 = dStack_58 * dVar2;
  dVar2 = dVar2 * dVar11;
  local_50._8_4_ = SUB84(dVar2,0);
  local_50._0_8_ = dVar1 * dVar3;
  local_50._12_4_ = (int)((ulong)dVar2 >> 0x20);
  uVar10 = getAngleSr((hkQuaterniond *)&local_60);
  uVar12 = (uint)((ulong)((double)local_50._8_8_ *
                         (*(double *)(param_1 + 0x10) * (double)local_50._0_8_ +
                         local_60 * *(double *)param_1 + dStack_58 * *(double *)(param_1 + 8))) >>
                 0x20);
  dVar1 = (double)local_50._8_8_ *
          (*(double *)(param_1 + 0x10) * (double)local_50._0_8_ +
          local_60 * *(double *)param_1 + dStack_58 * *(double *)(param_1 + 8));
  auVar4._4_4_ = SUB84(dVar1,0);
  auVar4._0_4_ = uVar12;
  auVar4._8_4_ = (int)((ulong)dVar1 >> 0x20);
  *(ulong *)param_3 = uVar10 ^ (ulong)(uVar12 >> 0x1f) << 0x3f;
  *(ulong *)(param_3 + 8) = extraout_XMM0_Qb ^ auVar4._4_8_ & 0x8000000000000000;
  return;
}

