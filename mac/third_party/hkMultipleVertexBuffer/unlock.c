// hkMultipleVertexBuffer::unlock(hkMeshVertexBuffer::LockedVertices const&)  macOS 0x10073d0f0

void FUN_10073d0f0(long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long *plVar12;
  undefined1 local_48 [24];
  
  if (*(char *)(param_1 + 0x14c) != '\0') {
    if (*(long **)(param_1 + 0x120) != (long *)0x0) {
      uVar5 = (**(code **)(**(long **)(param_1 + 0x120) + 0x40))();
      iVar11 = *(int *)(param_1 + 0x118);
      if (0 < iVar11) {
        lVar9 = 6;
        do {
          lVar10 = *(long *)(param_1 + 0x110);
          if (((*(byte *)(lVar10 + -2 + lVar9) & 2) != 0) && (-1 < *(char *)(lVar10 + lVar9))) {
            FUN_100739eb0(*(undefined8 *)(param_1 + 0x120),(int)*(char *)(lVar10 + lVar9),local_48);
            FUN_1007362c0(local_48,(ulong)*(byte *)(lVar10 + -4 + lVar9) * 0x18 +
                                   *(long *)(*(long *)(param_1 + 0x138) + 8 +
                                            (ulong)*(byte *)(lVar10 + -6 + lVar9) * 0x18),uVar5);
          }
          lVar9 = lVar9 + 7;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      plVar12 = *(long **)(param_1 + 0x120);
      if ((plVar12 != (long *)0x0) && (0xffff < *(uint *)(plVar12 + 1))) {
        do {
          uVar1 = *(uint *)(plVar12 + 1);
          uVar8 = uVar1 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar8,plVar12 + 1);
        } while (cVar4 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar12 + 0x20))(plVar12);
        }
      }
      *(undefined8 *)(param_1 + 0x120) = 0;
    }
    iVar11 = *(int *)(param_1 + 0x140);
    if (0 < iVar11) {
      lVar9 = 0;
      lVar10 = 8;
      do {
        lVar2 = *(long *)(param_1 + 0x138);
        if (*(char *)(lVar2 + 8 + lVar10) == '\0') {
          plVar12 = (long *)(lVar2 + lVar10);
        }
        else {
          plVar3 = *(long **)(lVar2 + -8 + lVar10);
          plVar12 = (long *)(lVar2 + 8 + lVar9 * 0x18);
          (**(code **)(*plVar3 + 0x78))(plVar3,*(undefined8 *)(lVar2 + lVar10));
          *(undefined1 *)(lVar2 + 8 + lVar10) = 0;
        }
        lVar2 = *plVar12;
        if (lVar2 != 0) {
          pvVar6 = _pthread_getspecific(DAT_103b88b88);
          (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x18))
                    (*(long **)((long)pvVar6 + 0x58),lVar2,0x310);
          *plVar12 = 0;
        }
        lVar9 = lVar9 + 1;
        lVar10 = lVar10 + 0x18;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    if (*(char *)(param_1 + 0x154) != '\0') {
      iVar11 = *(int *)(param_1 + 0x150);
      iVar7 = iVar11 + 1;
      *(int *)(param_1 + 0x150) = iVar7;
      if (iVar7 == 0) {
        *(int *)(param_1 + 0x150) = iVar11 + 2;
      }
    }
    *(undefined1 *)(param_1 + 0x14c) = 0;
  }
  return;
}

