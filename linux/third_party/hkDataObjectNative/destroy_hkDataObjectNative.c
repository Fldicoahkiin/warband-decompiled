// hkDataObjectNative::~hkDataObjectNative()  Linux 0x135a2d0

/* hkDataObjectNative::~hkDataObjectNative() */

void __thiscall hkDataObjectNative::~hkDataObjectNative(hkDataObjectNative *this)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *(undefined ***)this = &PTR__hkDataObjectNative_019d81b0;
  if ((this[0x28] != (hkDataObjectNative)0x0) &&
     (plVar2 = *(long **)(this + 0x10), *(short *)((long)plVar2 + 10) != 0)) {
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
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0135a329. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

