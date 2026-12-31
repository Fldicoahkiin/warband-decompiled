// ArrayOfTuplesImplementation::View::setObject(int, hkDataObjectImpl*)  Linux 0x13509e0

/* ArrayOfTuplesImplementation::View::setObject(int, hkDataObjectImpl*) */

void __thiscall
ArrayOfTuplesImplementation::View::setObject(View *this,int param_1,hkDataObjectImpl *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0xb8);
                    /* WARNING: Could not recover jumptable at 0x013509f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

