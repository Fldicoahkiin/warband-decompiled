// BasicArrayImplementation<char*>::~BasicArrayImplementation()  Linux 0x1353120

/* BasicArrayImplementation<char*>::~BasicArrayImplementation() */

void __thiscall
BasicArrayImplementation<char*>::~BasicArrayImplementation(BasicArrayImplementation<char*> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  short sVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d6c10;
  plVar1 = *(long **)(*(long *)(this + 0x20) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x10),*(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar2 = 0x30;
  if (*(short *)(this + 10) != -1) {
    sVar2 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x013531a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar2,UNRECOVERED_JUMPTABLE);
  return;
}

