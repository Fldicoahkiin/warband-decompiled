// FUN_100738a40  macOS 0x100738a40

void FUN_100738a40(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  
  *param_1 = PTR_vtable_100c103a0 + 0x10;
  lVar5 = (long)*(int *)(param_1 + 0xb);
  if (0 < lVar5) {
    lVar1 = param_1[10];
    puVar4 = (undefined8 *)(lVar5 * 0x10 + -0x10 + lVar1);
    do {
      lVar5 = lVar5 + -1;
      *(undefined4 *)(puVar4 + 1) = 0;
      if (*(int *)((long)puVar4 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar5 * 0x10 + lVar1);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar4,*(int *)((long)puVar4 + 0xc) * 2 & 0x7ffffffe);
        puVar2 = puVar4;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
      puVar4 = puVar4 + -2;
    } while (0 < (int)lVar5);
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 4);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  uVar7 = (ulong)*(int *)(param_1 + 9);
  if (0 < (long)uVar7) {
    lVar5 = param_1[8] + -8 + uVar7 * 8;
    do {
      FUN_100816c10(lVar5);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
      lVar5 = lVar5 + -8;
    } while (0 < (int)uVar6);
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
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = 0x68;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar6 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100738c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),param_1,uVar6);
  return;
}

