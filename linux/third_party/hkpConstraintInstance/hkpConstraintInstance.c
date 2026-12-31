// hkpConstraintInstance::hkpConstraintInstance(hkpEntity*, hkpEntity*, hkpConstraintData*, hkpConstraintInstance::ConstraintPriority)  Linux 0x124b830

/* hkpConstraintInstance::hkpConstraintInstance(hkpEntity*, hkpEntity*, hkpConstraintData*,
   hkpConstraintInstance::ConstraintPriority) */

void __thiscall
hkpConstraintInstance::hkpConstraintInstance
          (hkpConstraintInstance *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          hkpConstraintInstance param_5)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  
  *(undefined8 *)(this + 0x18) = param_3;
  this[0x38] = param_5;
  *(undefined ***)this = &PTR__hkpConstraintInstance_019c8b30;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x39] = (hkpConstraintInstance)0x1;
  this[0x3a] = (hkpConstraintInstance)0x0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined2 *)(this + 0x48) = 0;
  *(undefined2 *)(this + 0x4a) = 0x8000;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x50));
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0xfffffff0;
  *(undefined8 *)(this + 0x28) = param_1;
  *(undefined8 *)(this + 0x30) = param_2;
  *(undefined8 *)(this + 0x20) = 0;
  hkReferencedObject::lockAll();
  lVar2 = *(long *)(this + 0x28);
  if (*(short *)(lVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  lVar2 = *(long *)(this + 0x30);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  lVar2 = *(long *)(this + 0x18);
  if (*(short *)(lVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar3) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  hkReferencedObject::unlockAll();
  return;
}

