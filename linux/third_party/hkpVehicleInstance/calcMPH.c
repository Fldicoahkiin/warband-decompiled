// hkpVehicleInstance::calcMPH() const  Linux 0x13396e0

/* hkpVehicleInstance::calcMPH() const */

float __thiscall hkpVehicleInstance::calcMPH(hkpVehicleInstance *this)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  lVar1 = *(long *)(this + 0x30);
  fVar2 = *(float *)(lVar1 + 0x230) * *(float *)(lVar1 + 0x230);
  fVar4 = *(float *)(lVar1 + 0x234) * *(float *)(lVar1 + 0x234);
  fVar5 = *(float *)(lVar1 + 0x238) * *(float *)(lVar1 + 0x238);
  fVar3 = fVar5 + fVar4 + fVar2;
  auVar6._4_4_ = fVar5 + fVar4 + fVar2;
  auVar6._0_4_ = fVar3;
  auVar6._8_4_ = fVar5 + fVar4 + fVar2;
  auVar6._12_4_ = fVar5 + fVar4 + fVar2;
  auVar6 = rsqrtps(in_XMM3,auVar6);
  fVar2 = auVar6._0_4_;
  return (float)(~-(uint)(fVar3 <= 0.0) &
                (uint)(fVar2 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar2 * fVar2) *
                      fVar3)) * 2.2369974;
}

