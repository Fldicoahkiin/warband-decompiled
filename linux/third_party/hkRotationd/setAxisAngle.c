// hkRotationd::setAxisAngle(hkVector4d const&, double)  Linux 0x1392490

/* hkRotationd::setAxisAngle(hkVector4d const&, double) */

void __thiscall hkRotationd::setAxisAngle(hkRotationd *this,hkVector4d *param_1,double param_2)

{
  hkQuaterniond ahStack_40 [48];
  
  hkQuaterniond::setAxisAngle(ahStack_40,param_1,param_2);
  set(this,ahStack_40);
  return;
}

