// FUN_10083e920  macOS 0x10083e920

void FUN_10083e920(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar3 = &DAT_103b8cfe8;
  puVar5 = &DAT_103b8cfe8;
  if (-1 < (long)*(int *)(param_1 + 0x254)) {
    puVar5 = (undefined4 *)(param_4 + (long)*(int *)(param_1 + 0x254) * 8);
  }
  puVar4 = &DAT_103b8cfe8;
  if (-1 < (long)*(int *)(param_1 + 600)) {
    puVar4 = (undefined4 *)(param_4 + (long)*(int *)(param_1 + 600) * 8);
  }
  uVar1 = *puVar4;
  if (-1 < (long)*(int *)(param_1 + 0x25c)) {
    puVar3 = (undefined4 *)(param_4 + (long)*(int *)(param_1 + 0x25c) * 8);
  }
  uVar2 = *puVar3;
  *param_5 = *puVar5;
  param_5[1] = uVar1;
  param_5[2] = uVar2;
  param_5[3] = 0;
  return;
}

