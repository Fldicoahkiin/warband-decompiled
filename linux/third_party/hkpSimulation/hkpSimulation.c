// hkpSimulation::hkpSimulation(hkpWorld*)  Linux 0x12635f0

/* hkpSimulation::hkpSimulation(hkpWorld*) */

void __thiscall hkpSimulation::hkpSimulation(hkpSimulation *this,hkpWorld *param_1)

{
  *(hkpWorld **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0xbf800000;
  *(undefined ***)this = &PTR__hkpSimulation_019ca590;
  *(undefined4 *)(this + 0x2c) = 0x38d1b717;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x18] = (hkpSimulation)0x1;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

