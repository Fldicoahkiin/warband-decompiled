// hkObjectResource::~hkObjectResource()  Linux 0x1365320

/* hkObjectResource::~hkObjectResource() */

void __thiscall hkObjectResource::~hkObjectResource(hkObjectResource *this)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  *(undefined ***)this = &PTR__hkObjectResource_019d8430;
  if (*(hkClass **)(this + 0x18) != (hkClass *)0x0) {
    cVar4 = hkClass::isSuperClass((hkClass *)::hkReferencedObjectClass,*(hkClass **)(this + 0x18));
    if (cVar4 == '\0') {
      plVar2 = *(long **)(this + 0x28);
      if (plVar2 != (long *)0x0) {
        pcVar3 = *(code **)(*plVar2 + 0x38);
        uVar6 = hkClass::getName(*(hkClass **)(this + 0x18));
        (*pcVar3)(plVar2,*(undefined8 *)(this + 0x10),uVar6);
      }
      uVar5 = hkClass::getObjectSize(*(hkClass **)(this + 0x18));
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(undefined8 *)(this + 0x10),uVar5);
    }
    else {
      plVar2 = *(long **)(this + 0x10);
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar7 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar7) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
    }
  }
  plVar2 = *(long **)(this + 0x28);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x28) = 0;
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar7 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar7) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

