// FUN_007492e0  Windows 0x7492e0

undefined1 * __thiscall FUN_007492e0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_4;
  if (*(int *)(param_1 + 0x34) != 0) {
    pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 4))
                               (&param_4,param_3,param_4);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return param_2;
    }
  }
  if (*(char *)(param_3 + 0x18) == '\x01') {
    param_3 = *(char *)(param_3 + 0x10) + param_3;
  }
  else {
    param_3 = 0;
  }
  if (*(char *)(iVar2 + 0x18) == '\x01') {
    iVar2 = *(char *)(iVar2 + 0x10) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  FUN_00749260(param_2,param_3,iVar2);
  return param_2;
}

