// ArrayOfTuplesImplementation::View::asObject(int) const  Linux 0x13509c0

/* ArrayOfTuplesImplementation::View::asObject(int) const */

void __thiscall ArrayOfTuplesImplementation::View::asObject(View *this,int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0xb0);
                    /* WARNING: Could not recover jumptable at 0x013509d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),
             UNRECOVERED_JUMPTABLE);
  return;
}

