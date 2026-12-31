// hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  macOS 0x1007acce0

void FUN_1007acce0(long param_1,long param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = *(ushort *)(param_2 + 0x2a8);
  if (uVar3 != 0) {
    lVar5 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_2 + 0x2a0) + lVar5 * 8);
      if (*(long *)(lVar1 + 0x18) == *(long *)(param_1 + 0x30)) {
        uVar4 = *(uint *)(param_3 + 1);
        if (uVar4 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_3,8);
          uVar4 = *(uint *)(param_3 + 1);
        }
        *(long *)(*param_3 + (long)(int)uVar4 * 8) = lVar1;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        if (0xffff < *(uint *)(lVar1 + 8)) {
          do {
            uVar4 = *(uint *)(lVar1 + 8);
            cVar2 = _OSAtomicCompareAndSwap32
                              (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,(uint *)(lVar1 + 8));
          } while (cVar2 == '\0');
        }
        FUN_1007ba740(*(undefined8 *)(param_1 + 0x30),lVar1);
        *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) =
             *(ushort *)(*(long *)(param_1 + 0x30) + 0x31) & 0xffcf | 0x10;
        lVar1 = *(long *)(param_1 + 0x30);
        _pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x128));
        if (*(short *)(lVar1 + 0x2e) == -1) {
          *(undefined2 *)(lVar1 + 0x2e) = *(undefined2 *)(param_1 + 0x68);
          uVar4 = *(uint *)(param_1 + 0x68);
          if (uVar4 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_1 + 0x60,8);
            uVar4 = *(uint *)(param_1 + 0x68);
          }
          *(long *)(*(long *)(param_1 + 0x60) + (long)(int)uVar4 * 8) = lVar1;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
        _pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x128));
        uVar3 = *(ushort *)(param_2 + 0x2a8);
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)(uint)uVar3);
  }
  return;
}

