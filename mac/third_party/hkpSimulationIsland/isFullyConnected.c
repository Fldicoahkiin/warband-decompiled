// hkpSimulationIsland::isFullyConnected()  macOS 0x1007ba7a0

undefined1 FUN_1007ba7a0(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 uVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 local_48 [24];
  long local_30;
  int local_28;
  
  iVar1 = *(int *)(param_1 + 0x68);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar6 <= *(int *)((long)pvVar4 + 0x10)) {
    local_30 = *(long *)((long)pvVar4 + 0x18);
    uVar5 = (int)uVar6 + local_30;
    if (uVar5 <= *(ulong *)((long)pvVar4 + 0x20)) {
      *(ulong *)((long)pvVar4 + 0x18) = uVar5;
      goto LAB_1007ba7ef;
    }
  }
  local_30 = FUN_1008137f0(pvVar4);
LAB_1007ba7ef:
  local_28 = iVar1;
  FUN_1007fbbc0(local_48,&local_30,*(undefined4 *)(param_1 + 0x68));
  uVar3 = FUN_1007ba870(param_1,local_48);
  iVar1 = local_28;
  lVar2 = local_30;
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar4 + 0x10) < (int)uVar6) ||
      ((int)uVar6 + lVar2 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar4,lVar2);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar2;
  }
  return uVar3;
}

