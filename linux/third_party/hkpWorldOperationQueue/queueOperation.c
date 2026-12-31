// hkpWorldOperationQueue::queueOperation(hkWorldOperation::BaseOperation const&)  Linux 0x1276fa0

/* hkpWorldOperationQueue::queueOperation(hkWorldOperation::BaseOperation const&) */

void __thiscall
hkpWorldOperationQueue::queueOperation(hkpWorldOperationQueue *this,BaseOperation *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  BaseOperation *pBVar9;
  long *plVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  
  hkReferencedObject::lockAll();
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x40);
    uVar1 = *(uint *)(this + 8);
  }
  *(undefined1 *)((long)(int)uVar1 * 0x40 + *(long *)this) = 0;
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar2 + 1;
  pBVar9 = (BaseOperation *)((long)iVar2 * 0x40 + *(long *)this);
  *(int *)(*(long *)(this + 0x10) + 0xe0) = *(int *)(*(long *)(this + 0x10) + 0xe0) + 1;
  if ((param_1 < pBVar9 + 0x10) && (pBVar9 < param_1 + 0x10)) {
    *(undefined4 *)pBVar9 = *(undefined4 *)param_1;
    *(undefined4 *)(pBVar9 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(pBVar9 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(pBVar9 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(pBVar9 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(pBVar9 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(pBVar9 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(pBVar9 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(pBVar9 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(pBVar9 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(pBVar9 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(pBVar9 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(pBVar9 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(pBVar9 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(pBVar9 + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(pBVar9 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)pBVar9 = *(undefined8 *)param_1;
    *(undefined8 *)(pBVar9 + 8) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(pBVar9 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(pBVar9 + 0x18) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(pBVar9 + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(pBVar9 + 0x28) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(pBVar9 + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(pBVar9 + 0x38) = uVar5;
  }
  switch(*pBVar9) {
  case (BaseOperation)0x1:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x2:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x3:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x4:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x5:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    lVar3 = *(long *)(pBVar9 + 0x10);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x6:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x7:
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                                (ulong)*(ushort *)(pBVar9 + 0x10) << 3);
    *(void **)(pBVar9 + 8) = pvVar7;
    hkString::memCpy(pvVar7,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 0x10) << 3);
    plVar10 = *(long **)(pBVar9 + 8);
    plVar4 = plVar10 + *(ushort *)(pBVar9 + 0x10);
    while (plVar10 < plVar4) {
      lVar3 = *plVar10;
      plVar10 = plVar10 + 1;
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar11 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar11) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
      }
    }
    break;
  case (BaseOperation)0x8:
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                                (ulong)*(ushort *)(pBVar9 + 0x10) << 3);
    *(void **)(pBVar9 + 8) = pvVar7;
    hkString::memCpy(pvVar7,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 0x10) << 3);
    plVar10 = *(long **)(pBVar9 + 8);
    plVar4 = plVar10 + *(ushort *)(pBVar9 + 0x10);
    while (plVar10 < plVar4) {
      lVar3 = *plVar10;
      plVar10 = plVar10 + 1;
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar11 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar11) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
      }
    }
    break;
  case (BaseOperation)0x9:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0xa:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0xb:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0xc:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0xd:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    lVar3 = *(long *)(pBVar9 + 0x10);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    uVar1 = *(uint *)(this + 0x20);
    if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,0x40);
      uVar1 = *(uint *)(this + 0x20);
    }
    puVar6 = (undefined8 *)((long)(int)uVar1 * 0x40 + *(long *)(this + 0x18));
    *puVar6 = *(undefined8 *)pBVar9;
    puVar6[1] = *(undefined8 *)(pBVar9 + 8);
    puVar6[2] = *(undefined8 *)(pBVar9 + 0x10);
    puVar6[3] = *(undefined8 *)(pBVar9 + 0x18);
    puVar6[4] = *(undefined8 *)(pBVar9 + 0x20);
    puVar6[5] = *(undefined8 *)(pBVar9 + 0x28);
    puVar6[6] = *(undefined8 *)(pBVar9 + 0x30);
    puVar6[7] = *(undefined8 *)(pBVar9 + 0x38);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    *(int *)(this + 8) = *(int *)(this + 8) + -1;
    break;
  case (BaseOperation)0xe:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0xf:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x10:
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                                (ulong)*(ushort *)(pBVar9 + 0x10) << 3);
    *(void **)(pBVar9 + 8) = pvVar7;
    hkString::memCpy(pvVar7,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 0x10) << 3);
    plVar10 = *(long **)(pBVar9 + 8);
    plVar4 = plVar10 + *(ushort *)(pBVar9 + 0x10);
    while (plVar10 < plVar4) {
      lVar3 = *plVar10;
      plVar10 = plVar10 + 1;
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar11 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar11) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
      }
    }
    break;
  case (BaseOperation)0x11:
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                                (ulong)*(ushort *)(pBVar9 + 0x10) << 3);
    *(void **)(pBVar9 + 8) = pvVar7;
    hkString::memCpy(pvVar7,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 0x10) << 3);
    plVar10 = *(long **)(pBVar9 + 8);
    plVar4 = plVar10 + *(ushort *)(pBVar9 + 0x10);
    while (plVar10 < plVar4) {
      lVar3 = *plVar10;
      plVar10 = plVar10 + 1;
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar11 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar11) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
      }
    }
    break;
  case (BaseOperation)0x12:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    puVar8 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *(undefined8 **)(pBVar9 + 0x10) = puVar8;
    puVar6 = *(undefined8 **)(param_1 + 0x10);
    uVar5 = puVar6[1];
    *puVar8 = *puVar6;
    puVar8[1] = uVar5;
    uVar5 = puVar6[3];
    puVar8[2] = puVar6[2];
    puVar8[3] = uVar5;
    break;
  case (BaseOperation)0x13:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x14:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    lVar3 = *(long *)(pBVar9 + 0x10);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x15:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x17:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x18:
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                                (ulong)*(ushort *)(pBVar9 + 0x10) << 3);
    *(void **)(pBVar9 + 8) = pvVar7;
    hkString::memCpy(pvVar7,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 0x10) << 3);
    plVar10 = *(long **)(pBVar9 + 8);
    plVar4 = plVar10 + *(ushort *)(pBVar9 + 0x10);
    while (plVar10 < plVar4) {
      lVar3 = *plVar10;
      plVar10 = plVar10 + 1;
      if (*(short *)(lVar3 + 10) != 0) {
        do {
          uVar1 = *(uint *)(lVar3 + 8);
          LOCK();
          bVar11 = uVar1 == *(uint *)(lVar3 + 8);
          if (bVar11) {
            *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
      }
    }
    break;
  case (BaseOperation)0x19:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1a:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1b:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1c:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1d:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1e:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x1f:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    goto LAB_012772c2;
  case (BaseOperation)0x20:
    plVar4 = *(long **)(pBVar9 + 8);
    if (*(short *)((long)plVar4 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar4 + 1);
        LOCK();
        bVar11 = uVar1 == *(uint *)(plVar4 + 1);
        if (bVar11) {
          *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar4 + 0x20))();
      }
    }
LAB_012772c2:
    *(int *)(this + 8) = *(int *)(this + 8) + -1;
    *(int *)(*(long *)(this + 0x10) + 0xe0) = *(int *)(*(long *)(this + 0x10) + 0xe0) + -1;
    break;
  case (BaseOperation)0x22:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x23:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x24:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x25:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    lVar3 = *(long *)(pBVar9 + 0x10);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    break;
  case (BaseOperation)0x26:
    lVar3 = *(long *)(pBVar9 + 8);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar11 = uVar1 == *(uint *)(lVar3 + 8);
        if (bVar11) {
          *(uint *)(lVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
  }
  hkReferencedObject::unlockAll();
  return;
}

