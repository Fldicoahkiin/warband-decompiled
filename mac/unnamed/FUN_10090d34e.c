// FUN_10090d34e  macOS 0x10090d34e

undefined8 * FUN_10090d34e(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  
  lVar1 = param_1[2];
  puVar2 = *(undefined8 **)(lVar1 + 0x20);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_10090d596(lVar1);
    puVar2 = *(undefined8 **)(lVar1 + 0x20);
  }
  *(undefined8 *)(lVar1 + 0x20) = *puVar2;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined8 *)((long)puVar2 + 0xd) = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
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

