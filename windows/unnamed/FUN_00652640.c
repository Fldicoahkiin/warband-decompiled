// FUN_00652640  Windows 0x652640

void __thiscall FUN_00652640(int param_1,undefined1 *param_2)

{
  char *pcVar1;
  undefined1 auStackY_88 [128];
  
  if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) {
    pcVar1 = (char *)(**(code **)(**(int **)(param_1 + 8) + 0xc))(auStackY_88 + 0x87,param_1);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  *param_2 = 1;
  return;
}

