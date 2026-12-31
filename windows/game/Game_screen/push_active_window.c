// Game_screen::push_active_window(int)  Windows 0x54f830

void __thiscall FUN_0054f830(int param_1,uint param_2)

{
  int *piVar1;
  
  FUN_00456dc0(0,1);
  FUN_0054c630(&param_2);
  (**(code **)(**(int **)(param_1 + param_2 * 4) + 0xc))();
  piVar1 = (int *)FUN_00407060();
  param_2 = (**(code **)(**(int **)(param_1 + *piVar1 * 4) + 0x28))();
  param_2 = param_2 & 0xff;
  FUN_00459100();
  return;
}

