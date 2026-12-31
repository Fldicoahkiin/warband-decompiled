// hkpWorld::~hkpWorld()  macOS 0x1007bbdc0

void FUN_1007bbdc0(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  pthread_mutex_t *ppVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  long lVar10;
  
  *param_1 = &PTR_thunk_FUN_1007bbdc0_100db70e0;
  lVar10 = param_1[0x16];
  if (lVar10 != 0) {
    if (*(long *)(lVar10 + 0x108) != 0) {
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
                (*(long **)((long)pvVar8 + 0x58),*(undefined8 *)(lVar10 + 0x108),0x200);
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar10,0x150);
  }
  plVar2 = (long *)param_1[0xe];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0xe] = 0;
  ppVar3 = (pthread_mutex_t *)param_1[0x23];
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar7 = _pthread_mutex_destroy(ppVar3);
    if (iVar7 != 0) {
      _perror("pthread_mutex_destroy(&m_mutex)");
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),ppVar3,0x48);
    param_1[0x23] = 0;
  }
  ppVar3 = (pthread_mutex_t *)param_1[0x26];
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar7 = _pthread_mutex_destroy(ppVar3);
    if (iVar7 != 0) {
      _perror("pthread_mutex_destroy(&m_mutex)");
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),ppVar3,0x48);
    param_1[0x26] = 0;
  }
  plVar2 = (long *)param_1[0xf];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0xf] = 0;
  FUN_1007baf40(param_1);
  FUN_1007bc8d0(param_1,param_1[7]);
  param_1[7] = 0;
  FUN_1007ad290(param_1,param_1[6]);
  if ((long *)param_1[6] != (long *)0x0) {
    (**(code **)(*(long *)param_1[6] + 8))();
  }
  param_1[6] = 0;
  ppVar3 = (pthread_mutex_t *)param_1[0x25];
  if (ppVar3 != (pthread_mutex_t *)0x0) {
    iVar7 = _pthread_mutex_destroy(ppVar3);
    if (iVar7 != 0) {
      _perror("pthread_mutex_destroy(&m_mutex)");
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),ppVar3,0x48);
    param_1[0x25] = 0;
  }
  iVar7 = *(int *)(param_1 + 0x4e);
  if (0 < iVar7) {
    lVar10 = 0;
    do {
      plVar2 = *(long **)(param_1[0x4d] + lVar10 * 8);
      (**(code **)(*plVar2 + 0x30))(plVar2,param_1);
      plVar2[2] = 0;
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          uVar9 = uVar1 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
        } while (cVar6 == '\0');
        if (uVar9 == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 != iVar7);
  }
  FUN_1007cfe40(param_1);
  plVar2 = (long *)param_1[0x11];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0x11] = 0;
  plVar2 = (long *)param_1[0x19];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0x19] = 0;
  lVar10 = param_1[0x12];
  if (lVar10 != 0) {
    FUN_10087d350(lVar10);
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar10,0x218);
  }
  plVar2 = (long *)param_1[0x50];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  if ((long *)param_1[0x13] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x13] + 8))();
  }
  if ((long *)param_1[0x14] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x14] + 8))();
  }
  if ((long *)param_1[0x15] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x15] + 8))();
  }
  plVar2 = (long *)param_1[0x18];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  plVar2 = (long *)param_1[0x1a];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  lVar10 = param_1[0x17];
  lVar4 = *(long *)(lVar10 + 0x90);
  if (lVar4 != 0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar4,0x10);
    lVar10 = param_1[0x17];
  }
  if (lVar10 != 0) {
    if (*(long *)(lVar10 + 0x78) != 0) {
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
                (*(long **)((long)pvVar8 + 0x58),*(undefined8 *)(lVar10 + 0x78),0x200);
    }
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar10,0xa0);
  }
  plVar2 = (long *)param_1[2];
  if (0xffff < *(uint *)(plVar2 + 1)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  lVar10 = param_1[0x1b];
  if (lVar10 != 0) {
    FUN_1007e45e0(lVar10);
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar10,0x38);
  }
  lVar10 = param_1[0x4f];
  if (lVar10 != 0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
              (*(long **)((long)pvVar8 + 0x58),lVar10,0x408);
  }
  *(undefined4 *)(param_1 + 0x4e) = 0;
  if (-1 < *(int *)((long)param_1 + 0x274)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x4d],*(int *)((long)param_1 + 0x274) << 3);
  }
  param_1[0x4d] = 0;
  *(undefined4 *)((long)param_1 + 0x274) = 0x80000000;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (-1 < *(int *)((long)param_1 + 0x264)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x4b],*(int *)((long)param_1 + 0x264) << 3);
  }
  param_1[0x4b] = 0;
  *(undefined4 *)((long)param_1 + 0x264) = 0x80000000;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  if (-1 < *(int *)((long)param_1 + 0x254)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x49],*(int *)((long)param_1 + 0x254) << 3);
  }
  param_1[0x49] = 0;
  *(undefined4 *)((long)param_1 + 0x254) = 0x80000000;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (-1 < *(int *)((long)param_1 + 0x244)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x47],*(int *)((long)param_1 + 0x244) << 3);
  }
  param_1[0x47] = 0;
  *(undefined4 *)((long)param_1 + 0x244) = 0x80000000;
  *(undefined4 *)(param_1 + 0x46) = 0;
  if (-1 < *(int *)((long)param_1 + 0x234)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x45],*(int *)((long)param_1 + 0x234) << 3);
  }
  param_1[0x45] = 0;
  *(undefined4 *)((long)param_1 + 0x234) = 0x80000000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (-1 < *(int *)((long)param_1 + 0x224)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x43],*(int *)((long)param_1 + 0x224) << 3);
  }
  param_1[0x43] = 0;
  *(undefined4 *)((long)param_1 + 0x224) = 0x80000000;
  *(undefined4 *)(param_1 + 0x42) = 0;
  if (-1 < *(int *)((long)param_1 + 0x214)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x41],*(int *)((long)param_1 + 0x214) << 3);
  }
  param_1[0x41] = 0;
  *(undefined4 *)((long)param_1 + 0x214) = 0x80000000;
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (-1 < *(int *)((long)param_1 + 0x204)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x3f],*(int *)((long)param_1 + 0x204) << 3);
  }
  param_1[0x3f] = 0;
  *(undefined4 *)((long)param_1 + 0x204) = 0x80000000;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if (-1 < *(int *)((long)param_1 + 500)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x3d],*(int *)((long)param_1 + 500) << 3);
  }
  param_1[0x3d] = 0;
  *(undefined4 *)((long)param_1 + 500) = 0x80000000;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1e4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x3b],*(int *)((long)param_1 + 0x1e4) << 3);
  }
  param_1[0x3b] = 0;
  *(undefined4 *)((long)param_1 + 0x1e4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1d4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x39],*(int *)((long)param_1 + 0x1d4) << 3);
  }
  param_1[0x39] = 0;
  *(undefined4 *)((long)param_1 + 0x1d4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x37],*(int *)((long)param_1 + 0x1c4) << 3);
  }
  param_1[0x37] = 0;
  *(undefined4 *)((long)param_1 + 0x1c4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x36) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1b4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x35],*(int *)((long)param_1 + 0x1b4) << 3);
  }
  param_1[0x35] = 0;
  *(undefined4 *)((long)param_1 + 0x1b4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1a4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x33],*(int *)((long)param_1 + 0x1a4) << 3);
  }
  param_1[0x33] = 0;
  *(undefined4 *)((long)param_1 + 0x1a4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x32) = 0;
  if (-1 < *(int *)((long)param_1 + 0x194)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x31],*(int *)((long)param_1 + 0x194) << 3);
  }
  param_1[0x31] = 0;
  *(undefined4 *)((long)param_1 + 0x194) = 0x80000000;
  plVar2 = (long *)param_1[0xf];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar9 = uVar1 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar9,plVar2 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  if (-1 < *(int *)((long)param_1 + 0x6c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xc],*(int *)((long)param_1 + 0x6c) << 3);
  }
  param_1[0xc] = 0;
  *(undefined4 *)((long)param_1 + 0x6c) = 0x80000000;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (-1 < *(int *)((long)param_1 + 0x5c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[10],*(int *)((long)param_1 + 0x5c) << 3);
  }
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x5c) = 0x80000000;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  return;
}

