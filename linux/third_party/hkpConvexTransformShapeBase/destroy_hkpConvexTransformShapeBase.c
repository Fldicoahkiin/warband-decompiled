// hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase()  Linux 0xe60dd0

/* hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase() */

void __thiscall
hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase(hkpConvexTransformShapeBase *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined **)this = &DAT_0141cf90;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = *(long **)(this + 0x28);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00e60e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x20))();
      return;
    }
  }
  return;
}

