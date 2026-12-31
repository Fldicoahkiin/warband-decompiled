// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::remove(Dummy*)  Linux 0x135c6b0

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::remove(Dummy*) */

void __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::remove
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this,Dummy *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  bool bVar11;
  
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  uVar9 = (ulong)param_1 & 0xffffffff;
  *(undefined8 *)(((ulong)param_1 & 0xffffffff) * 0x20 + *(long *)this) = 0xffffffffffffffff;
  uVar4 = *(uint *)(this + 0xc);
  lVar8 = *(long *)this;
  uVar3 = uVar4 + (int)param_1 & uVar4;
  lVar5 = *(long *)(lVar8 + (ulong)uVar3 * 0x20);
  while (lVar5 != -1) {
    uVar3 = uVar3 + uVar4 & uVar4;
    lVar5 = *(long *)(lVar8 + (ulong)uVar3 * 0x20);
  }
  uVar6 = (int)param_1 + 1U & uVar4;
  uVar3 = uVar3 + 1 & uVar4;
  lVar5 = (ulong)uVar6 * 0x20;
  puVar1 = (ulong *)(lVar8 + lVar5);
  uVar2 = *puVar1;
  while (uVar2 != 0xffffffffffffffff) {
    uVar7 = (int)(uVar2 >> 4) * -0x61c8864f & uVar4;
    bVar11 = uVar7 <= (uint)uVar9;
    if ((((bVar11) || (uVar6 < uVar3)) && (((uint)uVar9 <= uVar6 || ((uVar6 < uVar7 && (bVar11))))))
       && ((uVar3 <= uVar7 || (bVar11)))) {
      lVar10 = uVar9 * 0x20;
      *(ulong *)(lVar8 + lVar10) = *puVar1;
      *(ulong *)(lVar8 + 8 + lVar10) = puVar1[1];
      lVar8 = *(long *)this;
      *(undefined8 *)(lVar8 + 0x10 + lVar10) = *(undefined8 *)(lVar8 + 0x10 + lVar5);
      *(undefined8 *)(lVar8 + 0x18 + lVar10) = *(undefined8 *)(lVar8 + 0x18 + lVar5);
      uVar9 = (ulong)uVar6;
      *(undefined8 *)(*(long *)this + lVar5) = 0xffffffffffffffff;
      uVar4 = *(uint *)(this + 0xc);
      lVar8 = *(long *)this;
    }
    uVar6 = uVar6 + 1 & uVar4;
    lVar5 = (ulong)uVar6 * 0x20;
    puVar1 = (ulong *)(lVar8 + lVar5);
    uVar2 = *puVar1;
  }
  return;
}

