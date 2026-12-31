// hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>::resizeTable  macOS 0x1007b6800

/* hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations>::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
::resizeTable(hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
              *this,hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  iVar7 = 8;
  if (7 < param_2) {
    iVar7 = param_2;
  }
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  lVar3 = *(long *)this;
  lVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar7 * 0x18);
  uVar9 = 1;
  if (lVar4 != 0) {
    *(long *)this = lVar4;
    iVar5 = 0;
    if (0 < iVar7) {
      lVar6 = 0;
      while( true ) {
        *(undefined8 *)(lVar4 + 8 + lVar6) = 0;
        *(undefined8 *)(lVar4 + lVar6) = 0;
        iVar5 = iVar5 + 1;
        if (iVar7 <= iVar5) break;
        lVar6 = lVar6 + 0x18;
        lVar4 = *(long *)this;
      }
    }
    iVar5 = iVar2 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar7 + -1;
    if (-1 < iVar2) {
      puVar8 = (undefined8 *)(lVar3 + 0x10);
      iVar7 = 0;
      do {
        if ((puVar8[-1] != 0) && (puVar8[-2] != 0)) {
          hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
          ::insert(this,param_1,puVar8[-2],puVar8[-1],*puVar8);
        }
        puVar8 = puVar8 + 3;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    uVar9 = 0;
    if (-1 < iVar1) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar3,iVar5 * 0x18);
    }
  }
  return uVar9;
}

