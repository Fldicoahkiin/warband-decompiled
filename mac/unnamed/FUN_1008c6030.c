// FUN_1008c6030  macOS 0x1008c6030

void FUN_1008c6030(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  *param_1 = &PTR_thunk_FUN_1008c6030_100dce330;
  param_1[3] = &PTR_FUN_100dce410;
  uVar7 = (ulong)*(int *)(param_1 + 0x22);
  if (0 < (long)uVar7) {
    lVar3 = param_1[0x21] + -8 + uVar7 * 0x10;
    do {
      FUN_100816c10(lVar3);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
      lVar3 = lVar3 + -0x10;
    } while (0 < (int)uVar6);
  }
  *(undefined4 *)(param_1 + 0x22) = 0;
  if (-1 < *(int *)((long)param_1 + 0x114)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x21],*(int *)((long)param_1 + 0x114) << 4);
  }
  param_1[0x21] = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0x80000000;
  lVar3 = (long)*(int *)(param_1 + 0x17);
  if (0 < lVar3) {
    lVar1 = param_1[0x16];
    puVar4 = (undefined8 *)(lVar1 + -0x20 + lVar3 * 0x30);
    do {
      lVar3 = lVar3 + -1;
      *(undefined4 *)(puVar4 + 1) = 0;
      if (*(int *)((long)puVar4 + 0xc) < 0) {
        puVar2 = (undefined8 *)(lVar1 + 0x10 + lVar3 * 0x30);
      }
      else {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*puVar4,*(int *)((long)puVar4 + 0xc) * 2 & 0x7ffffffe);
        puVar2 = puVar4;
      }
      *puVar2 = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
      puVar4 = puVar4 + -6;
    } while (0 < (int)lVar3);
  }
  *(undefined4 *)(param_1 + 0x17) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xbc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x16],(*(uint *)((long)param_1 + 0xbc) & 0x3fffffff) * 0x30);
  }
  param_1[0x16] = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x80000000;
  lVar3 = (long)*(int *)(param_1 + 0x15);
  if (0 < lVar3) {
    lVar1 = param_1[0x14];
    lVar5 = lVar3 * 0x60 + lVar1;
    do {
      lVar3 = lVar3 + -1;
      lVar8 = lVar3 * 0x60;
      *(undefined4 *)(lVar5 + -0x18) = 0;
      if (*(int *)(lVar5 + -0x14) < 0) {
        puVar4 = (undefined8 *)(lVar1 + 0x40 + lVar8);
      }
      else {
        puVar4 = (undefined8 *)(lVar5 + -0x20);
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(lVar5 + -0x20),
                   *(int *)(lVar5 + -0x14) * 2 & 0x7ffffffe);
      }
      *puVar4 = 0;
      *(undefined4 *)(lVar5 + -0x14) = 0x80000000;
      *(undefined4 *)(lVar5 + -0x28) = 0;
      if (*(int *)(lVar5 + -0x24) < 0) {
        puVar4 = (undefined8 *)(lVar1 + 0x30 + lVar8);
      }
      else {
        puVar4 = (undefined8 *)(lVar5 + -0x30);
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(lVar5 + -0x30),
                   *(int *)(lVar5 + -0x24) * 2 & 0x7ffffffe);
      }
      *puVar4 = 0;
      *(undefined4 *)(lVar5 + -0x24) = 0x80000000;
      *(undefined4 *)(lVar5 + -0x38) = 0;
      if (*(int *)(lVar5 + -0x34) < 0) {
        puVar4 = (undefined8 *)(lVar1 + 0x20 + lVar8);
      }
      else {
        puVar4 = (undefined8 *)(lVar5 + -0x40);
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(lVar5 + -0x40),
                   *(int *)(lVar5 + -0x34) * 2 & 0x7ffffffe);
      }
      *puVar4 = 0;
      *(undefined4 *)(lVar5 + -0x34) = 0x80000000;
      *(undefined4 *)(lVar5 + -0x48) = 0;
      if (*(int *)(lVar5 + -0x44) < 0) {
        puVar4 = (undefined8 *)(lVar1 + 0x10 + lVar8);
      }
      else {
        puVar4 = (undefined8 *)(lVar5 + -0x50);
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(lVar5 + -0x50),
                   *(int *)(lVar5 + -0x44) * 2 & 0x7ffffffe);
      }
      *puVar4 = 0;
      *(undefined4 *)(lVar5 + -0x44) = 0x80000000;
      lVar5 = lVar5 + -0x60;
    } while (0 < (int)lVar3);
  }
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x14],(*(uint *)((long)param_1 + 0xac) & 0x3fffffff) * 0x60);
  }
  param_1[0x14] = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) << 4);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x11) = 0;
  if (-1 < *(int *)((long)param_1 + 0x8c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x10],*(int *)((long)param_1 + 0x8c) << 4);
  }
  param_1[0x10] = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xe],(*(uint *)((long)param_1 + 0x7c) & 0x3fffffff) * 0x30);
  }
  param_1[0xe] = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(uint *)((long)param_1 + 0x6c) & 0x3fffffff);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) * 2 & 0x7ffffffe);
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
  return;
}

