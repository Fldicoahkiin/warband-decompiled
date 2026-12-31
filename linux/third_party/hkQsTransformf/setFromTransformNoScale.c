// hkQsTransformf::setFromTransformNoScale(hkTransformf const&)  Linux 0x138d0c0

/* hkQsTransformf::setFromTransformNoScale(hkTransformf const&) */

void __thiscall hkQsTransformf::setFromTransformNoScale(hkQsTransformf *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  
  hkQuaternionf::set((hkQuaternionf *)(this + 0x10),(hkRotationf *)param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)this = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(this + 0x20) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x28) = 0x3f8000003f800000;
  return;
}

