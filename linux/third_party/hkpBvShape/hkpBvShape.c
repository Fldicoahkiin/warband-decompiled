// hkpBvShape::hkpBvShape(hkpShape const*, hkpShape const*)  Linux 0x1229cb0

/* hkpBvShape::hkpBvShape(hkpShape const*, hkpShape const*) */

uint __thiscall hkpBvShape::hkpBvShape(hkpBvShape *this,hkpShape *param_1,hkpShape *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpBvShape)0x1e;
  this[0xd] = (hkpBvShape)0x4;
  this[0xe] = (hkpBvShape)0x0;
  this[0xf] = (hkpBvShape)0x0;
  *(undefined ***)this = &PTR__hkpBvShape_019c35b0;
  *(undefined8 *)(this + 0x10) = 0;
  *(hkpShape **)(this + 0x18) = param_1;
  *(hkpShape **)(this + 0x28) = param_2;
  uVar2 = 0x19c1eb0;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      uVar2 = *(uint *)(param_2 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
    param_1 = *(hkpShape **)(this + 0x18);
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

