// FUN_100738860  macOS 0x100738860

void FUN_100738860(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  *param_1 = PTR_vtable_100c103a0 + 0x10;
  lVar4 = (long)*(int *)(param_1 + 0xb);
  if (0 < lVar4) {
    lVar1 = param_1[10];
    puVar3 = (undefined8 *)(lVar4 * 0x10 + -0x10 + lVar1);
    do {
      lVar4 = lVar4 + -1;
      *(undefined4 *)(puVar3 + 1) = 0;
      if (*(int *)((long)puVar3 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar4 * 0x10 + lVar1);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar3,*(int *)((long)puVar3 + 0xc) * 2 & 0x7ffffffe);
        puVar2 = puVar3;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
      puVar3 = puVar3 + -2;
    } while (0 < (int)lVar4);
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 4);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  uVar6 = (ulong)*(int *)(param_1 + 9);
  if (0 < (long)uVar6) {
    lVar4 = param_1[8] + -8 + uVar6 * 8;
    do {
      FUN_100816c10(lVar4);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
      lVar4 = lVar4 + -8;
    } while (0 < (int)uVar5);
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) * 2 & 0x7ffffffe);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 6);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 6);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

