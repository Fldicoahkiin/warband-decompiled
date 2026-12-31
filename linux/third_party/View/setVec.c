// ArrayOfTuplesImplementation::View::setVec(int, float const*)  Linux 0x13508a0

/* ArrayOfTuplesImplementation::View::setVec(int, float const*) */

void __thiscall ArrayOfTuplesImplementation::View::setVec(View *this,int param_1,float *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x68);
                    /* WARNING: Could not recover jumptable at 0x013508b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

