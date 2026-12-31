// hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>::insert  macOS 0x1007b6740

/* hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations>::insert(hkMemoryAllocator&,
   hkpPairCollisionFilter::PairFilterKey, unsigned long long) */

void hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
     ::insert(hkMemoryAllocator *param_1,int param_2,long param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((int)uVar5 < *(int *)(param_1 + 8) * 2) {
    hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
    ::resizeTable(param_1,param_2);
    uVar5 = *(uint *)(param_1 + 0xc);
  }
  lVar1 = *(long *)param_1;
  for (uVar6 = (ulong)uVar5 & ((ulong)(param_3 * 0x10000000 + param_4) >> 4) * 0x9e3779b1;
      (lVar2 = *(long *)(lVar1 + 8 + uVar6 * 0x18), lVar2 != 0 &&
      (lVar3 = *(long *)(lVar1 + uVar6 * 0x18), lVar3 != 0));
      uVar6 = (ulong)((int)uVar6 + 1U & uVar5)) {
    if ((lVar3 == param_3) && (iVar4 = 0, lVar2 == param_4)) goto LAB_1007b67ce;
  }
  iVar4 = 1;
LAB_1007b67ce:
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar4;
  lVar2 = uVar6 * 0x18;
  *(long *)(lVar1 + lVar2) = param_3;
  *(long *)(lVar1 + 8 + lVar2) = param_4;
  *(undefined8 *)(*(long *)param_1 + 0x10 + lVar2) = param_5;
  return;
}

