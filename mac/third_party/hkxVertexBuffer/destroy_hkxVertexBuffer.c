// hkxVertexBuffer::~hkxVertexBuffer()  macOS 0x10001d8a0

void FUN_10001d8a0(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  
  *param_1 = PTR_vtable_100c10248 + 0x10;
  uVar4 = (ulong)*(int *)(param_1 + 0x10);
  if (0 < (long)uVar4) {
    lVar2 = param_1[0xf] + -8 + uVar4 * 0x18;
    do {
      FUN_100816c10(lVar2);
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
      lVar2 = lVar2 + -0x18;
    } while (0 < (int)uVar3);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x84)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xf],(*(uint *)((long)param_1 + 0x84) & 0x3fffffff) * 0x18);
  }
  param_1[0xf] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(uint *)((long)param_1 + 0x5c) & 0x3fffffff);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) * 2 & 0x7ffffffe);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 2);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 2);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x88;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010001da69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,uVar3);
  return;
}

