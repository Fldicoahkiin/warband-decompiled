// hkQsTransformf::copyToTransformNoScale(hkTransformf&) const  Linux 0x138d110

/* hkQsTransformf::copyToTransformNoScale(hkTransformf&) const */

void __thiscall hkQsTransformf::copyToTransformNoScale(hkQsTransformf *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  
  hkRotationf::set((hkRotationf *)param_1,(hkQuaternionf *)(this + 0x10));
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)this;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  return;
}

