// hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long, hkpPairCollisionFilter::PairFilterPointerMapOperations>::resizeTable(hkMemoryAllocator&, int)  Linux 0x124b3f0

/* hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations>::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
::resizeTable(hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
              *this,hkMemoryAllocator *param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  
  iVar12 = 8;
  if (7 < param_2) {
    iVar12 = param_2;
  }
  uVar2 = *(uint *)(this + 8);
  plVar3 = *(long **)this;
  iVar16 = *(int *)(this + 0xc) + 1;
  lVar7 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar12 * 0x18);
  if (lVar7 == 0) {
    uVar9 = 1;
  }
  else {
    *(long *)this = lVar7;
    lVar10 = 0;
    iVar11 = 0;
    while( true ) {
      iVar11 = iVar11 + 1;
      puVar8 = (undefined8 *)(lVar7 + lVar10);
      lVar10 = lVar10 + 0x18;
      *puVar8 = 0;
      puVar8[1] = 0;
      if (iVar12 <= iVar11) break;
      lVar7 = *(long *)this;
    }
    iVar11 = 0;
    *(int *)(this + 0xc) = iVar12 + -1;
    *(undefined4 *)(this + 8) = 0;
    plVar13 = plVar3;
    if (0 < iVar16) {
      do {
        lVar7 = *plVar13;
        lVar10 = plVar13[1];
        if ((lVar7 != 0) && (lVar10 != 0)) {
          iVar12 = *(int *)(this + 8);
          uVar15 = *(uint *)(this + 0xc);
          lVar4 = plVar13[2];
          if ((int)uVar15 < iVar12 * 2) {
            resizeTable(this,param_1,uVar15 * 2 + 2);
            uVar15 = *(uint *)(this + 0xc);
            iVar12 = *(int *)(this + 8);
          }
          uVar5 = (int)((ulong)(lVar7 * 0x10000000 + lVar10) >> 4) * -0x61c8864f;
          while( true ) {
            lVar14 = (ulong)(uVar5 & uVar15) * 0x18;
            plVar1 = (long *)(*(long *)this + lVar14);
            if ((*plVar1 == 0) || (plVar1[1] == 0)) break;
            if ((*plVar1 == lVar7) && (lVar10 == plVar1[1])) {
              iVar6 = 0;
              goto LAB_0124b51e;
            }
            uVar5 = (uVar5 & uVar15) + 1;
          }
          iVar6 = 1;
LAB_0124b51e:
          *(int *)(this + 8) = iVar12 + iVar6;
          *plVar1 = lVar7;
          plVar1[1] = lVar10;
          *(long *)(*(long *)this + 0x10 + lVar14) = lVar4;
        }
        iVar11 = iVar11 + 1;
        plVar13 = plVar13 + 3;
      } while (iVar16 != iVar11);
    }
    if ((uVar2 & 0x80000000) == 0) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar3,iVar16 * 0x18);
    }
    uVar9 = 0;
  }
  return uVar9;
}

