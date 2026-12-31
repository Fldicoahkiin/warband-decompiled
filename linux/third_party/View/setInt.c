// ArrayOfTuplesImplementation::View::setInt(int, int)  Linux 0x1350960

/* ArrayOfTuplesImplementation::View::setInt(int, int) */

void __thiscall ArrayOfTuplesImplementation::View::setInt(View *this,int param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x98);
                    /* WARNING: Could not recover jumptable at 0x01350978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

