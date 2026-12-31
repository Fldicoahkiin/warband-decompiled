// hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::remove  macOS 0x100848940

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::remove(Dummy*) */

void __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::remove
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  Dummy *pDVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  *(undefined8 *)(*(long *)this + ((ulong)param_1 & 0xffffffff) * 0x18) = 0xffffffffffffffff;
  uVar11 = *(uint *)(this + 0xc);
  lVar10 = *(long *)this;
  uVar6 = (uint)param_1;
  do {
    uVar6 = uVar11 + uVar6 & uVar11;
  } while (*(long *)(lVar10 + (ulong)uVar6 * 0x18) != -1);
  pDVar8 = (Dummy *)(ulong)((uint)param_1 + 1 & uVar11);
  uVar5 = *(ulong *)(lVar10 + (long)pDVar8 * 0x18);
  if (uVar5 != 0xffffffffffffffff) {
    uVar6 = uVar6 + 1 & uVar11;
    do {
      uVar4 = (int)(uVar5 >> 4) * -0x61c8864f & uVar11;
      uVar7 = (uint)pDVar8;
      uVar9 = (uint)param_1;
      if ((uVar7 < uVar6) || (uVar4 <= uVar9)) {
        if (uVar7 < uVar9) {
          if ((uVar7 < uVar4) && (uVar4 <= uVar9)) {
LAB_1008489f8:
            lVar2 = ((ulong)param_1 & 0xffffffff) * 0x18;
            lVar3 = (long)pDVar8 * 0x18;
            uVar1 = *(undefined8 *)(lVar10 + lVar3);
            *(undefined8 *)(lVar10 + 8 + lVar2) = *(undefined8 *)(lVar10 + 8 + lVar3);
            *(undefined8 *)(lVar10 + lVar2) = uVar1;
            *(undefined4 *)(*(long *)this + 0x10 + lVar2) =
                 *(undefined4 *)(*(long *)this + 0x10 + lVar3);
            *(undefined8 *)(*(long *)this + lVar3) = 0xffffffffffffffff;
            uVar11 = *(uint *)(this + 0xc);
            lVar10 = *(long *)this;
            param_1 = pDVar8;
          }
        }
        else if ((uVar4 <= uVar9) || (uVar6 <= uVar4)) goto LAB_1008489f8;
      }
      pDVar8 = (Dummy *)(ulong)(uVar7 + 1 & uVar11);
      uVar5 = *(ulong *)(lVar10 + (long)pDVar8 * 0x18);
    } while (uVar5 != 0xffffffffffffffff);
  }
  return;
}

