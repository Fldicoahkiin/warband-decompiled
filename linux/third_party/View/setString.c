// ArrayOfTuplesImplementation::View::setString(int, char const*)  Linux 0x13508e0

/* ArrayOfTuplesImplementation::View::setString(int, char const*) */

void __thiscall ArrayOfTuplesImplementation::View::setString(View *this,int param_1,char *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)(this + 0x10) + 0x18) + 0x78);
                    /* WARNING: Could not recover jumptable at 0x013508f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)(this + 0x10) + 0x18),param_1 + *(int *)(this + 0x18),param_2,
             UNRECOVERED_JUMPTABLE);
  return;
}

