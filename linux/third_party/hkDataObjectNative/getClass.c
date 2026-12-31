// hkDataObjectNative::getClass() const  Linux 0x13592a0

/* hkDataObjectNative::getClass() const */

undefined8 __thiscall hkDataObjectNative::getClass(hkDataObjectNative *this)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if (*(hkClass **)(this + 0x18) == (hkClass *)0x0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x20) + 0x58);
  uVar1 = hkClass::getName(*(hkClass **)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x013592e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(this + 0x20),uVar1,UNRECOVERED_JUMPTABLE);
  return uVar1;
}

