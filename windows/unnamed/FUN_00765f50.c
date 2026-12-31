// FUN_00765f50  Windows 0x765f50

void __thiscall FUN_00765f50(int *param_1,int param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = TlsGetValue(DAT_02dad240);
  piVar2 = *(int **)((int)pvVar1 + 0x58);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00645580(4,7);
  }
  else {
    *(int *)((int)pvVar1 + 0x5c) = *(int *)((int)pvVar1 + 0x5c) + -1;
    *(int *)((int)pvVar1 + 0x58) = *piVar2;
  }
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[4] = *(int *)(param_2 + 0x10);
    piVar2[5] = *(int *)(param_2 + 0x14);
    piVar2[6] = *(int *)(param_2 + 0x18);
    piVar2[7] = *(int *)(param_2 + 0x1c);
    piVar2[8] = *(int *)(param_2 + 0x20);
    piVar2[9] = *(int *)(param_2 + 0x24);
    piVar2[10] = *(int *)(param_2 + 0x28);
    piVar2[0xb] = *(int *)(param_2 + 0x2c);
    piVar2[0xc] = *(int *)(param_2 + 0x30);
    piVar2[0xd] = *(int *)(param_2 + 0x34);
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

