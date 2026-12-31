// hkDataClassDict::~hkDataClassDict()  Linux 0x1355200

/* hkDataClassDict::~hkDataClassDict() */

void __thiscall hkDataClassDict::~hkDataClassDict(hkDataClassDict *this)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  code *UNRECOVERED_JUMPTABLE;
  short sVar4;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkDataClassDict_019d60b0;
  selfDestruct(this);
  plVar3 = *(long **)(this + 0x28);
  if (plVar3 != (long *)0x0) {
    piVar1 = (int *)((long)plVar3 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  plVar3 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x28) = 0;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar5 = uVar2 == *(uint *)(plVar3 + 1);
      if (bVar5) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar5);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar4 = 0x60;
  if (*(short *)(this + 10) != -1) {
    sVar4 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013552ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar4,UNRECOVERED_JUMPTABLE);
  return;
}

