// FUN_0041ec40  Windows 0x41ec40

void __thiscall FUN_0041ec40(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x80 + param_2 * 4) != param_3) {
    if (param_3 < 2) {
      iVar1 = param_3;
    }
    else if (param_3 == 0x10) {
      iVar1 = 0x40000;
    }
    else if (param_3 == 0x20) {
      iVar1 = 0x10000;
    }
    else if (param_3 == 0x30) {
      iVar1 = 0x30000;
    }
    else {
      if (param_3 != 0x40) goto LAB_0041eca0;
      iVar1 = 0x20000;
    }
    (**(code **)(**(int **)(param_1 + 0x100) + 0x10c))(*(int **)(param_1 + 0x100),param_2,0xb,iVar1)
    ;
  }
LAB_0041eca0:
  *(int *)(param_1 + 0x80 + param_2 * 4) = param_3;
  return;
}

