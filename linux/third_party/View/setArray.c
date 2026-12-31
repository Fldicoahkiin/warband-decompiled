// ArrayOfTuplesImplementation::View::setArray(int, hkDataArrayImpl*)  Linux 0x1350a20

/* ArrayOfTuplesImplementation::View::setArray(int, hkDataArrayImpl*) */

void __thiscall
ArrayOfTuplesImplementation::View::setArray(View *this,int param_1,hkDataArrayImpl *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 200);
                    /* WARNING: Could not recover jumptable at 0x01350a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

