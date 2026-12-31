// rglBody_part::refresh_min_max()  Linux 0xdf1130

/* rglBody_part::refresh_min_max() */

void __thiscall rglBody_part::refresh_min_max(rglBody_part *this)

{
  undefined8 uVar1;
  undefined8 in_XMM1_Qa;
  
  uVar1 = (**(code **)(*(long *)this + 0x68))();
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined8 *)(this + 0x38) = in_XMM1_Qa;
  uVar1 = (**(code **)(*(long *)this + 0x70))(this);
  *(undefined8 *)(this + 0x40) = uVar1;
  *(undefined8 *)(this + 0x48) = in_XMM1_Qa;
  return;
}

