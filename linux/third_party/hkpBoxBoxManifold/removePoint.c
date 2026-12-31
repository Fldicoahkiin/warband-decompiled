// hkpBoxBoxManifold::removePoint(int)  Linux 0x11eca30

/* hkpBoxBoxManifold::removePoint(int) */

void __thiscall hkpBoxBoxManifold::removePoint(hkpBoxBoxManifold *this,int param_1)

{
  hkpBoxBoxManifold hVar1;
  
  hVar1 = this[0x21];
  this[0x22] = (hkpBoxBoxManifold)0x0;
  *(undefined4 *)(this + (long)param_1 * 4) =
       *(undefined4 *)(this + (long)(int)((byte)hVar1 - 1) * 4);
  this[0x21] = (hkpBoxBoxManifold)((char)hVar1 - 1);
  return;
}

