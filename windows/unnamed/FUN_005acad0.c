// FUN_005acad0  Windows 0x5acad0

void __thiscall FUN_005acad0(char *param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_005ac030(param_2);
  pcVar2 = param_1 + 0x270;
  iVar3 = 4;
  do {
    (**(code **)(*param_2 + 0x4c))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = param_1 + 0x298;
  iVar3 = 7;
  do {
    (**(code **)(*param_2 + 0x38))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = param_1 + 0x280;
  iVar3 = 6;
  do {
    (**(code **)(*param_2 + 0x44))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0057ca10(param_2,param_1 + 0x620);
  piVar1 = (int *)(**(code **)(*param_2 + 0x40))(param_1 + 0x248);
  (**(code **)(*piVar1 + 0x4c))(param_1 + 0x5d4);
  piVar1 = (int *)(**(code **)(*param_2 + 0x4c))(param_1 + 700);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x4c))(param_1 + 0x2c0);
  (**(code **)(*piVar1 + 0x4c))(param_1 + 0x2c4);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2c8);
  if (((*(uint *)(param_1 + 0x248) & 0x10) != 0) || (DAT_00a6f2d0 == 0)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x44))(param_1 + 0x5d0);
    (**(code **)(*piVar1 + 0x4c))(param_1 + 0x2b4);
    (**(code **)(*param_2 + 0x38))(param_1 + 0x2b8);
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x264);
    pcVar2 = param_1 + 0x2d0;
    iVar3 = 0x60;
    do {
      (**(code **)(*param_2 + 0x4c))(pcVar2);
      (**(code **)(*param_2 + 0x4c))(pcVar2 + 4);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    pcVar2 = param_1 + 0xf68;
    iVar3 = 10;
    do {
      (**(code **)(*param_2 + 0x4c))(pcVar2);
      (**(code **)(*param_2 + 0x4c))(pcVar2 + 4);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    pcVar2 = param_1 + 0x5e0;
    iVar3 = 4;
    do {
      (**(code **)(*param_2 + 0x40))(pcVar2);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_2 + 0x3c))(param_1);
    if (*param_1 != '\0') {
      (**(code **)(*param_2 + 0x54))(param_1 + 4);
      (**(code **)(*param_2 + 0x54))(param_1 + 0x94);
    }
  }
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2cc);
  return;
}

