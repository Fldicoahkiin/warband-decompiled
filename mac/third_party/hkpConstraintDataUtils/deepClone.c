// hkpConstraintDataUtils::deepClone(hkpConstraintData const*)  macOS 0x1008380c0

long FUN_1008380c0(long *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  
  uVar4 = (**(code **)(*param_1 + 0x28))();
  lVar7 = 0;
  switch(uVar4) {
  case 0:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x70);
    FUN_100836c20(lVar7);
    lVar8 = lVar7 + 0x20;
    uVar9 = 0x50;
    break;
  case 1:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xe0);
    FUN_10083ebc0(lVar7);
    goto LAB_10083862d;
  case 2:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x130);
    FUN_100834910(lVar8);
    FUN_10080c4b0(lVar8 + 0x20,param_1 + 4,0x110);
    lVar7 = *(long *)(lVar8 + 200);
    if (lVar7 == 0) {
      return lVar8;
    }
    if (*(uint *)(lVar7 + 8) < 0x10000) {
      return lVar8;
    }
    do {
      uVar1 = *(uint *)(lVar7 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar7 + 8));
    } while (cVar3 == '\0');
    return lVar8;
  case 3:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xd0);
    FUN_10083a630(lVar7);
    FUN_10080c4b0(lVar7 + 0x20,param_1 + 4,0x20);
    plVar2 = (long *)param_1[8];
    plVar5 = (long *)(**(code **)(*plVar2 + 0x78))(plVar2);
    FUN_10083a810(lVar7,plVar2);
    if (*(uint *)(plVar5 + 1) < 0x10000) {
      return lVar7;
    }
    do {
      uVar1 = *(uint *)(plVar5 + 1);
      uVar10 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar10,plVar5 + 1);
    } while (cVar3 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
      return lVar7;
    }
    return lVar7;
  default:
    goto switchD_1008380ec_caseD_4;
  case 6:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x120);
    FUN_100836e80(lVar8);
    FUN_10080c4b0(lVar8 + 0x20,param_1 + 4,0x100);
    lVar7 = *(long *)(lVar8 + 0xb8);
    if (lVar7 == 0) {
      return lVar8;
    }
    if (*(uint *)(lVar7 + 8) < 0x10000) {
      return lVar8;
    }
    do {
      uVar1 = *(uint *)(lVar7 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar7 + 8));
    } while (cVar3 == '\0');
    return lVar8;
  case 7:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x1a0);
    FUN_100838b50(lVar7);
    FUN_10080c4b0(lVar7 + 0x20,param_1 + 4,0x180);
    lVar8 = FUN_1008395d0(lVar7);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = FUN_1008395e0(lVar7);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = FUN_1008395f0(lVar7);
    if (lVar8 == 0) {
      return lVar7;
    }
    if (*(uint *)(lVar8 + 8) < 0x10000) {
      return lVar7;
    }
    do {
      uVar1 = *(uint *)(lVar8 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
    } while (cVar3 == '\0');
    return lVar7;
  case 8:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x80);
    FUN_100839d50(lVar7);
    lVar8 = lVar7 + 0x20;
    uVar9 = 0x60;
    break;
  case 9:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),400);
    FUN_1008396b0(lVar7);
    goto LAB_100838668;
  case 0xc:
  case 0xd:
    lVar7 = (**(code **)(*param_1 + 0xe8))(param_1);
    return lVar7;
  case 0xe:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xc0);
    FUN_100834f50(lVar7);
    goto LAB_100838728;
  case 0xf:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x90);
    FUN_1008364c0(lVar7);
    lVar8 = lVar7 + 0x20;
    uVar9 = 0x70;
    break;
  case 0x10:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xa0);
    FUN_100834de0(lVar7);
    lVar8 = lVar7 + 0x20;
    uVar9 = 0x80;
    break;
  case 0x12:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xc0);
    FUN_10083ca00(lVar7);
    goto LAB_100838728;
  case 0x13:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xf0);
    FUN_10083a390(lVar7);
    lVar8 = lVar7 + 0x20;
    uVar9 = 0xd0;
    break;
  case 0x15:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xc0);
    FUN_1008374b0(lVar7);
    goto LAB_100838728;
  case 0x16:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xc0);
    FUN_100835d00(lVar7);
    goto LAB_100838728;
  case 0x17:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xe0);
    FUN_1008343c0(lVar7);
LAB_10083862d:
    lVar8 = lVar7 + 0x20;
    uVar9 = 0xc0;
    break;
  case 0x18:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x170);
    FUN_10083b0e0(lVar7);
LAB_100838668:
    lVar8 = lVar7 + 0x20;
    uVar9 = 0x150;
    break;
  case 0x19:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar8 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x140);
    FUN_100835ee0(lVar8);
    FUN_10080c4b0(lVar8 + 0x20,param_1 + 4,0x120);
    lVar7 = *(long *)(lVar8 + 0xb8);
    if (lVar7 == 0) {
      return lVar8;
    }
    if (*(uint *)(lVar7 + 8) < 0x10000) {
      return lVar8;
    }
    do {
      uVar1 = *(uint *)(lVar7 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar7 + 8));
    } while (cVar3 == '\0');
    return lVar8;
  case 0x1a:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0xc0);
    FUN_100841bb0(lVar7);
LAB_100838728:
    lVar8 = lVar7 + 0x20;
    uVar9 = 0xa0;
    break;
  case 0x1b:
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    lVar7 = (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                      (*(long **)((long)pvVar6 + 0x58),0x2b0);
    thunk_FUN_10083d210(lVar7);
    FUN_10080c4b0(lVar7 + 0x20,param_1 + 4,0x200);
    lVar8 = FUN_10083da70(lVar7,1);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = FUN_10083da70(lVar7,2);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = FUN_10083da70(lVar7,0);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = *(long *)(lVar7 + 0x1b8);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = *(long *)(lVar7 + 0x1d8);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    lVar8 = *(long *)(lVar7 + 0x1f8);
    if ((lVar8 != 0) && (0xffff < *(uint *)(lVar8 + 8))) {
      do {
        uVar1 = *(uint *)(lVar8 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar8 + 8));
      } while (cVar3 == '\0');
    }
    goto switchD_1008380ec_caseD_4;
  }
  FUN_10080c4b0(lVar8,param_1 + 4,uVar9);
switchD_1008380ec_caseD_4:
  return lVar7;
}

