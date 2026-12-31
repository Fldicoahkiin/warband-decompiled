// hkp3AxisSweep::getOffsetLowHigh32bit(hkVector4f&, hkVector4f&) const  Linux 0x11e73e0

/* hkp3AxisSweep::getOffsetLowHigh32bit(hkVector4f&, hkVector4f&) const */

void __thiscall
hkp3AxisSweep::getOffsetLowHigh32bit(hkp3AxisSweep *this,hkVector4f *param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x88);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x98);
  *(undefined8 *)param_2 = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(param_2 + 8) = uVar1;
  return;
}

