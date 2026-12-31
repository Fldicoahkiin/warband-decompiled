// VariableIntArrayImplementation::~VariableIntArrayImplementation()  Linux 0x1350300

/* VariableIntArrayImplementation::~VariableIntArrayImplementation() */

void __thiscall
VariableIntArrayImplementation::~VariableIntArrayImplementation
          (VariableIntArrayImplementation *this)

{
  long *plVar1;
  long lVar2;
  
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
  return;
}

