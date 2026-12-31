// FUN_10090d3aa  macOS 0x10090d3aa

undefined8 * FUN_10090d3aa(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  lVar1 = param_1[2];
  puVar2 = *(undefined8 **)(lVar1 + 0x20);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_10090d484(lVar1);
    puVar2 = *(undefined8 **)(lVar1 + 0x20);
  }
  *(undefined8 *)(lVar1 + 0x20) = *puVar2;
  *(undefined8 *)((long)puVar2 + 0x25) = 0;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[6] = 0x3f8000003f800000;
  puVar2[10] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[7] = 0;
  if (*param_1 == 0) {
    plVar3 = param_1;
  }
  else {
    plVar3 = (long *)param_1[1];
  }
  *plVar3 = (long)puVar2;
  param_1[1] = (long)puVar2;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  return puVar2;
}

