// hkQuaterniond::setAxisAngle(hkVector4d const&, double)  Linux 0x1395960

/* hkQuaterniond::setAxisAngle(hkVector4d const&, double) */

void __thiscall hkQuaterniond::setAxisAngle(hkQuaterniond *this,hkVector4d *param_1,double param_2)

{
  double local_18;
  double dStack_10;
  
  local_18 = param_2;
  dStack_10 = param_2;
  setAxisAngle(this,param_1,(hkSimdDouble64 *)&local_18);
  return;
}

