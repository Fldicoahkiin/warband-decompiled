// hkpEntity::deallocateInternalArrays()  macOS 0x1007c3160

void FUN_1007c3160(long param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  bool bVar3;
  ushort uVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  plVar9 = (long *)(*(ulong *)(param_1 + 0xd8) & 0xfffffffffffffffe);
  if (plVar9 != (long *)0x0) {
    lVar7 = *(long *)(param_1 + 0x290);
    if (*(ushort *)(param_1 + 0x298) == 0) {
      *(undefined8 *)(lVar7 + -8) = 0;
    }
    else {
      lVar6 = 0;
      lVar8 = -1;
      do {
        if (*(long **)(lVar7 + lVar6 * 8) == plVar9 + 2) {
          lVar8 = lVar6;
          break;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < (int)(uint)*(ushort *)(param_1 + 0x298));
      *(undefined8 *)(lVar7 + lVar8 * 8) = 0;
    }
    (**(code **)(*plVar9 + 8))();
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    if (-1 < *(int *)(param_1 + 0x9c)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x90),*(int *)(param_1 + 0x9c) << 4);
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0x80000000;
  }
  if (*(short *)(param_1 + 0x100) == 0) {
    uVar4 = *(ushort *)(param_1 + 0x102);
    if (-1 < (short)uVar4) {
      uVar1 = *(undefined8 *)(param_1 + 0xf8);
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),uVar1,(uVar4 & 0x3fff) * 0x50);
      uVar4 = *(ushort *)(param_1 + 0x102);
    }
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined2 *)(param_1 + 0x100) = 0;
    *(ushort *)(param_1 + 0x102) = uVar4 & 0x4000 | 0x8000;
  }
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
    if (-1 < *(int *)(param_1 + 0x114)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x108),*(int *)(param_1 + 0x114) << 3);
    }
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0x80000000;
  }
  if (*(int *)(param_1 + 0x120) == 0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    if (-1 < (int)*(uint *)(param_1 + 0x124)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x118),
                 *(uint *)(param_1 + 0x124) & 0x3fffffff);
    }
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0x80000000;
  }
  if (*(ushort *)(param_1 + 0x298) != 0) {
    lVar7 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x290) + lVar7 * 8) != 0) goto LAB_1007c33f1;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < (int)(uint)*(ushort *)(param_1 + 0x298));
  }
  uVar4 = *(ushort *)(param_1 + 0x29a);
  if (-1 < (short)uVar4) {
    uVar1 = *(undefined8 *)(param_1 + 0x290);
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
              (*(long **)((long)pvVar5 + 0x58),uVar1,(uVar4 & 0x3fff) << 3);
    uVar4 = *(ushort *)(param_1 + 0x29a);
  }
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined2 *)(param_1 + 0x298) = 0;
  *(ushort *)(param_1 + 0x29a) = uVar4 & 0x4000 | 0x8000;
LAB_1007c33f1:
  plVar9 = *(long **)(param_1 + 0x2b8);
  if (plVar9 != (long *)0x0) {
    if (*(ushort *)(plVar9 + 1) != 0) {
      lVar7 = 0;
      do {
        bVar3 = true;
        if (*(long *)(*plVar9 + lVar7 * 8) != 0) goto LAB_1007c3485;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)(uint)*(ushort *)(plVar9 + 1));
    }
    uVar4 = *(ushort *)((long)plVar9 + 10);
    if (-1 < (short)uVar4) {
      lVar7 = *plVar9;
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),lVar7,(uVar4 & 0x3fff) << 3);
      uVar4 = *(ushort *)((long)plVar9 + 10);
    }
    *plVar9 = 0;
    *(undefined2 *)(plVar9 + 1) = 0;
    *(ushort *)((long)plVar9 + 10) = uVar4 & 0x4000 | 0x8000;
    plVar9 = *(long **)(param_1 + 0x2b8);
    bVar3 = false;
LAB_1007c3485:
    if (plVar9 != (long *)0x0) {
      if (*(ushort *)(plVar9 + 3) != 0) {
        lVar7 = 0;
        do {
          if (*(long *)(plVar9[2] + lVar7 * 8) != 0) goto LAB_1007c35bc;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)(uint)*(ushort *)(plVar9 + 3));
      }
      uVar4 = *(ushort *)((long)plVar9 + 0x1a);
      if (-1 < (short)uVar4) {
        lVar7 = plVar9[2];
        pvVar5 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                  (*(long **)((long)pvVar5 + 0x58),lVar7,(uVar4 & 0x3fff) << 3);
        uVar4 = *(ushort *)((long)plVar9 + 0x1a);
      }
      plVar9[2] = 0;
      *(undefined2 *)(plVar9 + 3) = 0;
      *(ushort *)((long)plVar9 + 0x1a) = uVar4 & 0x4000 | 0x8000;
    }
    if (bVar3) goto LAB_1007c35bc;
    puVar2 = *(undefined8 **)(param_1 + 0x2b8);
    if (puVar2 != (undefined8 *)0x0) {
      uVar4 = *(ushort *)((long)puVar2 + 0x1a);
      if (-1 < (short)uVar4) {
        uVar1 = puVar2[2];
        pvVar5 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                  (*(long **)((long)pvVar5 + 0x58),uVar1,(uVar4 & 0x3fff) << 3);
      }
      uVar4 = *(ushort *)((long)puVar2 + 10);
      if (-1 < (short)uVar4) {
        uVar1 = *puVar2;
        pvVar5 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                  (*(long **)((long)pvVar5 + 0x58),uVar1,(uVar4 & 0x3fff) << 3);
      }
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),puVar2,0x20);
    }
  }
  *(undefined8 *)(param_1 + 0x2b8) = 0;
LAB_1007c35bc:
  if (*(short *)(param_1 + 0x2a8) == 0) {
    uVar4 = *(ushort *)(param_1 + 0x2aa);
    if (-1 < (short)uVar4) {
      uVar1 = *(undefined8 *)(param_1 + 0x2a0);
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x18))
                (*(long **)((long)pvVar5 + 0x58),uVar1,(uVar4 & 0x3fff) << 3);
      uVar4 = *(ushort *)(param_1 + 0x2aa);
    }
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    *(undefined2 *)(param_1 + 0x2a8) = 0;
    *(ushort *)(param_1 + 0x2aa) = uVar4 & 0x4000 | 0x8000;
  }
  return;
}

