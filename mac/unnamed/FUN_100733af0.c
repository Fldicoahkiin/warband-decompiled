// FUN_100733af0  macOS 0x100733af0

void FUN_100733af0(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar2 = *(long *)(param_1 + 0x40);
  lVar4 = (long)param_2 * 0x30;
  uVar3 = *(undefined8 *)(lVar2 + lVar4);
  param_3[1] = *(undefined8 *)(lVar2 + 8 + lVar4);
  *param_3 = uVar3;
  *(undefined2 *)(param_3 + 2) = *(undefined2 *)(lVar2 + 0x10 + lVar4);
  *(undefined2 *)((long)param_3 + 0x12) = *(undefined2 *)(lVar2 + 0x12 + lVar4);
  puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar4);
  uVar3 = puVar1[1];
  param_3[4] = *puVar1;
  param_3[5] = uVar3;
  return;
}

