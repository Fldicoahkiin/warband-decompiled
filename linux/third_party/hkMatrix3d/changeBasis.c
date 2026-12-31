// hkMatrix3d::changeBasis(hkRotationd const&)  Linux 0x13954f0

/* hkMatrix3d::changeBasis(hkRotationd const&) */

void __thiscall hkMatrix3d::changeBasis(hkMatrix3d *this,hkRotationd *param_1)

{
  hkMatrix3d ahStack_80 [104];
  
  setMulInverse(ahStack_80,this,param_1);
  setMul(this,(hkMatrix3d *)param_1,ahStack_80);
  return;
}

