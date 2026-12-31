// FUN_10077eba0  macOS 0x10077eba0

void FUN_10077eba0(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  *param_1 = &PTR_thunk_FUN_10077eba0_100db37d0;
  param_1[4] = &PTR_FUN_100db38b8;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  if (-1 < *(int *)((long)param_1 + 0xfc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1e],*(int *)((long)param_1 + 0xfc) << 3);
  }
  param_1[0x1e] = 0;
  *(undefined4 *)((long)param_1 + 0xfc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  if (-1 < *(int *)((long)param_1 + 0xec)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1c],*(int *)((long)param_1 + 0xec) << 3);
  }
  param_1[0x1c] = 0;
  *(undefined4 *)((long)param_1 + 0xec) = 0x80000000;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  if (-1 < *(int *)((long)param_1 + 0xdc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1a],*(int *)((long)param_1 + 0xdc) << 2);
  }
  param_1[0x1a] = 0;
  *(undefined4 *)((long)param_1 + 0xdc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x19) = 0;
  if (-1 < *(int *)((long)param_1 + 0xcc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x18],*(int *)((long)param_1 + 0xcc) * 2 & 0x7ffffffe);
  }
  param_1[0x18] = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  if (-1 < *(int *)((long)param_1 + 0xbc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x16],*(int *)((long)param_1 + 0xbc) << 2);
  }
  param_1[0x16] = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x80000000;
  lVar4 = (long)*(int *)(param_1 + 0x15);
  if (0 < lVar4) {
    lVar1 = param_1[0x14];
    puVar3 = (undefined8 *)(lVar4 * 0x60 + -0x60 + lVar1);
    do {
      lVar4 = lVar4 + -1;
      *(undefined4 *)(puVar3 + 1) = 0;
      if (*(int *)((long)puVar3 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar4 * 0x60 + lVar1);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar3,*(int *)((long)puVar3 + 0xc) << 2);
        puVar2 = puVar3;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
      puVar3 = puVar3 + -0xc;
    } while (0 < (int)lVar4);
  }
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x14],(*(uint *)((long)param_1 + 0xac) & 0x3fffffff) * 0x60);
  }
  param_1[0x14] = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  *(undefined4 *)(param_1 + 0xd) = 0;
  uVar5 = *(uint *)((long)param_1 + 0x6c);
  if (-1 < (int)uVar5) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],(uVar5 & 0x3fffffff) + uVar5 * 4);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  uVar6 = (ulong)*(int *)(param_1 + 0xb);
  if (0 < (long)uVar6) {
    lVar4 = param_1[10] + -8 + uVar6 * 8;
    do {
      FUN_100816c10(lVar4);
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar5;
      lVar4 = lVar4 + -8;
    } while (0 < (int)uVar5);
  }
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 2);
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
  return;
}

