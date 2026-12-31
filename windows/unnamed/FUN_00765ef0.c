// FUN_00765ef0  Windows 0x765ef0

void __fastcall FUN_00765ef0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  LPVOID pvVar4;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    piVar3 = (int *)piVar2[1];
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar3;
    }
    if (piVar3 == (int *)0x0) {
      *param_1 = iVar1;
    }
    else {
      *piVar3 = iVar1;
    }
    param_1[1] = param_1[1] + -1;
    pvVar4 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar4 + 0x5c) < *(int *)((int)pvVar4 + 0x34)) {
      *(int *)((int)pvVar4 + 0x5c) = *(int *)((int)pvVar4 + 0x5c) + 1;
      *piVar2 = *(int *)((int)pvVar4 + 0x58);
      *(int **)((int)pvVar4 + 0x58) = piVar2;
    }
    else {
      FUN_00645620(4,piVar2,7);
    }
    iVar1 = *param_1;
  }
  return;
}

