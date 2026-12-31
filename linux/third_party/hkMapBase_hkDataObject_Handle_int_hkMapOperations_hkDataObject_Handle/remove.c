// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::remove(Dummy*)  Linux 0x135cf60

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle> >::remove(Dummy*) */

void __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::remove
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          Dummy *param_1)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  
  uVar10 = (ulong)param_1 & 0xffffffff;
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  *(undefined8 *)(*(long *)this + ((ulong)param_1 & 0xffffffff) * 0x18) = 0xffffffffffffffff;
  uVar6 = *(uint *)(this + 0xc);
  lVar8 = *(long *)this;
  uVar4 = uVar6 + (int)param_1 & uVar6;
  lVar9 = *(long *)(lVar8 + (ulong)uVar4 * 0x18);
  while (lVar9 != -1) {
    uVar4 = uVar4 + uVar6 & uVar6;
    lVar9 = *(long *)(lVar8 + (ulong)uVar4 * 0x18);
  }
  uVar7 = (int)param_1 + 1U & uVar6;
  uVar4 = uVar4 + 1 & uVar6;
  lVar9 = (ulong)uVar7 * 0x18;
  puVar1 = (ulong *)(lVar8 + lVar9);
  uVar3 = *puVar1;
  while (uVar3 != 0xffffffffffffffff) {
    uVar5 = (int)(uVar3 >> 4) * -0x61c8864f & uVar6;
    bVar11 = uVar5 <= (uint)uVar10;
    if ((((bVar11) || (uVar7 < uVar4)) && (((uint)uVar10 <= uVar7 || ((uVar7 < uVar5 && (bVar11)))))
        ) && ((uVar4 <= uVar5 || (bVar11)))) {
      lVar2 = uVar10 * 0x18;
      *(ulong *)(lVar8 + uVar10 * 0x18) = *puVar1;
      uVar10 = (ulong)uVar7;
      *(ulong *)(lVar8 + 8 + lVar2) = puVar1[1];
      *(undefined4 *)(*(long *)this + 0x10 + lVar2) = *(undefined4 *)(*(long *)this + 0x10 + lVar9);
      *(undefined8 *)(*(long *)this + lVar9) = 0xffffffffffffffff;
      uVar6 = *(uint *)(this + 0xc);
      lVar8 = *(long *)this;
    }
    uVar7 = uVar7 + 1 & uVar6;
    lVar9 = (ulong)uVar7 * 0x18;
    puVar1 = (ulong *)(lVar8 + lVar9);
    uVar3 = *puVar1;
  }
  return;
}

