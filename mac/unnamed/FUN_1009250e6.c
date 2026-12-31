// FUN_1009250e6  macOS 0x1009250e6

void FUN_1009250e6(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  void *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  ulong local_40;
  
  puVar4 = (undefined8 *)param_1[2];
  if (puVar4 == (undefined8 *)param_1[3]) {
    pvVar9 = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    if (pvVar5 < pvVar9 || (long)pvVar5 - (long)pvVar9 == 0) {
      uVar1 = (long)param_1[3] - (long)pvVar9 >> 2;
      uVar6 = 1;
      if (uVar1 != 0) {
        uVar6 = uVar1;
      }
      FUN_100925038(&local_58,uVar6,uVar6 >> 2,param_1 + 3);
      puVar2 = (undefined8 *)param_1[1];
      puVar4 = (undefined8 *)param_1[2];
      if (puVar2 == puVar4) {
        puVar4 = local_48;
        puVar7 = puVar2;
      }
      else {
        do {
          *local_48 = *puVar2;
          local_48 = local_48 + 1;
          puVar2 = puVar2 + 1;
        } while (puVar4 != puVar2);
        puVar2 = (undefined8 *)param_1[2];
        puVar4 = local_48;
        puVar7 = (undefined8 *)param_1[1];
      }
      pvVar9 = (void *)*param_1;
      *param_1 = (ulong)local_58;
      param_1[1] = (ulong)local_50;
      param_1[2] = (ulong)puVar4;
      uVar6 = param_1[3];
      param_1[3] = local_40;
      local_48 = puVar2;
      if (puVar2 != puVar7) {
        local_48 = (undefined8 *)
                   ((~((long)puVar2 + (-8 - (long)puVar7)) & 0xfffffffffffffff8U) + (long)puVar2);
      }
      if (pvVar9 != (void *)0x0) {
        local_58 = pvVar9;
        local_50 = puVar7;
        local_40 = uVar6;
        operator_delete(pvVar9);
        puVar4 = (undefined8 *)param_1[2];
      }
    }
    else {
      lVar3 = (long)pvVar5 - (long)pvVar9 >> 3;
      lVar3 = (lVar3 + 1) - (lVar3 + 1 >> 0x3f) >> 1;
      pvVar9 = (void *)((long)pvVar5 + lVar3 * -8);
      lVar8 = (long)puVar4 - (long)pvVar5 >> 3;
      if (lVar8 != 0) {
        _memmove(pvVar9,pvVar5,(long)puVar4 - (long)pvVar5);
        pvVar5 = (void *)param_1[1];
      }
      puVar4 = (undefined8 *)((long)pvVar9 + lVar8 * 8);
      param_1[2] = (ulong)puVar4;
      param_1[1] = (ulong)((long)pvVar5 + lVar3 * -8);
    }
  }
  *puVar4 = *param_2;
  param_1[2] = param_1[2] + 8;
  return;
}

