// hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  macOS 0x1007ace40

/* WARNING: Removing unreachable block (ram,0x0001007acecc) */
/* WARNING: Removing unreachable block (ram,0x0001007acee0) */
/* WARNING: Removing unreachable block (ram,0x0001007acef0) */
/* WARNING: Removing unreachable block (ram,0x0001007acef9) */
/* WARNING: Removing unreachable block (ram,0x0001007ad005) */

void FUN_1007ace40(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  
  if (*(short *)(param_2 + 0x2a8) != 0) {
    lVar1 = *(long *)(param_2 + 0x128);
    lVar5 = 0;
    do {
      plVar2 = *(long **)(*(long *)(param_2 + 0x2a0) + lVar5 * 8);
      (**(code **)(*plVar2 + 0x30))(plVar2);
      uVar4 = *(uint *)(param_3 + 1);
      if (uVar4 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_3,8);
        uVar4 = *(uint *)(param_3 + 1);
      }
      *(long **)(*param_3 + (long)(int)uVar4 * 8) = plVar2;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      if (0xffff < *(uint *)(plVar2 + 1)) {
        do {
          uVar4 = *(uint *)(plVar2 + 1);
          cVar3 = _OSAtomicCompareAndSwap32
                            (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,plVar2 + 1);
        } while (cVar3 == '\0');
      }
      FUN_1007ba740(lVar1,plVar2);
      *(ushort *)(lVar1 + 0x31) = *(ushort *)(lVar1 + 0x31) & 0xffcf | 0x10;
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
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)(uint)*(ushort *)(param_2 + 0x2a8));
  }
  return;
}

