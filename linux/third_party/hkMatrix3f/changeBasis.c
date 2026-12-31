// hkMatrix3f::changeBasis(hkRotationf const&)  Linux 0x1110090

/* hkMatrix3f::changeBasis(hkRotationf const&) */

void __thiscall hkMatrix3f::changeBasis(hkMatrix3f *this,hkRotationf *param_1)

{
  hkMatrix3f ahStack_48 [56];
  
  setMulInverse(ahStack_48,this,param_1);
  setMul(this,(hkMatrix3f *)param_1,ahStack_48);
  return;
}

