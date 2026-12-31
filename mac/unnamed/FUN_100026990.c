// FUN_100026990  macOS 0x100026990

void FUN_100026990(undefined8 param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = *(long *)(param_2 + 0x98);
  uVar2 = *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x68) + 0x10) + 0x20 + param_3 * 0x30);
  param_4[5] = 0;
  *(undefined4 *)(param_4 + 10) = uVar2;
  *(undefined4 *)((long)param_4 + 0x54) = 0;
  param_3 = param_3 * 0xe0;
  puVar1 = (undefined8 *)(lVar5 + 0x60 + param_3);
  uVar6 = puVar1[1];
  *param_4 = *puVar1;
  param_4[1] = uVar6;
  uVar3 = *(uint *)(lVar5 + 0x84 + param_3);
  uVar4 = *(uint *)(lVar5 + 0x88 + param_3);
  *(uint *)(param_4 + 2) = *(uint *)(lVar5 + 0x80 + param_3) ^ 0x80000000;
  *(uint *)((long)param_4 + 0x14) = uVar3 ^ 0x80000000;
  *(uint *)(param_4 + 3) = uVar4 ^ 0x80000000;
  *(undefined4 *)((long)param_4 + 0x1c) = uVar2;
  *(undefined4 *)(param_4 + 4) = 0;
  *(undefined4 *)(param_4 + 0xb) = 0x3f800000;
  return;
}

