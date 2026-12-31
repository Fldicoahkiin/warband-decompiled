// hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData()  Linux 0x12417c0

/* hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData() */

void __thiscall
hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData(hkpBallAndSocketConstraintData *this)

{
  float local_c;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x20) = 3;
  *(undefined2 *)(this + 0x50) = 0x17;
  *(undefined4 *)(this + 0x54) = 0x7f7fffee;
  *(undefined4 *)(this + 0x58) = 0x7f7fffee;
  *(undefined ***)this = &PTR__hkpBallAndSocketConstraintData_019c6990;
  this[0x52] = (hkpBallAndSocketConstraintData)0x0;
  *(undefined4 *)(this + 0x5c) = 0x5f7ffff0;
  *(undefined2 *)(this + 0x60) = 5;
  this[0x62] = (hkpBallAndSocketConstraintData)0x1;
  this[99] = (hkpBallAndSocketConstraintData)0x0;
  local_c = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)(this + 100),&local_c);
  this[0x65] = (hkpBallAndSocketConstraintData)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0x7f7fffee;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  return;
}

