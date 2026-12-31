// FUN_00657500  Windows 0x657500

void __thiscall FUN_00657500(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  *(bool *)param_2 = *(int *)(param_1 + 0xc) <= (piVar1[3] + -1) * *piVar1 + piVar1[1];
  return;
}

