// hkQsTransformf::setFromTransform(hkQTransformf const&)  Linux 0x138d150

/* hkQsTransformf::setFromTransform(hkQTransformf const&) */

void __thiscall hkQsTransformf::setFromTransform(hkQsTransformf *this,hkQTransformf *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)this = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(this + 0x20) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x28) = 0x3f8000003f800000;
  return;
}

