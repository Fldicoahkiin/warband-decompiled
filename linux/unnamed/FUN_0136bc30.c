// FUN_0136bc30  Linux 0x136bc30

int FUN_0136bc30(int param_1,long *param_2,long *param_3,int param_4,long *param_5,
                undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  
  uVar7 = (ulong)param_1;
  piVar6 = (int *)(*param_2 + uVar7 * 4);
  if (*piVar6 == -1) {
    *piVar6 = -2;
    uVar1 = *(uint *)(param_5 + 1);
    if (uVar1 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,4);
      uVar1 = *(uint *)(param_5 + 1);
    }
    *(int *)(*param_5 + (long)(int)uVar1 * 4) = param_1;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_3 + 2),uVar7,0xffffffffffffffff);
    lVar5 = (long)iVar3;
    if (iVar3 != -1) {
      lVar4 = *param_3;
      do {
        while( true ) {
          lVar5 = lVar5 * 8;
          piVar6 = (int *)(lVar4 + lVar5);
          iVar3 = *piVar6;
          iVar2 = *(int *)(*param_2 + (long)iVar3 * 4);
          if (iVar2 != -2) break;
          uVar1 = *(uint *)(param_5 + 1);
          if (uVar1 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,4);
            uVar1 = *(uint *)(param_5 + 1);
          }
          *(int *)(*param_5 + (long)(int)uVar1 * 4) = iVar3;
          lVar4 = *param_3;
          iVar3 = *(int *)(lVar4 + lVar5 + 4);
          lVar5 = (long)iVar3;
          if (iVar3 == -1) goto LAB_0136bd58;
        }
        if (iVar2 == -1) {
          param_4 = FUN_0136bc30(iVar3,param_2,param_3,param_4,param_5,param_6);
          lVar4 = *param_3;
          piVar6 = (int *)(lVar4 + lVar5);
        }
        lVar5 = (long)piVar6[1];
      } while (piVar6[1] != -1);
    }
LAB_0136bd58:
    *(int *)(param_5 + 1) = (int)param_5[1] + -1;
    *(int *)(*param_2 + uVar7 * 4) = param_4;
    param_4 = param_4 + 1;
  }
  return param_4;
}

