// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove  macOS 0x100808650

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::remove(Dummy*) */

void __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,Dummy *param_1)

{
  uint uVar1;
  Dummy *pDVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  *(undefined8 *)(*(long *)this + ((ulong)param_1 & 0xffffffff) * 0x10) = 0xffffffffffffffff;
  uVar9 = *(uint *)(this + 0xc);
  lVar8 = *(long *)this;
  uVar3 = (uint)param_1;
  do {
    uVar3 = uVar9 + uVar3 & uVar9;
  } while (*(long *)(lVar8 + (ulong)uVar3 * 0x10) != -1);
  pDVar2 = (Dummy *)(ulong)((uint)param_1 + 1 & uVar9);
  uVar4 = *(ulong *)(lVar8 + (long)pDVar2 * 0x10);
  if (uVar4 != 0xffffffffffffffff) {
    uVar3 = uVar3 + 1 & uVar9;
    do {
      uVar5 = (int)(uVar4 >> 4) * -0x61c8864f & uVar9;
      uVar1 = (uint)pDVar2;
      uVar6 = (uint)param_1;
      if ((uVar1 < uVar3) || (uVar5 <= uVar6)) {
        if (uVar1 < uVar6) {
          if ((uVar1 < uVar5) && (uVar5 <= uVar6)) {
LAB_100808708:
            lVar7 = ((ulong)param_1 & 0xffffffff) * 0x10;
            *(ulong *)(lVar8 + lVar7) = uVar4;
            *(undefined8 *)(*(long *)this + 8 + lVar7) =
                 *(undefined8 *)(*(long *)this + 8 + (long)pDVar2 * 0x10);
            *(undefined8 *)(*(long *)this + (long)pDVar2 * 0x10) = 0xffffffffffffffff;
            uVar9 = *(uint *)(this + 0xc);
            lVar8 = *(long *)this;
            param_1 = pDVar2;
          }
        }
        else if ((uVar5 <= uVar6) || (uVar3 <= uVar5)) goto LAB_100808708;
      }
      pDVar2 = (Dummy *)(ulong)(uVar1 + 1 & uVar9);
      uVar4 = *(ulong *)(lVar8 + (long)pDVar2 * 0x10);
    } while (uVar4 != 0xffffffffffffffff);
  }
  return;
}

