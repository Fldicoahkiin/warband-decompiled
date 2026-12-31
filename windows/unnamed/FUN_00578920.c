// FUN_00578920  Windows 0x578920

void __thiscall FUN_00578920(int param_1,undefined4 param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x4c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if (*(char *)(iVar1 + 0x5c) != '\0') {
      *(undefined4 *)(iVar1 + 0x60) = param_2;
    }
  }
  return;
}

