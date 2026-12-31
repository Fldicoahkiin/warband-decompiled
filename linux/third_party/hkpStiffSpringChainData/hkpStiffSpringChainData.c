// hkpStiffSpringChainData::hkpStiffSpringChainData()  Linux 0x1299fd0

/* hkpStiffSpringChainData::hkpStiffSpringChainData() */

void __thiscall hkpStiffSpringChainData::hkpStiffSpringChainData(hkpStiffSpringChainData *this)

{
  *(undefined2 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__hkpStiffSpringChainData_019cdc10;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0x3f19999a;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  *(undefined4 *)(this + 0x58) = 0x324ccccd;
  hkpBridgeConstraintAtom::init((hkpBridgeConstraintAtom *)(this + 0x20),(hkpConstraintData *)this);
  return;
}

