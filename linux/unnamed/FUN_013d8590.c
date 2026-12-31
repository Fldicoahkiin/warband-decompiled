// FUN_013d8590  Linux 0x13d8590

void FUN_013d8590(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  lVar1 = *(long *)(*param_2 + 0x28);
  param_3[5] = lVar1;
  puVar3 = (undefined8 *)(lVar1 * 0x40 + *param_1);
  param_3[4] = puVar3;
  uVar2 = puVar3[1];
  *param_3 = *puVar3;
  param_3[1] = uVar2;
  uVar2 = puVar3[3];
  param_3[2] = puVar3[2];
  param_3[3] = uVar2;
  lVar1 = *(long *)(*param_2 + 0x30);
  param_3[0xb] = lVar1;
  puVar3 = (undefined8 *)(lVar1 * 0x40 + *param_1);
  param_3[10] = puVar3;
  uVar2 = puVar3[1];
  param_3[6] = *puVar3;
  param_3[7] = uVar2;
  uVar2 = puVar3[3];
  param_3[8] = puVar3[2];
  param_3[9] = uVar2;
  return;
}

