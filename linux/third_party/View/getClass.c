// ArrayOfTuplesImplementation::View::getClass() const  Linux 0x1351bc0

/* ArrayOfTuplesImplementation::View::getClass() const */

undefined8 __thiscall ArrayOfTuplesImplementation::View::getClass(View *this)

{
  code *UNRECOVERED_JUMPTABLE;
  Type *this_00;
  undefined8 uVar1;
  
  this_00 = (Type *)(**(code **)(*(long *)this + 0x10))();
  if (*(int *)this_00 == 6) {
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x10) + 0x58);
    uVar1 = hkTypeManager::Type::getTypeName(this_00);
                    /* WARNING: Could not recover jumptable at 0x01351c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)
                      (*(undefined8 *)(*(long *)(this + 0x10) + 0x10),uVar1,UNRECOVERED_JUMPTABLE);
    return uVar1;
  }
  return 0;
}

