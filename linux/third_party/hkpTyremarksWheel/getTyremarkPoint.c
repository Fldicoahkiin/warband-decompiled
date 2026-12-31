// hkpTyremarksWheel::getTyremarkPoint(int) const  Linux 0x1335960

/* hkpTyremarksWheel::getTyremarkPoint(int) const */

long __thiscall hkpTyremarksWheel::getTyremarkPoint(hkpTyremarksWheel *this,int param_1)

{
  return (long)((param_1 + *(int *)(this + 0xc)) % *(int *)(this + 0x10)) * 0x20 +
         *(long *)(this + 0x18);
}

