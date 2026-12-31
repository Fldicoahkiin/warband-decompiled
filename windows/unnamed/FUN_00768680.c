// FUN_00768680  Windows 0x768680

void __thiscall FUN_00768680(int *param_1,int param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  piVar2 = *(int **)((int)pvVar1 + 0x60);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00645580(5,7);
  }
  else {
    *(int *)((int)pvVar1 + 100) = *(int *)((int)pvVar1 + 100) + -1;
    *(int *)((int)pvVar1 + 0x60) = *piVar2;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = *(int *)(param_2 + 8);
    piVar2[3] = *(int *)(param_2 + 0xc);
    piVar2[4] = *(int *)(param_2 + 0x10);
    piVar2[5] = *(int *)(param_2 + 0x14);
    piVar2[6] = *(int *)(param_2 + 0x18);
    piVar2[7] = *(int *)(param_2 + 0x1c);
    piVar4 = (int *)(param_2 + 0x20);
    piVar5 = piVar2 + 8;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    piVar2[0x10] = *(int *)(param_2 + 0x40);
    piVar2[0x11] = *(int *)(param_2 + 0x44);
  }
  piVar2[1] = 0;
  *piVar2 = *param_1;
  if (*param_1 != 0) {
    *(int **)(*param_1 + 4) = piVar2;
  }
  param_1[1] = param_1[1] + 1;
  *param_1 = (int)piVar2;
  return;
}

