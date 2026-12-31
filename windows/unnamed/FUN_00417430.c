// FUN_00417430  Windows 0x417430

void __thiscall FUN_00417430(int param_1,int param_2,void *param_3,void *param_4)

{
  undefined4 *puVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x120000))) {
    puVar1 = (undefined4 *)(param_2 * 0x120 + param_1);
    FUN_00452fb0(param_3,puVar1);
    FUN_00452fb0(param_4,puVar1 + 0x24);
  }
  return;
}

