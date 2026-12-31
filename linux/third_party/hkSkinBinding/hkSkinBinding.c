// hkSkinBinding::hkSkinBinding(hkMeshShape*, hkMatrix4f const*, hkStringPtr const*, int)  Linux 0x11da9a0

/* hkSkinBinding::hkSkinBinding(hkMeshShape*, hkMatrix4f const*, hkStringPtr const*, int) */

undefined ** __thiscall
hkSkinBinding::hkSkinBinding
          (hkSkinBinding *this,hkMeshShape *param_1,hkMatrix4f *param_2,hkStringPtr *param_3,
          int param_4)

{
  hkStringPtr *this_00;
  hkStringPtr *phVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  hkMatrix4f *phVar7;
  hkMatrix4f *phVar8;
  int iVar9;
  undefined8 *puVar10;
  long lVar11;
  bool bVar12;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  ppuVar6 = &PTR__hkSkinBinding_019bd330;
  *(undefined ***)this = &PTR__hkSkinBinding_019bd330;
  if ((param_1 != (hkMeshShape *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar12 = uVar3 == uVar2;
      if (bVar12) {
        *(uint *)(param_1 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
        uVar2 = uVar3;
      }
      ppuVar6 = (undefined **)(ulong)uVar2;
      UNLOCK();
    } while (!bVar12);
  }
  *(hkMeshShape **)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  if (param_4 < 1) {
    *(int *)(this + 0x20) = param_4;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,param_4,0x40);
    uVar2 = param_4 - 1;
    phVar7 = param_2;
    puVar10 = (undefined8 *)((long)*(int *)(this + 0x20) * 0x40 + *(long *)(this + 0x18));
    do {
      uVar5 = *(undefined8 *)(phVar7 + 8);
      phVar8 = phVar7 + 0x40;
      *puVar10 = *(undefined8 *)phVar7;
      puVar10[1] = uVar5;
      uVar5 = *(undefined8 *)(param_2 + (long)(phVar7 + (0x10 - (long)param_2)) + 8);
      puVar10[2] = *(undefined8 *)(param_2 + (long)(phVar7 + (0x10 - (long)param_2)));
      puVar10[3] = uVar5;
      uVar5 = *(undefined8 *)(param_2 + (long)(phVar7 + (0x20 - (long)param_2)) + 8);
      puVar10[4] = *(undefined8 *)(param_2 + (long)(phVar7 + (0x20 - (long)param_2)));
      puVar10[5] = uVar5;
      uVar5 = *(undefined8 *)(param_2 + (long)(phVar7 + (0x30 - (long)param_2)) + 8);
      puVar10[6] = *(undefined8 *)(param_2 + (long)(phVar7 + (0x30 - (long)param_2)));
      puVar10[7] = uVar5;
      phVar7 = phVar8;
      puVar10 = puVar10 + 8;
    } while (phVar8 != param_2 + (ulong)uVar2 * 0x40 + 0x40);
    iVar9 = *(int *)(this + 0x30);
    *(int *)(this + 0x20) = param_4;
    param_4 = param_4 + iVar9;
    if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < param_4) {
      iVar9 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
      if (iVar9 <= param_4) {
        iVar9 = param_4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,iVar9,8);
      iVar9 = *(int *)(this + 0x30);
    }
    lVar4 = *(long *)(this + 0x28);
    lVar11 = 0;
    do {
      phVar1 = param_3 + lVar11;
      this_00 = (hkStringPtr *)(lVar4 + (long)iVar9 * 8 + lVar11);
      lVar11 = lVar11 + 8;
      ppuVar6 = (undefined **)hkStringPtr::hkStringPtr(this_00,phVar1);
    } while (lVar11 != (ulong)uVar2 * 8 + 8);
  }
  *(int *)(this + 0x30) = param_4;
  return ppuVar6;
}

