// hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove  macOS 0x1007b6600

/* hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned long long,
   hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove(Dummy*) */

void __thiscall
hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
::remove(hkMapBase<hkpPairCollisionFilter::PairFilterKey,unsigned_long_long,hkpPairCollisionFilter::PairFilterPointerMapOperations>
         *this,Dummy *param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  lVar9 = *(long *)this;
  *(undefined8 *)(lVar9 + 8 + ((ulong)param_1 & 0xffffffff) * 0x18) = 0;
  *(undefined8 *)(lVar9 + ((ulong)param_1 & 0xffffffff) * 0x18) = 0;
  uVar8 = *(uint *)(this + 0xc);
  lVar9 = *(long *)this;
  uVar10 = (uint)param_1;
  do {
    uVar10 = uVar8 + uVar10 & uVar8;
    if (*(long *)(lVar9 + 8 + (ulong)uVar10 * 0x18) == 0) break;
  } while (*(long *)(lVar9 + (ulong)uVar10 * 0x18) != 0);
  uVar3 = (uint)param_1 + 1 & uVar8;
  uVar4 = (ulong)uVar3;
  lVar6 = *(long *)(lVar9 + 8 + uVar4 * 0x18);
  if ((lVar6 != 0) && (lVar2 = *(long *)(lVar9 + uVar4 * 0x18), lVar2 != 0)) {
    uVar10 = uVar10 + 1 & uVar8;
    do {
      uVar5 = (int)((ulong)(lVar2 * 0x10000000 + lVar6) >> 4) * -0x61c8864f & uVar8;
      uVar7 = (uint)param_1;
      if ((uVar3 < uVar10) || (uVar5 <= uVar7)) {
        if (uVar3 < uVar7) {
          if ((uVar3 < uVar5) && (uVar5 <= uVar7)) {
LAB_1007b66c9:
            lVar6 = ((ulong)param_1 & 0xffffffff) * 0x18;
            lVar2 = uVar4 * 0x18;
            uVar1 = *(undefined8 *)(lVar9 + lVar2);
            *(undefined8 *)(lVar9 + 8 + lVar6) = *(undefined8 *)(lVar9 + 8 + lVar2);
            *(undefined8 *)(lVar9 + lVar6) = uVar1;
            *(undefined8 *)(*(long *)this + 0x10 + lVar6) =
                 *(undefined8 *)(*(long *)this + 0x10 + lVar2);
            lVar9 = *(long *)this;
            *(undefined8 *)(lVar9 + 8 + lVar2) = 0;
            *(undefined8 *)(lVar9 + lVar2) = 0;
            uVar8 = *(uint *)(this + 0xc);
            lVar9 = *(long *)this;
            param_1 = (Dummy *)(ulong)uVar3;
          }
        }
        else if ((uVar5 <= uVar7) || (uVar10 <= uVar5)) goto LAB_1007b66c9;
      }
      uVar3 = uVar3 + 1 & uVar8;
      uVar4 = (ulong)uVar3;
      lVar6 = *(long *)(lVar9 + 8 + uVar4 * 0x18);
    } while ((lVar6 != 0) && (lVar2 = *(long *)(lVar9 + uVar4 * 0x18), lVar2 != 0));
  }
  return;
}

