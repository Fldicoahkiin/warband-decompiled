// hkpWorldExtension::hkpWorldExtension(int)  Linux 0x12760e0

/* hkpWorldExtension::hkpWorldExtension(int) */

void __thiscall hkpWorldExtension::hkpWorldExtension(hkpWorldExtension *this,int param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(int *)(this + 0x18) = param_1;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR__hkpWorldExtension_019caad0;
  return;
}

