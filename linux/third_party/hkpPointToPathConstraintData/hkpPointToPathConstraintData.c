// hkpPointToPathConstraintData::hkpPointToPathConstraintData()  Linux 0x12463b0

/* hkpPointToPathConstraintData::hkpPointToPathConstraintData() */

void __thiscall
hkpPointToPathConstraintData::hkpPointToPathConstraintData(hkpPointToPathConstraintData *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x20) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkpPointToPathConstraintData_019c73b0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (hkpPointToPathConstraintData)0x1;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0x50) = 0x3f800000;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0x3f800000;
  *(undefined8 *)(this + 0x90) = 0x3f800000;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0x3f800000;
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

