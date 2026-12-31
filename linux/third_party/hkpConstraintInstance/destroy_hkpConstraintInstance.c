// hkpConstraintInstance::~hkpConstraintInstance()  Linux 0x124b650

/* hkpConstraintInstance::~hkpConstraintInstance() */

void __thiscall hkpConstraintInstance::~hkpConstraintInstance(hkpConstraintInstance *this)

{
  ushort uVar1;
  uint uVar2;
  long *plVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined8 *in_FS_OFFSET;
  bool bVar6;
  
  *(undefined ***)this = &PTR__hkpConstraintInstance_019c8b30;
  hkpConstraintCallbackUtil::fireConstraintDeleted(this);
  plVar3 = *(long **)(this + 0x28);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar6 = uVar2 == *(uint *)(plVar3 + 1);
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  plVar3 = *(long **)(this + 0x30);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar6 = uVar2 == *(uint *)(plVar3 + 1);
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  puVar4 = *(ushort **)(this + 0x20);
  if (puVar4 != (ushort *)0x0) {
    uVar1 = *puVar4;
    while (0x1e < uVar1) {
      puVar5 = *(ushort **)(puVar4 + 0xc);
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar4,puVar4[8]);
      puVar4 = puVar5;
      uVar1 = *puVar5;
    }
  }
  plVar3 = *(long **)(this + 0x18);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar6 = uVar2 == *(uint *)(plVar3 + 1);
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x50));
  if (-1 < (short)*(ushort *)(this + 0x4a)) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x40),
               (*(ushort *)(this + 0x4a) & 0x3fff) * 8);
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

