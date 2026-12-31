// hkpBallSocketChainData::hkpBallSocketChainData()  Linux 0x127fea0

/* hkpBallSocketChainData::hkpBallSocketChainData() */

void __thiscall hkpBallSocketChainData::hkpBallSocketChainData(hkpBallSocketChainData *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x20) = 1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__hkpBallSocketChainData_019cbb30;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x60) = 0x3f19999a;
  *(undefined4 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0x68) = 0x324ccccd;
  *(undefined4 *)(this + 0x6c) = 0x3dcccccd;
  this[0x74] = (hkpBallSocketChainData)0x0;
  *(undefined4 *)(this + 0x70) = 0x41a00000;
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}

