// hkpFixedConstraintData::hkpFixedConstraintData()  Linux 0x1242c70

/* hkpFixedConstraintData::hkpFixedConstraintData() */

void __thiscall hkpFixedConstraintData::hkpFixedConstraintData(hkpFixedConstraintData *this)

{
  float local_c;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x20) = 2;
  *(undefined2 *)(this + 0xb0) = 0x17;
  *(undefined4 *)(this + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(this + 0xb8) = 0x7f7fffee;
  *(undefined ***)this = &PTR__hkpFixedConstraintData_019c6d50;
  this[0xb2] = (hkpFixedConstraintData)0x0;
  *(undefined4 *)(this + 0xbc) = 0x5f7ffff0;
  *(undefined2 *)(this + 0xc0) = 5;
  this[0xc2] = (hkpFixedConstraintData)0x1;
  this[0xc3] = (hkpFixedConstraintData)0x0;
  local_c = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)(this + 0xc4),&local_c);
  this[0xc5] = (hkpFixedConstraintData)0x0;
  this[0xb2] = (hkpFixedConstraintData)0x1;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 200) = 0x7f7fffee;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined2 *)(this + 0xd0) = 0x18;
  *(undefined8 *)(this + 0x40) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0x3f800000;
  *(undefined8 *)(this + 0x70) = 0x3f800000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0x3f800000;
  this[0xc2] = (hkpFixedConstraintData)0x0;
  return;
}

