// rglWidget_base::set_size_min(rglVec2 const&)  Windows 0x456c80

void __thiscall FUN_00456c80(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1b4) = *param_2;
  *(undefined4 *)(param_1 + 0x1b8) = param_2[1];
  if (*(int **)(param_1 + 0x2a8) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00456caa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x2a8) + 0x6c))();
  return;
}

