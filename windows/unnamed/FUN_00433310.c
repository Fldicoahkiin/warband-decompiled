// FUN_00433310  Windows 0x433310

void __thiscall FUN_00433310(int param_1,int *param_2,int param_3,int param_4)

{
  int *unaff_retaddr;
  int *piVar1;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = param_3;
  local_8 = param_3 + 1;
  local_c = param_4;
  local_4 = param_4 + 1;
  piVar1 = &local_10;
  (**(code **)(**(int **)(param_1 + 8) + 0x34))(*(int **)(param_1 + 8),local_18,piVar1,0x8810);
  *unaff_retaddr = *piVar1;
  *param_2 = *piVar1;
  (**(code **)(**(int **)(param_1 + 8) + 0x38))(*(int **)(param_1 + 8));
  return;
}

