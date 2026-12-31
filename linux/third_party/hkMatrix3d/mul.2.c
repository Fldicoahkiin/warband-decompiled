// hkMatrix3d::mul(hkMatrix3d const&)  Linux 0x1393cf0

/* hkMatrix3d::mul(hkMatrix3d const&) */

void __thiscall hkMatrix3d::mul(hkMatrix3d *this,hkMatrix3d *param_1)

{
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  setMul((hkMatrix3d *)&local_80,this,param_1);
  *(undefined8 *)this = local_80;
  *(undefined8 *)(this + 8) = local_78;
  *(undefined8 *)(this + 0x10) = local_70;
  *(undefined8 *)(this + 0x18) = local_68;
  *(undefined8 *)(this + 0x20) = local_60;
  *(undefined8 *)(this + 0x28) = local_58;
  *(undefined8 *)(this + 0x30) = local_50;
  *(undefined8 *)(this + 0x38) = local_48;
  *(undefined8 *)(this + 0x40) = local_40;
  *(undefined8 *)(this + 0x48) = local_38;
  *(undefined8 *)(this + 0x50) = local_30;
  *(undefined8 *)(this + 0x58) = local_28;
  return;
}

