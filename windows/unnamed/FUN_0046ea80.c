// FUN_0046ea80  Windows 0x46ea80

void __thiscall FUN_0046ea80(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  param_1 = param_2 * 0x130 + param_1;
  puVar2 = (undefined4 *)(param_1 + 0xb10);
  puVar3 = (undefined4 *)(param_1 + 0xad0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_1 + 0xb10);
  puVar3 = (undefined4 *)(param_1 + 0xb50);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0xb94) = 0;
  *(undefined4 *)(param_1 + 0xb90) = 0;
  *(undefined4 *)(param_1 + 0xbbc) = 0;
  return;
}

