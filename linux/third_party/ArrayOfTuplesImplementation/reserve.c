// ArrayOfTuplesImplementation::reserve(int)  Linux 0x1350a60

/* ArrayOfTuplesImplementation::reserve(int) */

void __thiscall ArrayOfTuplesImplementation::reserve(ArrayOfTuplesImplementation *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(this + 0x18) + 0x20);
                    /* WARNING: Could not recover jumptable at 0x01350a72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(this + 0x18),param_1 * *(int *)(this + 0x20),UNRECOVERED_JUMPTABLE);
  return;
}

