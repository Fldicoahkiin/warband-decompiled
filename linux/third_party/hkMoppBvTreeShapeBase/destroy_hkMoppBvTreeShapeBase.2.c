// hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase()  Linux 0x120c580

/* hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase() */

void __thiscall hkMoppBvTreeShapeBase::~hkMoppBvTreeShapeBase(hkMoppBvTreeShapeBase *this)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *(undefined ***)this = &PTR__hkMoppBvTreeShapeBase_019c0cd0;
  plVar2 = *(long **)(this + 0x20);
  if (*(short *)((long)plVar2 + 10) != 0) {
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
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x50;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0120c60a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

