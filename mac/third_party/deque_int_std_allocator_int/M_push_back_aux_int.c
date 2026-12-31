// void std::deque<int, std::allocator<int>>::_M_push_back_aux<int>(int&&)  macOS 0x100924cac

void FUN_100924cac(long *param_1)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  void *local_58;
  undefined8 *puStack_50;
  undefined8 *local_48;
  long lStack_40;
  
  if ((ulong)param_1[4] < 0x400) {
    uVar7 = param_1[2] - param_1[1] >> 3;
    lVar5 = param_1[3] - *param_1;
    if ((ulong)(lVar5 >> 3) <= uVar7) {
      lVar5 = lVar5 >> 2;
      lVar9 = 1;
      if (lVar5 != 0) {
        lVar9 = lVar5;
      }
      FUN_100925038(&local_58,lVar9,uVar7,param_1 + 3);
      operator_new(0x1000);
      FUN_1009253a2(&local_58);
      lVar5 = param_1[2];
      lVar9 = lVar5;
      if (lVar5 != param_1[1]) {
        do {
          lVar9 = lVar9 + -8;
          FUN_100925500(&local_58,lVar9);
        } while (lVar9 != param_1[1]);
        lVar5 = param_1[2];
      }
      pvVar2 = (void *)*param_1;
      *param_1 = (long)local_58;
      param_1[1] = (long)puStack_50;
      lVar1 = param_1[3];
      param_1[2] = (long)local_48;
      param_1[3] = lStack_40;
      local_48 = (undefined8 *)lVar5;
      if (lVar9 != lVar5) {
        local_48 = (undefined8 *)((~((lVar5 + -8) - lVar9) & 0xfffffffffffffff8U) + lVar5);
      }
      if (pvVar2 == (void *)0x0) {
        return;
      }
      local_58 = pvVar2;
      puStack_50 = (undefined8 *)lVar9;
      lStack_40 = lVar1;
      operator_delete(pvVar2);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_58 = operator_new(0x1000);
      FUN_1009250e6(param_1);
      return;
    }
    local_58 = operator_new(0x1000);
    FUN_100925244(param_1);
    puVar8 = (undefined8 *)param_1[2];
    uVar10 = *(undefined8 *)param_1[1];
    puVar4 = (undefined8 *)param_1[1] + 1;
    param_1[1] = (long)puVar4;
    if (puVar8 != (undefined8 *)param_1[3]) goto LAB_100924fbe;
    puVar6 = (undefined8 *)*param_1;
    lVar5 = (long)puVar4 - (long)puVar6;
    if (puVar4 < puVar6 || lVar5 == 0) {
      uVar3 = param_1[3] - (long)puVar6 >> 2;
      uVar7 = 1;
      if (uVar3 != 0) {
        uVar7 = uVar3;
      }
      FUN_100925038(&local_58,uVar7,uVar7 >> 2,param_1 + 3);
      puVar4 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
      if (puVar4 == puVar8) {
        puVar6 = puVar4;
      }
      else {
        do {
          *local_48 = *puVar4;
          local_48 = local_48 + 1;
          puVar4 = puVar4 + 1;
        } while (puVar8 != puVar4);
        puVar4 = (undefined8 *)param_1[2];
        puVar6 = (undefined8 *)param_1[1];
      }
      pvVar2 = (void *)*param_1;
      *param_1 = (long)local_58;
      param_1[1] = (long)puStack_50;
      puVar8 = local_48;
      local_58 = pvVar2;
      goto LAB_100924f7a;
    }
  }
  else {
    param_1[4] = param_1[4] - 0x400;
    puVar8 = (undefined8 *)param_1[2];
    uVar10 = *(undefined8 *)param_1[1];
    puVar4 = (undefined8 *)param_1[1] + 1;
    param_1[1] = (long)puVar4;
    if (puVar8 != (undefined8 *)param_1[3]) goto LAB_100924fbe;
    puVar6 = (undefined8 *)*param_1;
    lVar5 = (long)puVar4 - (long)puVar6;
    if (puVar4 < puVar6 || lVar5 == 0) {
      uVar3 = param_1[3] - (long)puVar6 >> 2;
      uVar7 = 1;
      if (uVar3 != 0) {
        uVar7 = uVar3;
      }
      FUN_100925038(&local_58,uVar7,uVar7 >> 2,param_1 + 3);
      puVar4 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)param_1[2];
      if (puVar4 == puVar8) {
        puVar6 = puVar4;
      }
      else {
        do {
          *local_48 = *puVar4;
          local_48 = local_48 + 1;
          puVar4 = puVar4 + 1;
        } while (puVar8 != puVar4);
        puVar4 = (undefined8 *)param_1[2];
        puVar6 = (undefined8 *)param_1[1];
      }
      pvVar2 = (void *)*param_1;
      *param_1 = (long)local_58;
      param_1[1] = (long)puStack_50;
      puVar8 = local_48;
      local_58 = pvVar2;
LAB_100924f7a:
      param_1[2] = (long)puVar8;
      lVar5 = param_1[3];
      param_1[3] = lStack_40;
      local_48 = puVar4;
      if (puVar4 != puVar6) {
        local_48 = (undefined8 *)
                   ((~((long)puVar4 + (-8 - (long)puVar6)) & 0xfffffffffffffff8U) + (long)puVar4);
      }
      if (local_58 != (void *)0x0) {
        puStack_50 = puVar6;
        lStack_40 = lVar5;
        operator_delete(local_58);
        puVar8 = (undefined8 *)param_1[2];
      }
      goto LAB_100924fbe;
    }
  }
  lVar5 = ((lVar5 >> 3) + 1) - ((lVar5 >> 3) + 1 >> 0x3f) >> 1;
  puVar6 = puVar4 + -lVar5;
  lVar9 = (long)puVar8 - (long)puVar4 >> 3;
  if (lVar9 != 0) {
    _memmove(puVar6,puVar4,(long)puVar8 - (long)puVar4);
    puVar4 = (undefined8 *)param_1[1];
  }
  puVar8 = puVar6 + lVar9;
  param_1[2] = (long)puVar8;
  param_1[1] = (long)(puVar4 + -lVar5);
LAB_100924fbe:
  *puVar8 = uVar10;
  param_1[2] = param_1[2] + 8;
  return;
}

