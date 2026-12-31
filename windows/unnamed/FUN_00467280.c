// FUN_00467280  Windows 0x467280

int __fastcall FUN_00467280(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((**(int **)(iVar1 + 0x18) == 0) && (**(int **)(iVar1 + 0x14) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

