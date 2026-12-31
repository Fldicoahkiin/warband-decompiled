// FUN_1007e9920  macOS 0x1007e9920

void FUN_1007e9920(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[5];
  uVar2 = param_2[10];
  *(undefined4 *)(param_1 + 0xd0) = *param_2;
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  return;
}

