// FUN_100925244  macOS 0x100925244

void FUN_100925244(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  void *pvVar8;
  void *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  long local_38;
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 == (void *)*param_1) {
    uVar2 = param_1[2];
    uVar1 = param_1[3];
    if (uVar2 < uVar1) {
      lVar4 = (long)(uVar1 - uVar2) >> 3;
      lVar7 = (lVar4 + 1) - (lVar4 + 1 >> 0x3f) >> 1;
      pvVar8 = (void *)(uVar2 + lVar7 * 8);
      lVar4 = (long)(uVar2 - (long)puVar5) >> 3;
      if (lVar4 != 0) {
        pvVar8 = (void *)((long)pvVar8 + lVar4 * -8);
        _memmove(pvVar8,puVar5,uVar2 - (long)puVar5);
        uVar2 = param_1[2];
      }
      param_1[1] = (long)pvVar8;
      param_1[2] = uVar2 + lVar7 * 8;
      puVar5 = pvVar8;
    }
    else {
      lVar7 = (long)(uVar1 - *param_1) >> 2;
      lVar4 = 1;
      if (lVar7 != 0) {
        lVar4 = lVar7;
      }
      FUN_100925038(&local_50,lVar4,lVar4 + 3U >> 2,param_1 + 3);
      puVar3 = (undefined8 *)param_1[1];
      puVar5 = (undefined8 *)param_1[2];
      if (puVar3 == puVar5) {
        puVar6 = puVar3;
      }
      else {
        do {
          *local_40 = *puVar3;
          local_40 = local_40 + 1;
          puVar3 = puVar3 + 1;
        } while (puVar5 != puVar3);
        puVar3 = (undefined8 *)param_1[2];
        puVar6 = (undefined8 *)param_1[1];
      }
      pvVar8 = (void *)*param_1;
      *param_1 = (long)local_50;
      param_1[1] = (long)local_48;
      param_1[2] = (long)local_40;
      lVar4 = param_1[3];
      param_1[3] = local_38;
      local_40 = puVar3;
      if (puVar3 != puVar6) {
        local_40 = (undefined8 *)
                   ((~((long)puVar3 + (-8 - (long)puVar6)) & 0xfffffffffffffff8U) + (long)puVar3);
      }
      puVar5 = local_48;
      if (pvVar8 != (void *)0x0) {
        local_50 = pvVar8;
        local_48 = puVar6;
        local_38 = lVar4;
        operator_delete(pvVar8);
        puVar5 = (undefined8 *)param_1[1];
      }
    }
  }
  *(undefined8 *)((long)puVar5 + -8) = *param_2;
  param_1[1] = param_1[1] + -8;
  return;
}

