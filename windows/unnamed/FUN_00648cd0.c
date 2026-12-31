// FUN_00648cd0  Windows 0x648cd0

int __fastcall FUN_00648cd0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 4)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

