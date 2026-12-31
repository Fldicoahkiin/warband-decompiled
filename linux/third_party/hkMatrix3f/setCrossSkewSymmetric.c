// hkMatrix3f::setCrossSkewSymmetric(hkVector4f const&)  Linux 0x1110260

/* hkMatrix3f::setCrossSkewSymmetric(hkVector4f const&) */

void __thiscall hkMatrix3f::setCrossSkewSymmetric(hkMatrix3f *this,hkVector4f *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  auVar2._4_4_ = 0.0 - fVar4;
  auVar2._0_4_ = fVar5;
  auVar2._8_8_ = 0;
  *(undefined1 (*) [16])this = auVar2 << 0x20;
  auVar1._4_4_ = 0;
  auVar1._0_4_ = 0.0 - fVar5;
  auVar1._8_4_ = fVar3;
  auVar1._12_4_ = 0;
  *(undefined1 (*) [16])(this + 0x10) = auVar1;
  *(ulong *)(this + 0x20) = CONCAT44(0.0 - fVar3,fVar4);
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

