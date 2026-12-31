// ArrayOfTuplesImplementation::View::setReal(int, float)  Linux 0x1350920

/* ArrayOfTuplesImplementation::View::setReal(int, float) */

void ArrayOfTuplesImplementation::View::setReal(int param_1,float param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  int in_ESI;
  undefined4 in_register_0000003c;
  
  plVar1 = *(long **)(*(long *)(CONCAT44(in_register_0000003c,param_1) + 0x10) + 0x18);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x88);
                    /* WARNING: Could not recover jumptable at 0x01350938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (plVar1,in_ESI + *(int *)(CONCAT44(in_register_0000003c,param_1) + 0x18),
             UNRECOVERED_JUMPTABLE);
  return;
}

