// hkpSphereShape::hkpSphereShape(float)  Windows 0x66c4e0

void * __thiscall FUN_0066c4e0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined ***)this = hkpSphereShape::vftable;
  return this;
}

