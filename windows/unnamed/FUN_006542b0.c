// FUN_006542b0  Windows 0x6542b0

void FUN_006542b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00654070();
  if (iVar1 == 1) {
    *(undefined1 *)param_1 = (undefined1)param_2;
  }
  else {
    if (iVar1 == 2) {
      *(undefined2 *)param_1 = (undefined2)param_2;
      return;
    }
    if (iVar1 == 4) {
      *param_1 = param_2;
      return;
    }
  }
  return;
}

