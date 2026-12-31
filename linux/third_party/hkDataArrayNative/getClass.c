// hkDataArrayNative::getClass() const  Linux 0x1359230

/* hkDataArrayNative::getClass() const */

undefined8 __thiscall hkDataArrayNative::getClass(hkDataArrayNative *this)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if (*(hkClass **)(this + 0x30) == (hkClass *)0x0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x10) + 0x58);
  uVar1 = hkClass::getName(*(hkClass **)(this + 0x30));
                    /* WARNING: Could not recover jumptable at 0x01359272. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(this + 0x10),uVar1,UNRECOVERED_JUMPTABLE);
  return uVar1;
}

