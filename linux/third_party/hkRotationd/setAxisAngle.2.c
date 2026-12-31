// hkRotationd::setAxisAngle(hkVector4d const&, hkSimdDouble64 const&)  Linux 0x13924c0

/* hkRotationd::setAxisAngle(hkVector4d const&, hkSimdDouble64 const&) */

void __thiscall
hkRotationd::setAxisAngle(hkRotationd *this,hkVector4d *param_1,hkSimdDouble64 *param_2)

{
  hkQuaterniond ahStack_40 [48];
  
  hkQuaterniond::setAxisAngle(ahStack_40,param_1,param_2);
  set(this,ahStack_40);
  return;
}

