// hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase()  Linux 0xe60e20

/* hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase() */

void __thiscall
hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase(hkpConvexTransformShapeBase *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  long *in_FS_OFFSET;
  bool bVar4;
  
  *(undefined **)this = &DAT_0141cf90;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  plVar2 = *(long **)(this + 0x28);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar4) {
        *(uint *)(plVar2 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x38;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x00e60e97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(long **)(*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

