// hkDataObjectDict::~hkDataObjectDict()  Linux 0x1355440

/* hkDataObjectDict::~hkDataObjectDict() */

void __thiscall hkDataObjectDict::~hkDataObjectDict(hkDataObjectDict *this)

{
  int *piVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkDataObjectDict_019d6290;
  selfDestruct(this);
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013554b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

