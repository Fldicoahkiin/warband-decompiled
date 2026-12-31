// ArrayOfTuplesImplementation::View::asArray(int) const  Linux 0x1350a00

/* ArrayOfTuplesImplementation::View::asArray(int) const */

void __thiscall ArrayOfTuplesImplementation::View::asArray(View *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x01350a18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),
             UNRECOVERED_JUMPTABLE);
  return;
}

