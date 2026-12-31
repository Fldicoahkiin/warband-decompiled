// hkpWorld::updateCollisionFilterOnPhantom(hkpPhantom*, hkpUpdateCollectionFilterMode)  macOS 0x1007bd7c0

void FUN_1007bd7c0(long param_1,long *param_2,int param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long local_68;
  int local_60;
  uint local_5c;
  long local_58;
  uint local_50;
  undefined1 local_48 [8];
  long *local_40;
  undefined1 local_38;
  
  local_38 = (undefined1)param_3;
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_48[0] = 0x15;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
    return;
  }
  *(undefined4 *)(param_1 + 0xe8) = 1;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "LtUpdateFilterOnPhantom";
    puVar2[2] = "Stbroadphase";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 3;
  }
  uVar9 = *(uint *)(param_1 + 0x428);
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = uVar9;
  if (uVar9 != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar10 = uVar9 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar10 <= *(int *)((long)pvVar6 + 0x10)) {
      local_58 = *(long *)((long)pvVar6 + 0x18);
      uVar7 = (int)uVar10 + local_58;
      if (uVar7 <= *(ulong *)((long)pvVar6 + 0x20)) {
        *(ulong *)((long)pvVar6 + 0x18) = uVar7;
        goto LAB_1007bd8b8;
      }
    }
    local_58 = FUN_1008137f0(pvVar6);
  }
LAB_1007bd8b8:
  local_5c = uVar9 | 0x80000000;
  local_68 = local_58;
  (**(code **)(**(long **)(param_1 + 0x88) + 0xa8))
            (*(long **)(param_1 + 0x88),(long)param_2 + 0x44,&local_68);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "StUpdateOverlaps";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  if (0 < local_60) {
    iVar8 = 0;
    lVar11 = 8;
    iVar5 = local_60;
    do {
      lVar3 = *(long *)(local_68 + lVar11);
      if (lVar3 != (long)param_2 + 0x44) {
        FUN_1007bdad0(param_2,*(char *)(lVar3 + 5) + lVar3,*(undefined8 *)(param_1 + 0xc0));
        iVar5 = local_60;
      }
      lVar11 = lVar11 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  if (param_3 != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar6 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
      *puVar2 = "StcollectionFilter";
      uVar4 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
    }
    (**(code **)(*param_2 + 0x78))(param_2);
  }
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  uVar9 = local_50;
  lVar11 = local_58;
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  if (local_58 == local_68) {
    local_60 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar9 = uVar9 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar9) ||
      ((int)uVar9 + lVar11 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar11)) {
    FUN_100813ba0(pvVar6,lVar11,uVar9);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar11;
  }
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 4);
  }
  return;
}

