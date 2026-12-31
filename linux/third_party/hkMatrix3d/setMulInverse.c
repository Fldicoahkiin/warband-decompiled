// hkMatrix3d::setMulInverse(hkMatrix3d const&, hkRotationd const&)  Linux 0x13954d0

/* hkMatrix3d::setMulInverse(hkMatrix3d const&, hkRotationd const&) */

void __thiscall hkMatrix3d::setMulInverse(hkMatrix3d *this,hkMatrix3d *param_1,hkRotationd *param_2)

{
  hkMatrix3UtilImpl<double>::_computeMulInverse(param_1,param_2,this);
  return;
}

