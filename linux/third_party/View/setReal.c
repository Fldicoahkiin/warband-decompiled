// ArrayOfTuplesImplementation::View::setReal(int, float)  Linux 0x1350920

/* ArrayOfTuplesImplementation::View::setReal(int, float) */

void __thiscall ArrayOfTuplesImplementation::View::setReal(View *this,int param_1,float param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x88);
                    /* WARNING: Could not recover jumptable at 0x01350938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),
             UNRECOVERED_JUMPTABLE);
  return;
}

