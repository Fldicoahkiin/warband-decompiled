// FUN_00676430  Windows 0x676430

void __thiscall FUN_00676430(int param_1,int param_2,char param_3)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x5c) = param_2;
  if ((param_3 != '\0') && (param_2 != 0)) {
    FUN_00675dc0();
  }
  return;
}

