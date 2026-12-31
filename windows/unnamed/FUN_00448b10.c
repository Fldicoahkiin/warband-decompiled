// FUN_00448b10  Windows 0x448b10

void __thiscall FUN_00448b10(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00447cb0();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x3c) = *puVar1;
  puVar1[2] = param_2;
  puVar1[1] = 0;
  *puVar1 = *(undefined4 *)
             (*(int *)(*(int *)(param_1 + 0x28) + param_3 * 4) + 0x2c + param_4 * 0x30);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + param_3 * 4) + 0x2c + param_4 * 0x30);
  if (iVar2 != 0) {
    *(undefined4 **)(iVar2 + 4) = puVar1;
  }
  *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x28) + param_3 * 4) + 0x2c + param_4 * 0x30) =
       puVar1;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00447d50();
  }
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x50) = *puVar3;
  puVar3[1] = puVar1;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  *puVar3 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 **)(param_2 + 0x14) = puVar3;
  return;
}

