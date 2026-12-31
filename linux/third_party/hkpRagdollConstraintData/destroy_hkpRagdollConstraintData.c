// hkpRagdollConstraintData::~hkpRagdollConstraintData()  Linux 0x123d110

/* hkpRagdollConstraintData::~hkpRagdollConstraintData() */

void __thiscall hkpRagdollConstraintData::~hkpRagdollConstraintData(hkpRagdollConstraintData *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = 0;
  *(undefined ***)this = &PTR__hkpRagdollConstraintData_019c6110;
  do {
    plVar2 = *(long **)(this + lVar3 + 0x100);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar4) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x18);
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

