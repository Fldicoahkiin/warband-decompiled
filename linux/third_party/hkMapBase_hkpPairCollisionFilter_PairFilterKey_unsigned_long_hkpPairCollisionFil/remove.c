// hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long, hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove(Dummy*)  Linux 0x1292d80

/* hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove(Dummy*) */

void __thiscall
hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
::remove(hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
         *this,Dummy *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  bool bVar13;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  puVar1 = (undefined8 *)(*(long *)this + ((ulong)param_1 & 0xffffffff) * 0x18);
  *puVar1 = 0;
  puVar1[1] = 0;
  uVar8 = *(uint *)(this + 0xc);
  lVar12 = *(long *)this;
  uVar6 = (uint)param_1;
  do {
    uVar6 = uVar8 + uVar6 & uVar8;
    plVar2 = (long *)(lVar12 + (ulong)uVar6 * 0x18);
    if (*plVar2 == 0) break;
  } while (plVar2[1] != 0);
  uVar11 = (uint)param_1 + 1 & uVar8;
  lVar9 = (ulong)uVar11 * 0x18;
  plVar2 = (long *)(lVar12 + lVar9);
  lVar3 = *plVar2;
  lVar4 = plVar2[1];
  if (lVar3 != 0) {
    uVar6 = uVar6 + 1 & uVar8;
    uVar5 = (ulong)param_1 & 0xffffffff;
    do {
      if (lVar4 == 0) {
        return;
      }
      uVar7 = (int)((ulong)(lVar3 * 0x10000000 + lVar4) >> 4) * -0x61c8864f & uVar8;
      bVar13 = uVar7 <= (uint)uVar5;
      uVar10 = uVar5;
      if ((((bVar13) || (uVar11 < uVar6)) &&
          (((uint)uVar5 <= uVar11 || ((uVar11 < uVar7 && (bVar13)))))) &&
         ((uVar6 <= uVar7 || (bVar13)))) {
        uVar10 = (ulong)uVar11;
        *(long *)(lVar12 + uVar5 * 0x18) = *plVar2;
        *(long *)(lVar12 + 8 + uVar5 * 0x18) = plVar2[1];
        *(undefined8 *)(*(long *)this + 0x10 + uVar5 * 0x18) =
             *(undefined8 *)(*(long *)this + 0x10 + lVar9);
        lVar12 = *(long *)this;
        *(undefined8 *)(lVar9 + lVar12) = 0;
        ((undefined8 *)(lVar9 + lVar12))[1] = 0;
        lVar12 = *(long *)this;
        uVar8 = *(uint *)(this + 0xc);
      }
      uVar11 = uVar11 + 1 & uVar8;
      lVar9 = (ulong)uVar11 * 0x18;
      plVar2 = (long *)(lVar12 + lVar9);
      lVar3 = *plVar2;
      lVar4 = plVar2[1];
      uVar5 = uVar10;
    } while (lVar3 != 0);
  }
  return;
}

