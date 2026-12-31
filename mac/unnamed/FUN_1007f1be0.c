// FUN_1007f1be0  macOS 0x1007f1be0

void FUN_1007f1be0(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  long local_60;
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  (**(code **)(**(long **)(param_1 + 0x68) + 0x48))(*(long **)(param_1 + 0x68),param_2);
  iVar1 = *(int *)(param_1 + 0x380);
  lVar3 = 0;
  lVar4 = 0;
  lVar5 = 0;
  if (-1 < iVar1) {
    puVar7 = (undefined8 *)(param_1 + 0x238);
    iVar6 = -1;
    lVar3 = 0;
    lVar4 = 0;
    lVar5 = 0;
    do {
      local_38 = 0xffffffffffffffff;
      local_40 = 0xffffffffffffffff;
      local_48 = -1;
      local_50 = 0xffffffffffffffff;
      local_58 = -1;
      local_60 = -1;
      iVar6 = iVar6 + 1;
      plVar2 = (long *)(param_1 + 0x80);
      if (iVar6 != iVar1) {
        plVar2 = (long *)*puVar7;
      }
      FUN_10080df20(plVar2,&local_60);
      if (((*plVar2 != 0) || ((ulong)plVar2[8] < (ulong)plVar2[9])) &&
         ((ulong)*(uint *)(param_2 + 0x28) < (ulong)plVar2[1])) {
        *(long *)(param_2 + 0x28) = plVar2[1];
      }
      lVar5 = lVar5 + local_48;
      lVar4 = lVar4 + local_58;
      lVar3 = lVar3 + local_60;
      iVar1 = *(int *)(param_1 + 0x380);
      puVar7 = puVar7 + 1;
    } while (iVar6 < iVar1);
  }
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + lVar5;
  *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + (lVar4 - lVar3);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x60);
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

