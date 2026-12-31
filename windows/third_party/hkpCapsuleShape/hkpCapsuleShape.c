// hkpCapsuleShape::hkpCapsuleShape(hkVector4f const&, hkVector4f const&, float)  Windows 0x66b5c0

void * __thiscall
FUN_0066b5c0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 5;
  *(undefined ***)this = hkpCapsuleShape::vftable;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x2c) = param_1[3];
  *(undefined4 *)((int)this + 0x30) = *param_2;
  *(undefined4 *)((int)this + 0x34) = param_2[1];
  *(undefined4 *)((int)this + 0x38) = param_2[2];
  *(undefined4 *)((int)this + 0x3c) = param_2[3];
  *(undefined4 *)((int)this + 0x2c) = param_3;
  *(undefined4 *)((int)this + 0x3c) = param_3;
  return this;
}

