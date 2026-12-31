// FUN_10087fa80  macOS 0x10087fa80

void FUN_10087fa80(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x40);
  uVar1 = puVar3[4];
  uVar2 = puVar3[8];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = 0;
  return;
}

