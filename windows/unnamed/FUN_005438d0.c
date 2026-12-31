// FUN_005438d0  Windows 0x5438d0

void __thiscall FUN_005438d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + -4 +
                  (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4);
  puVar3 = (undefined4 *)(iVar1 + 0x46c);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00417b70((char *)(iVar1 + 0x3a4));
  return;
}

