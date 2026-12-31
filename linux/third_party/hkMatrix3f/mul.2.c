// hkMatrix3f::mul(hkMatrix3f const&)  Linux 0x1110610

/* hkMatrix3f::mul(hkMatrix3f const&) */

void __thiscall hkMatrix3f::mul(hkMatrix3f *this,hkMatrix3f *param_1)

{
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  setMul((hkMatrix3f *)&local_38,this,param_1);
  *(undefined8 *)this = local_38;
  *(undefined8 *)(this + 8) = uStack_30;
  *(undefined8 *)(this + 0x10) = local_28;
  *(undefined8 *)(this + 0x18) = uStack_20;
  *(undefined8 *)(this + 0x20) = local_18;
  *(undefined8 *)(this + 0x28) = uStack_10;
  return;
}

