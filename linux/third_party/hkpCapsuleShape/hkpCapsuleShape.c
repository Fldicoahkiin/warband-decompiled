// hkpCapsuleShape::hkpCapsuleShape(hkVector4f const&, hkVector4f const&, float)  Linux 0x11f50c0

/* hkpCapsuleShape::hkpCapsuleShape(hkVector4f const&, hkVector4f const&, float) */

undefined8 __thiscall
hkpCapsuleShape::hkpCapsuleShape
          (hkpCapsuleShape *this,hkVector4f *param_1,hkVector4f *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(float *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpCapsuleShape)0x4;
  this[0xd] = (hkpCapsuleShape)0x4;
  this[0xe] = (hkpCapsuleShape)0x0;
  this[0xf] = (hkpCapsuleShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpCapsuleShape_019be890;
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(float *)(this + 0x2c) = param_3;
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  *(float *)(this + 0x3c) = param_3;
  return CONCAT44(param_3,param_3);
}

