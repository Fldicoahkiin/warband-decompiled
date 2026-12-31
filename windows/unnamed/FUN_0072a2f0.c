// FUN_0072a2f0  Windows 0x72a2f0

void __thiscall FUN_0072a2f0(int param_1,undefined4 param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = TlsGetValue(DAT_02dad240);
    puVar2 = *(undefined4 **)((int)pvVar1 + 0x50);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_00645580(3,0x16);
    }
    else {
      *(int *)((int)pvVar1 + 0x54) = *(int *)((int)pvVar1 + 0x54) + -1;
      *(undefined4 *)((int)pvVar1 + 0x50) = *puVar2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_0064e0a0(param_2,1);
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      FUN_0064df20();
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0064df20();
  }
  return;
}

