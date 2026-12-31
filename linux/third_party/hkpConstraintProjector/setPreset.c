// hkpConstraintProjector::setPreset(hkpConstraintProjector::Preset)  Linux 0x12b72b0

/* hkpConstraintProjector::setPreset(hkpConstraintProjector::Preset) */

void __thiscall hkpConstraintProjector::setPreset(hkpConstraintProjector *this,int param_2)

{
  *(undefined4 *)this = 3;
  *(undefined4 *)(this + 4) = 2;
  *(undefined8 *)(this + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x14) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 8) = 2;
  *(undefined8 *)(this + 0x2c) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0x34) = 0;
  this[0x3c] = (hkpConstraintProjector)0x0;
  this[0x3d] = (hkpConstraintProjector)0x0;
  this[0x3e] = (hkpConstraintProjector)0x1;
  this[0x3f] = (hkpConstraintProjector)0x1;
  if (param_2 == 2) {
    *(undefined4 *)(this + 4) = 1;
    *(undefined4 *)(this + 8) = 1;
    *(undefined4 *)(this + 0xc) = 0x3f000000;
    *(undefined4 *)(this + 0x38) = 0x3f333333;
    this[0x3c] = (hkpConstraintProjector)0x1;
    return;
  }
  if (param_2 == 3) {
    *(undefined4 *)(this + 4) = 0x10;
    *(undefined4 *)(this + 8) = 1;
    *(undefined8 *)(this + 0x2c) = 0;
    *(undefined8 *)(this + 0x34) = 0x3f8000003f800000;
    this[0x3c] = (hkpConstraintProjector)0x1;
    this[0x3f] = (hkpConstraintProjector)0x0;
    this[0x3e] = (hkpConstraintProjector)0x0;
    return;
  }
  if (param_2 == 1) {
    this[0x3c] = (hkpConstraintProjector)0x1;
    this[0x3d] = (hkpConstraintProjector)0x1;
    return;
  }
  return;
}

