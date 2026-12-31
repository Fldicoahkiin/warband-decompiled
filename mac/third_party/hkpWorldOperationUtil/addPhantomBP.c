// hkpWorldOperationUtil::addPhantomBP(hkpWorld*, hkpPhantom*)  macOS 0x1007ac620

void FUN_1007ac620(long param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_68 [32];
  long local_48;
  int local_40;
  uint local_3c;
  long local_38;
  uint local_30;
  
  uVar4 = *(uint *)(param_1 + 0x428);
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_38 = 0;
  local_30 = uVar4;
  if (uVar4 != 0) {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    uVar5 = uVar4 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar5 <= *(int *)((long)pvVar1 + 0x10)) {
      local_38 = *(long *)((long)pvVar1 + 0x18);
      uVar3 = (int)uVar5 + local_38;
      if (uVar3 <= *(ulong *)((long)pvVar1 + 0x20)) {
        *(ulong *)((long)pvVar1 + 0x18) = uVar3;
        goto LAB_1007ac69c;
      }
    }
    local_38 = FUN_1008137f0(pvVar1);
  }
LAB_1007ac69c:
  local_3c = uVar4 | 0x80000000;
  lVar2 = param_2[9];
  local_48 = local_38;
  (**(code **)(*param_2 + 0x48))(param_2,local_68);
  (**(code **)(**(long **)(param_1 + 0x88) + 0x40))
            (*(long **)(param_1 + 0x88),(long)param_2 + 0x44,local_68,&local_48,
             (char)lVar2 == '\x03');
  FUN_1007e0a90(param_2,local_68);
  if (local_40 != 0) {
    lVar2 = *(long *)(param_1 + 0xc0) + 0x10;
    if (*(long *)(param_1 + 0xc0) == 0) {
      lVar2 = 0;
    }
    FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_48,local_40,lVar2);
  }
  uVar4 = local_30;
  lVar2 = local_38;
  if (local_38 == local_48) {
    local_40 = 0;
  }
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = uVar4 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar1 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar2 != *(long *)((long)pvVar1 + 0x18))) ||
     (*(long *)((long)pvVar1 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar1,lVar2,uVar4);
  }
  else {
    *(long *)((long)pvVar1 + 0x18) = lVar2;
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_48,local_3c << 4);
  }
  return;
}

