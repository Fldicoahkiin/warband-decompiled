// ArrayOfTuplesImplementation::View::setInt64(int, long)  Linux 0x13509a0

/* ArrayOfTuplesImplementation::View::setInt64(int, long) */

void __thiscall ArrayOfTuplesImplementation::View::setInt64(View *this,int param_1,long param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0xa8);
                    /* WARNING: Could not recover jumptable at 0x013509b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

