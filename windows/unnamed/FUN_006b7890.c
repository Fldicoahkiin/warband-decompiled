// FUN_006b7890  Windows 0x6b7890

void __thiscall FUN_006b7890(int param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  
  *(char *)(param_1 + 0xa2) = param_3;
  *(bool *)(param_1 + 0xb6) = param_3 == '\0';
  if (((param_2 != 0) && (*(int *)(param_2 + 0x30) != 0)) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x30) + 0x1c), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}

