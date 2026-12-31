// FUN_1008b4d20  macOS 0x1008b4d20

void FUN_1008b4d20(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *param_1 = &PTR_FUN_100dcd250;
  lVar4 = (long)*(int *)(param_1 + 4);
  if (0 < lVar4) {
    lVar1 = param_1[3];
    puVar3 = (undefined8 *)(lVar1 + -0x18 + lVar4 * 0x18);
    do {
      lVar4 = lVar4 + -1;
      *(undefined4 *)(puVar3 + 1) = 0;
      if (*(int *)((long)puVar3 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar1 + lVar4 * 0x18);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar3,*(int *)((long)puVar3 + 0xc) << 4);
        puVar2 = puVar3;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
      puVar3 = puVar3 + -3;
    } while (0 < (int)lVar4);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],(*(uint *)((long)param_1 + 0x24) & 0x3fffffff) * 0x18);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  return;
}

