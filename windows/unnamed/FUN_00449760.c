// FUN_00449760  Windows 0x449760

void __thiscall FUN_00449760(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      FUN_004496c0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

