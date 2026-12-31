// hkpSingleShapeContainer::~hkpSingleShapeContainer()  Linux 0x1215680

/* hkpSingleShapeContainer::~hkpSingleShapeContainer() */

void __thiscall hkpSingleShapeContainer::~hkpSingleShapeContainer(hkpSingleShapeContainer *this)

{
  uint uVar1;
  long *plVar2;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = *(long **)(this + 8);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined ***)this = &PTR__hkpShapeContainer_019c1e50;
                    /* WARNING: Could not recover jumptable at 0x01215706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,0x10);
  return;
}

