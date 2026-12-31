// rglCombo_label_widget::set_value_i(int)  macOS 0x100a1bb0e

void FUN_100a1bb0e(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x2fc);
  iVar2 = *(int *)(param_1 + 0x300);
  iVar3 = iVar1;
  if ((param_2 < iVar2) && (iVar3 = iVar2 + -1, iVar1 <= param_2)) {
    iVar3 = param_2;
  }
  if ((iVar3 < iVar2) && (iVar1 <= iVar3)) {
    *(int *)(param_1 + 0x2f8) = iVar3;
    UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(param_1 + 0x3e0) + 0x198);
                    /* WARNING: Could not recover jumptable at 0x000100a1bb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (*(long **)(param_1 + 0x3e0),(long)iVar3 * 0x98 + *(long *)(param_1 + 1000),
               UNRECOVERED_JUMPTABLE);
    return;
  }
  return;
}

