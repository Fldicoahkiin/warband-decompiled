// FUN_0065ff70  Windows 0x65ff70

void __thiscall
FUN_0065ff70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  
  if (*(uint *)(param_1 + 0x10) == (*(uint *)(param_1 + 0x14) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0xc),0x10);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) * 0x10 + *(int *)(param_1 + 0xc));
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  puVar1[3] = param_5;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}

