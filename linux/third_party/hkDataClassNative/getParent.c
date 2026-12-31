// hkDataClassNative::getParent() const  Linux 0x1359520

/* hkDataClassNative::getParent() const */

undefined8 __thiscall hkDataClassNative::getParent(hkDataClassNative *this)

{
  code *UNRECOVERED_JUMPTABLE;
  hkClass *this_00;
  undefined8 uVar1;
  
  this_00 = (hkClass *)hkClass::getParent(*(hkClass **)(this + 0x10));
  if (this_00 == (hkClass *)0x0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x18) + 0x58);
  uVar1 = hkClass::getName(this_00);
                    /* WARNING: Could not recover jumptable at 0x0135956a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(*(undefined8 *)(this + 0x18),uVar1,UNRECOVERED_JUMPTABLE);
  return uVar1;
}

