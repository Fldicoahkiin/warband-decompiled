// hkMatrix3f::isSymmetric(float) const  Linux 0x11103e0

/* hkMatrix3f::isSymmetric(float) const */

void __thiscall hkMatrix3f::isSymmetric(hkMatrix3f *this,float param_1)

{
  hkMatrix3f *in_RDX;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_38 = *(undefined4 *)this;
  local_28 = *(undefined4 *)(this + 4);
  local_18 = *(undefined4 *)(this + 8);
  uStack_34 = *(undefined4 *)(this + 0x10);
  uStack_24 = *(undefined4 *)(this + 0x14);
  uStack_14 = *(undefined4 *)(this + 0x18);
  uStack_30 = *(undefined4 *)(this + 0x20);
  uStack_2c = *(undefined4 *)(this + 0x24);
  uStack_10 = *(undefined4 *)(this + 0x28);
  uStack_1c = *(undefined4 *)(this + 0x2c);
  uStack_20 = uStack_2c;
  uStack_c = uStack_1c;
  isApproximatelyEqual(this,(hkMatrix3f *)&local_38,in_RDX,param_1);
  return;
}

