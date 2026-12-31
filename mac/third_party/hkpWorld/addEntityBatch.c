// hkpWorld::addEntityBatch(hkpEntity* const*, int, hkpEntityActivation)  macOS 0x1007bde80

void FUN_1007bde80(long param_1,undefined8 *param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  ushort uVar10;
  int iVar11;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  uint uVar18;
  long *plVar19;
  long local_90;
  undefined4 local_88;
  uint local_84;
  long local_80;
  uint local_78;
  undefined4 local_70 [2];
  long local_68;
  int local_60;
  int local_5c;
  long local_58;
  int local_50;
  int local_4c;
  undefined1 local_48 [8];
  undefined8 *local_40;
  undefined2 local_38;
  undefined1 local_36;
  
  local_36 = (undefined1)param_4;
  if (param_3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    local_48[0] = 7;
    local_38 = (undefined2)param_3;
    local_40 = param_2;
    FUN_1007e4680(*(undefined8 *)(param_1 + 0xd8),local_48);
    return;
  }
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar4 = "LtAddEntities";
    puVar4[2] = "Stinit";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar12 + 8) = puVar4 + 3;
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  if (param_3 < 1) {
    local_68 = 0;
    local_60 = 0;
    local_5c = -0x80000000;
  }
  else {
    FUN_1007fb270(&DAT_103b87f50,&local_58,param_3,8);
    local_68 = 0;
    local_60 = 0;
    local_5c = -0x80000000;
    FUN_1007fb270(&DAT_103b87f60,&local_68,param_3,0x20);
  }
  if (*(char *)(param_1 + 0x138) == '\0') {
    plVar13 = (long *)**(long **)(param_1 + 0x40);
    iVar11 = (int)plVar13[0xd] + param_3;
    uVar16 = *(uint *)((long)plVar13 + 0x6c) & 0x3fffffff;
    if ((int)uVar16 < iVar11) {
      iVar7 = uVar16 * 2;
      if (iVar7 < iVar11) {
        iVar7 = iVar11;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar13 + 0xc,iVar7,8);
    }
  }
  else {
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    plVar13 = (long *)(**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                                (*(long **)((long)pvVar12 + 0x58),0xb8);
    FUN_1007ba400(plVar13,param_1);
    uVar10 = *(ushort *)((long)plVar13 + 0x31);
    *(ushort *)((long)plVar13 + 0x31) = uVar10 & 0xfffc | 1;
    if (param_4 == 1) {
      *(undefined2 *)((long)plVar13 + 0x2c) = *(undefined2 *)(param_1 + 0x48);
      *(ushort *)((long)plVar13 + 0x31) = uVar10 & 0xf0fc | 0x501;
    }
    else {
      *(undefined2 *)((long)plVar13 + 0x2c) = *(undefined2 *)(param_1 + 0x58);
      *(ushort *)((long)plVar13 + 0x31) = uVar10 & 0xf0fc | 1;
    }
  }
  fVar2 = *(float *)(*(long *)(param_1 + 0xb8) + 0x10);
  local_70[0] = 0;
  if (param_3 < 1) {
    bVar9 = false;
  }
  else {
    lVar17 = 0;
    bVar9 = false;
    do {
      plVar19 = (long *)param_2[lVar17];
      lVar5 = plVar19[4];
      iVar11 = *(int *)(param_1 + 0x17c) + 1;
      *(int *)(param_1 + 0x17c) = iVar11;
      *(int *)((long)plVar19 + 0x134) = iVar11;
      if (0xffff < *(uint *)(plVar19 + 1)) {
        do {
          uVar16 = *(uint *)(plVar19 + 1);
          cVar8 = _OSAtomicCompareAndSwap32
                            (uVar16,uVar16 + 1 & 0xffff | uVar16 & 0xffff0000,plVar19 + 1);
        } while (cVar8 == '\0');
      }
      if (plVar19[6] == 0) {
        lVar14 = (**(code **)(*plVar19 + 0x38))(plVar19);
        plVar19[6] = lVar14;
      }
      FUN_100802ee0(local_70,local_70,plVar19 + 0x2e);
      *(undefined2 *)((long)plVar19 + 0x15e) = 0;
      *(undefined2 *)(plVar19 + 0x2c) = 0;
      plVar19[2] = param_1;
      bVar3 = *(byte *)(param_1 + 0x3ee);
      uVar10 = 0;
      if (*(byte *)(param_1 + 0x3ef) < *(byte *)((long)plVar19 + 0x15d)) {
        uVar10 = 0xffff;
      }
      *(ushort *)((long)plVar19 + 0x15e) =
           (-(ushort)((*(byte *)(param_1 + 0x3ef) & 3) < (*(byte *)((long)plVar19 + 0x15d) & 3)) ^
           (ushort)*(byte *)(param_1 + 0x3ed)) << 0xe;
      *(ushort *)(plVar19 + 0x2c) = (uVar10 ^ bVar3) << 0xe;
      if (*(char *)((long)plVar19 + 0x15c) == '\x05') {
        FUN_1007ba630(*(undefined8 *)(param_1 + 0x30),plVar19);
      }
      else {
        FUN_1007ba630(plVar13,plVar19);
        bVar9 = true;
      }
      *(undefined4 *)(plVar19 + 10) = 1;
      *(undefined4 *)(plVar19 + 0xc) = 0;
      if (lVar5 != 0) {
        lVar14 = (long)local_60;
        local_60 = local_60 + 1;
        (**(code **)(*(long *)plVar19[4] + 0x30))
                  (fVar2 * 0.5,(long *)plVar19[4],plVar19[6],lVar14 * 0x20 + local_68);
        *(long *)(local_58 + (long)local_50 * 8) = (long)plVar19 + 0x44;
        local_50 = local_50 + 1;
        FUN_1007c27d0(plVar19,param_1,lVar5);
      }
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 != param_3);
  }
  if (*(char *)(param_1 + 0x138) != '\0') {
    if (bVar9) {
      *(undefined1 *)(plVar13 + 6) = *(undefined1 *)(*(long *)plVar13[0xc] + 0x134);
      plVar19 = (long *)(param_1 + 0x50);
      if (param_4 == 1) {
        plVar19 = (long *)(param_1 + 0x40);
      }
      uVar16 = *(uint *)(plVar19 + 1);
      if (uVar16 == (*(uint *)((long)plVar19 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar19,8);
        uVar16 = *(uint *)(plVar19 + 1);
      }
      *(long **)(*plVar19 + (long)(int)uVar16 * 8) = plVar13;
      *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
    }
    else if (plVar13 != (long *)0x0) {
      (**(code **)(*plVar13 + 8))();
    }
  }
  uVar16 = *(uint *)(param_1 + 0x428);
  local_90 = 0;
  local_88 = 0;
  local_84 = 0x80000000;
  local_80 = 0;
  local_78 = uVar16;
  if (uVar16 != 0) {
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar18 = uVar16 * 0x10 + 0x7f & 0xffffff80;
    if ((int)uVar18 <= *(int *)((long)pvVar12 + 0x10)) {
      local_80 = *(long *)((long)pvVar12 + 0x18);
      uVar15 = (int)uVar18 + local_80;
      if (uVar15 <= *(ulong *)((long)pvVar12 + 0x20)) {
        *(ulong *)((long)pvVar12 + 0x18) = uVar15;
        goto LAB_1007be361;
      }
    }
    local_80 = FUN_1008137f0(pvVar12);
  }
LAB_1007be361:
  local_84 = uVar16 | 0x80000000;
  local_90 = local_80;
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar4 = "StBroadphase";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar12 + 8) = puVar4 + 2;
  }
  (**(code **)(**(long **)(param_1 + 0x88) + 0x48))
            (*(long **)(param_1 + 0x88),&local_58,&local_68,&local_90);
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar4 = "StCreateAgents";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar12 + 8) = puVar4 + 2;
  }
  lVar17 = *(long *)(param_1 + 0xc0) + 0x10;
  if (*(long *)(param_1 + 0xc0) == 0) {
    lVar17 = 0;
  }
  FUN_10087d360(*(undefined8 *)(param_1 + 0x90),local_90,local_88,lVar17);
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar4 = "StAddedCb";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar12 + 8) = puVar4 + 2;
  }
  if (0 < param_3) {
    do {
      uVar6 = *param_2;
      FUN_1007ceba0(param_1,uVar6);
      FUN_1007c3e40(uVar6);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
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
  pvVar12 = _pthread_getspecific(DAT_103b87b40);
  uVar16 = local_78;
  lVar17 = local_80;
  puVar4 = *(undefined8 **)((long)pvVar12 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar12 + 0x18)) {
    *puVar4 = "lt";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar12 + 8) = puVar4 + 2;
  }
  if (local_80 == local_90) {
    local_88 = 0;
  }
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  uVar16 = uVar16 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((long)pvVar12 + 0x10) < (int)uVar16) ||
      ((int)uVar16 + lVar17 != *(long *)((long)pvVar12 + 0x18))) ||
     (*(long *)((long)pvVar12 + 0x28) == lVar17)) {
    FUN_100813ba0(pvVar12,lVar17,uVar16);
  }
  else {
    *(long *)((long)pvVar12 + 0x18) = lVar17;
  }
  local_88 = 0;
  if (-1 < (int)local_84) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_90,local_84 << 4);
  }
  local_90 = 0;
  local_84 = 0x80000000;
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 5);
  }
  local_68 = 0;
  local_5c = 0x80000000;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_58,local_4c << 3);
  }
  return;
}

