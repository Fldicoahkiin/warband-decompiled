// hkQuaterniond::setFlippedRotation(hkVector4d const&)  Linux 0x1396800

/* hkQuaterniond::setFlippedRotation(hkVector4d const&) */

void __thiscall hkQuaterniond::setFlippedRotation(hkQuaterniond *this,hkVector4d *param_1)

{
  ulong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  double dVar6;
  float fVar7;
  float fVar9;
  undefined1 auVar8 [16];
  
  dVar3 = *(double *)(param_1 + 0x10);
  dVar2 = *(double *)param_1;
  dVar6 = *(double *)(param_1 + 8);
  dVar4 = dVar3 * dVar3 + dVar2 * dVar2;
  auVar8._0_8_ = dVar4 + 0.0;
  auVar8._8_8_ = dVar4 + 0.0;
  uVar1 = -(ulong)(dVar2 * dVar2 + dVar6 * dVar6 < auVar8._0_8_);
  dVar4 = (double)(~-(ulong)(dVar2 * dVar2 + dVar6 * dVar6 < auVar8._8_8_) & (ulong)dVar2);
  dVar3 = (double)((ulong)-dVar3 & uVar1 | ~uVar1 & (ulong)-dVar6);
  dVar2 = (double)(uVar1 & (ulong)dVar2);
  auVar5._0_4_ = (float)(dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4);
  auVar5._4_4_ = (float)(dVar2 * dVar2 + dVar3 * dVar3 + dVar4 * dVar4);
  auVar5._8_8_ = 0;
  auVar8 = rsqrtps(auVar8,auVar5);
  fVar7 = auVar8._0_4_;
  fVar9 = auVar8._4_4_;
  dVar6 = (double)(float)(~-(uint)(auVar5._0_4_ <= 0.0) &
                         (uint)(fVar7 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar5._0_4_ * fVar7 * fVar7)));
  *(double *)this = dVar3 * dVar6;
  *(double *)(this + 8) =
       dVar4 * (double)(float)(~-(uint)(auVar5._4_4_ <= 0.0) &
                              (uint)(fVar9 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar5._4_4_ * fVar9 * fVar9)));
  *(double *)(this + 0x10) = dVar2 * dVar6;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

