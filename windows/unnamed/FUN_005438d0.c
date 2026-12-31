// FUN_005438d0  Windows 0x5438d0

void __thiscall FUN_005438d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x14) + -4 +
                    (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4) + 0x46c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_00417b70();
  return;
}

