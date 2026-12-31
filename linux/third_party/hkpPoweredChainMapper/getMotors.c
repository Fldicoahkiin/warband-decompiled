// hkpPoweredChainMapper::getMotors(int, int, hkArray<hkpConstraintMotor*, hkContainerHeapAllocator>&)  Linux 0x1329480

/* hkpPoweredChainMapper::getMotors(int, int, hkArray<hkpConstraintMotor*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpPoweredChainMapper::getMotors
          (hkpPoweredChainMapper *this,int param_1,int param_2,hkArray *param_3)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  piVar5 = (int *)((long)param_1 * 0x10 + *(long *)(this + 0x10));
  if (0 < piVar5[1]) {
    do {
      plVar3 = (long *)((long)(*piVar5 + iVar4) * 0x10 + *(long *)(this + 0x20));
      lVar2 = *(long *)((long)(int)plVar3[1] * 0x60 + *(long *)(*plVar3 + 0x40) + 0x40 +
                       (long)param_2 * 8);
      if (lVar2 != 0) {
        uVar1 = *(uint *)(param_3 + 8);
        if (uVar1 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
          uVar1 = *(uint *)(param_3 + 8);
        }
        *(long *)(*(long *)param_3 + (long)(int)uVar1 * 8) = lVar2;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar5[1]);
  }
  return;
}

