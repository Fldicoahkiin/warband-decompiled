// hkDataWorldCloner::copyObject(hkDataObject const&)  Linux 0x135e930

/* hkDataWorldCloner::copyObject(hkDataObject const&) */

hkDataObject * hkDataWorldCloner::copyObject(hkDataObject *param_1)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  int iVar3;
  long *plVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  hkDataObject *in_RDX;
  hkDataWorldCloner *in_RSI;
  int iVar8;
  ulong *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 local_88 [2];
  long *local_78 [2];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (*(long **)in_RDX == (long *)0x0) {
    *(undefined8 *)param_1 = 0;
  }
  else {
    local_68 = (**(code **)(**(long **)in_RDX + 0x10))();
    uVar7 = *(uint *)(in_RSI + 0x1c);
    if (0 < (int)uVar7) {
      uVar6 = (int)(local_68._0_8_ >> 4) * -0x61c8864f;
      while( true ) {
        uVar6 = uVar6 & uVar7;
        puVar9 = (ulong *)((ulong)uVar6 * 0x20 + *(long *)(in_RSI + 0x10));
        uVar2 = *puVar9;
        if (uVar2 == 0xffffffffffffffff) break;
        if ((local_68._0_8_ == uVar2) && (local_68._8_8_ == puVar9[1])) goto joined_r0x0135ea0a;
        uVar6 = uVar6 + 1;
      }
    }
    uVar6 = uVar7 + 1;
joined_r0x0135ea0a:
    if ((int)uVar7 < (int)uVar6) {
      plVar4 = (long *)(**(code **)(**(long **)in_RDX + 0x18))();
      pcVar5 = (char *)(**(code **)(*plVar4 + 0x18))(plVar4);
      local_88[0] = findDestClass(in_RSI,pcVar5);
      local_78[0] = (long *)(**(code **)(**(long **)in_RSI + 0x30))(*(long **)in_RSI,local_88,0);
      auVar11 = ZEXT816(0);
      if (local_78[0] != (long *)0x0) {
        *(int *)((long)local_78[0] + 0xc) = *(int *)((long)local_78[0] + 0xc) + 1;
        *(uint *)(local_78[0] + 1) =
             *(uint *)(local_78[0] + 1) + 1 & 0xffff | *(uint *)(local_78[0] + 1) & 0xffff0000;
        auVar11 = (**(code **)(*local_78[0] + 0x10))(local_78[0]);
        local_58 = auVar11;
      }
      if (*(long **)in_RDX == (long *)0x0) {
        uVar7 = 0;
        auVar12 = ZEXT816(0);
      }
      else {
        auVar12 = (**(code **)(**(long **)in_RDX + 0x10))();
        uVar7 = (int)(auVar12._0_8_ >> 4) * -0x61c8864f;
        local_48 = auVar12;
      }
      iVar8 = *(int *)(in_RSI + 0x18);
      uVar6 = *(uint *)(in_RSI + 0x1c);
      if ((int)uVar6 < iVar8 * 2) {
        hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
        resizeTable((hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
                     *)(in_RSI + 0x10),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                    uVar6 * 2 + 2);
        uVar6 = *(uint *)(in_RSI + 0x1c);
        iVar8 = *(int *)(in_RSI + 0x18);
      }
      while( true ) {
        lVar10 = (ulong)(uVar7 & uVar6) * 0x20;
        pauVar1 = (undefined1 (*) [16])(*(long *)(in_RSI + 0x10) + lVar10);
        if (*(long *)*pauVar1 == -1) break;
        if ((auVar12._0_8_ == *(long *)*pauVar1) && (auVar12._8_8_ == *(long *)(*pauVar1 + 8))) {
          iVar3 = 0;
          goto LAB_0135eb25;
        }
        uVar7 = (uVar7 & uVar6) + 1;
      }
      iVar3 = 1;
LAB_0135eb25:
      *(int *)(in_RSI + 0x18) = iVar8 + iVar3;
      *pauVar1 = auVar12;
      *(undefined1 (*) [16])(lVar10 + *(long *)(in_RSI + 0x10) + 0x10) = auVar11;
      copyObjectMembers(in_RSI,(hkDataObject *)local_78,in_RDX);
      *(long **)param_1 = local_78[0];
      if ((local_78[0] != (long *)0x0) &&
         (*(uint *)(local_78[0] + 1) =
               (*(uint *)(local_78[0] + 1) + 1 & 0xffff) - 1 & 0xffff |
               *(uint *)(local_78[0] + 1) & 0xffff0000, *(int *)((long)local_78[0] + 0xc) == 0)) {
        (**(code **)(*local_78[0] + 8))();
      }
    }
    else {
      lVar10 = (long)(int)uVar6 * 0x20 + *(long *)(in_RSI + 0x10);
      local_48._8_8_ = *(undefined8 *)(lVar10 + 0x18);
      local_48._0_8_ = *(undefined8 *)(lVar10 + 0x10);
      (**(code **)(**(long **)in_RSI + 0x60))(param_1,*(long **)in_RSI,local_48);
    }
  }
  return param_1;
}

