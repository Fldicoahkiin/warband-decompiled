// FUN_100870470  macOS 0x100870470

void FUN_100870470(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  *param_1 = &PTR_thunk_FUN_100870470_100dc8ea0;
  lVar7 = 0;
  lVar5 = 8;
  if (0 < *(int *)(param_1 + 0x1e)) {
    do {
      lVar2 = param_1[0x1f];
      *(undefined4 *)(lVar2 + 8 + lVar5) = 0;
      iVar1 = *(int *)(lVar2 + 0xc + lVar5);
      if (iVar1 < 0) {
        puVar6 = (undefined8 *)(lVar2 + 8 + lVar7 * 0x18);
      }
      else {
        puVar6 = (undefined8 *)(lVar2 + lVar5);
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(lVar2 + lVar5),iVar1 * 2 & 0x7ffffffe);
      }
      *puVar6 = 0;
      *(undefined4 *)(lVar2 + 0xc + lVar5) = 0x80000000;
      lVar7 = lVar7 + 1;
      lVar5 = lVar5 + 0x18;
    } while ((int)lVar7 < *(int *)(param_1 + 0x1e));
  }
  uVar3 = param_1[0x1f];
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar4 + 0x58),uVar3);
  *(undefined4 *)(param_1 + 0x1d) = 0;
  if (-1 < *(int *)((long)param_1 + 0xec)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x1c],*(int *)((long)param_1 + 0xec) << 2);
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
              (&DAT_103b87f60,param_1[0x18],*(int *)((long)param_1 + 0xcc) << 2);
  }
  param_1[0x18] = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0x80000000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xbc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x16],(*(uint *)((long)param_1 + 0xbc) & 0x3fffffff) * 0x18);
  }
  param_1[0x16] = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0x80000000;
  FUN_100888ab0(param_1);
  return;
}

