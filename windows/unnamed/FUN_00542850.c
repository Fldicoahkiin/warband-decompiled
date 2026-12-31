// FUN_00542850  Windows 0x542850

void __thiscall FUN_00542850(char *param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_00542030(param_2);
  pcVar2 = param_1 + 0x270;
  iVar3 = 4;
  do {
    (**(code **)(*param_2 + 0x20))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = param_1 + 0x298;
  iVar3 = 7;
  do {
    (**(code **)(*param_2 + 0xc))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = param_1 + 0x280;
  iVar3 = 6;
  do {
    (**(code **)(*param_2 + 0x1c))(pcVar2);
    pcVar2 = pcVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0053f690(param_2,param_1 + 0x620);
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(param_1 + 0x248);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x5d4);
  piVar1 = (int *)(**(code **)(*param_2 + 0x20))(param_1 + 700);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(param_1 + 0x2c0);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x2c4);
  (**(code **)(*param_2 + 0x20))(param_1 + 0x2c8);
  if (((*(uint *)(param_1 + 0x248) & 0x10) != 0) || (DAT_00a6f2d0 == 0)) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(param_1 + 0x5d0);
    (**(code **)(*piVar1 + 0x20))(param_1 + 0x2b4);
    (**(code **)(*param_2 + 0xc))(param_1 + 0x2b8);
    (**(code **)(*param_2 + 0x20))(param_1 + 0x264);
    pcVar2 = param_1 + 0x2d0;
    iVar3 = 0x60;
    do {
      (**(code **)(*param_2 + 0x20))(pcVar2);
      (**(code **)(*param_2 + 0x20))(pcVar2 + 4);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    pcVar2 = param_1 + 0xf68;
    iVar3 = 10;
    do {
      (**(code **)(*param_2 + 0x20))(pcVar2);
      (**(code **)(*param_2 + 0x20))(pcVar2 + 4);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    pcVar2 = param_1 + 0x5e0;
    iVar3 = 4;
    do {
      (**(code **)(*param_2 + 0x14))(pcVar2);
      pcVar2 = pcVar2 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_2 + 0x10))(param_1);
    if (*param_1 != '\0') {
      (**(code **)(*param_2 + 0x2c))(param_1 + 4);
      (**(code **)(*param_2 + 0x2c))(param_1 + 0x94);
    }
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0x2cc);
  return;
}

