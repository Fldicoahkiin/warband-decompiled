// rglWidget_base::set_size(rglVec2 const&)  Windows 0x456c50

void __thiscall FUN_00456c50(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1ac) = *param_2;
  *(undefined4 *)(param_1 + 0x1b0) = param_2[1];
  if (*(int **)(param_1 + 0x2a8) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00456c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x2a8) + 0x6c))();
  return;
}

