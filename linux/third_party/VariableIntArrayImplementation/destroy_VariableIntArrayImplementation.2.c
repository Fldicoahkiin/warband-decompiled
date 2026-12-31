// VariableIntArrayImplementation::~VariableIntArrayImplementation()  Linux 0x1354c20

/* VariableIntArrayImplementation::~VariableIntArrayImplementation() */

void __thiscall
VariableIntArrayImplementation::~VariableIntArrayImplementation
          (VariableIntArrayImplementation *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  short sVar3;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__VariableIntArrayImplementation_019d6ab0;
  lVar2 = *(long *)(this + 0x10);
  plVar1 = *(long **)(lVar2 + 0x18);
  *(undefined4 *)(this + 0x28) = 0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x20),*(int *)(this + 0x2c) << 2);
    lVar2 = *(long *)(this + 0x10);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  plVar1 = *(long **)(lVar2 + 0x18);
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x30),*(int *)(this + 0x3c) << 3);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar3 = 0x48;
  if (*(short *)(this + 10) != -1) {
    sVar3 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01354cd7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar3,UNRECOVERED_JUMPTABLE);
  return;
}

