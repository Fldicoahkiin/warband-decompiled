// FUN_10077c5c0  macOS 0x10077c5c0

void FUN_10077c5c0(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) << 3);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 3);
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < *(int *)((long)param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xe],*(int *)((long)param_1 + 0x7c) << 2);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) * 2 & 0x7ffffffe);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 2);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  lVar5 = (long)*(int *)(param_1 + 9);
  if (0 < lVar5) {
    lVar2 = param_1[8];
    puVar4 = (undefined8 *)(lVar5 * 0x60 + -0x60 + lVar2);
    do {
      lVar5 = lVar5 + -1;
      *(undefined4 *)(puVar4 + 1) = 0;
      if (*(int *)((long)puVar4 + 0xc) < 0) {
        puVar3 = (undefined8 *)(lVar5 * 0x60 + lVar2);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar4,*(int *)((long)puVar4 + 0xc) << 2);
        puVar3 = puVar4;
      }
      *puVar3 = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
      puVar4 = puVar4 + -0xc;
    } while (0 < (int)lVar5);
  }
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],(*(uint *)((long)param_1 + 0x4c) & 0x3fffffff) * 0x60);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar1 = *(uint *)((long)param_1 + 0xc);
  if (-1 < (int)uVar1) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,(uVar1 & 0x3fffffff) + uVar1 * 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

