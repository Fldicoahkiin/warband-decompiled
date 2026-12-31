// ArrayOfTuplesImplementation::View::asReal(int) const  Linux 0x1350900

/* ArrayOfTuplesImplementation::View::asReal(int) const */

void __thiscall ArrayOfTuplesImplementation::View::asReal(View *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x80);
                    /* WARNING: Could not recover jumptable at 0x01350918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),
             UNRECOVERED_JUMPTABLE);
  return;
}

