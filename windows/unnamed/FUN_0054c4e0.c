// FUN_0054c4e0  Windows 0x54c4e0

void __fastcall FUN_0054c4e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x140f0);
  *(undefined1 *)(param_1 + 0x19254) = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0046c0b0();
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x140f0) = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14144);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3[-1] == 0) {
      FUN_00625b52(puVar3 + -1);
    }
    else {
      (**(code **)*puVar3)(3);
    }
    *(undefined4 *)(param_1 + 0x14144) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1413c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0046c520();
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x1413c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14150);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_0046bea0();
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 0x14150) = 0;
  }
  if (*(int *)(param_1 + 0x14158) != 0) {
    FUN_0046bac0(3);
    *(undefined4 *)(param_1 + 0x14158) = 0;
  }
  return;
}

