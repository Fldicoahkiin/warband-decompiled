// hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase(hkcdShapeType::ShapeTypeEnum, hkpMoppCode const*)  Linux 0x120c400

/* hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase(hkcdShapeType::ShapeTypeEnum, hkpMoppCode const*) */

void __thiscall
hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase
          (hkMoppBvTreeShapeBase *this,hkMoppBvTreeShapeBase param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  bool bVar3;
  
  this[0xc] = param_2;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xd] = (hkMoppBvTreeShapeBase)0x4;
  this[0xe] = (hkMoppBvTreeShapeBase)0x0;
  this[0xf] = (hkMoppBvTreeShapeBase)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (hkMoppBvTreeShapeBase)0x0;
  *(undefined ***)this = &PTR__hkMoppBvTreeShapeBase_019c0cd0;
  *(long *)(this + 0x20) = param_3;
  if (*(short *)(param_3 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_3 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_3 + 8);
      if (bVar3) {
        *(uint *)(param_3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(this + 0x48) = uVar2;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_3 + 0x20);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_3 + 0x28);
  return;
}

