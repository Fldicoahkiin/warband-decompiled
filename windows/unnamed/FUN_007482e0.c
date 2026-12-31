// FUN_007482e0  Windows 0x7482e0

void __thiscall FUN_007482e0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_3 + 0x18) == '\x01') {
    iVar4 = *(char *)(param_3 + 0x10) + param_3;
  }
  else {
    iVar4 = 0;
  }
  if (*(char *)(param_4 + 0x18) == '\x01') {
    iVar5 = *(char *)(param_4 + 0x10) + param_4;
  }
  else {
    iVar5 = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x2c) + 8) + 4))
                               (&param_3,param_3,param_4);
    if (*pcVar1 == '\0') {
      *param_2 = 0;
      return;
    }
  }
  if ((iVar4 == 0) || (iVar5 == 0)) {
    *param_2 = 1;
    return;
  }
  iVar2 = FUN_006a3b50();
  iVar3 = FUN_006a3b50();
  if (iVar2 < iVar3) {
    param_3 = iVar4;
  }
  else {
    param_3 = iVar5;
  }
  iVar4 = FUN_006a3b50();
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      iVar2 = FUN_006a3b90(iVar5);
      if (iVar2 != 0) {
        iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 0x20))();
        if ((iVar3 != 0xb) &&
           ((*(int *)(iVar2 + 0x14) == param_3 || (*(int *)(iVar2 + 0x18) == param_3)))) {
          *param_2 = 0;
          return;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  *param_2 = 1;
  return;
}

