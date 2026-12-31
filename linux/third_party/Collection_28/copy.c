// hkcdPlanarGeometryPrimitives::Collection<28>::copy(hkcdPlanarGeometryPrimitives::Collection<28> const&)  Linux 0x11373b0

/* hkcdPlanarGeometryPrimitives::Collection<28>::copy(hkcdPlanarGeometryPrimitives::Collection<28>
   const&) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::copy(Collection<28> *this,Collection *param_1)

{
  undefined8 uVar1;
  long lVar2;
  Collection *pCVar3;
  Collection<28> *pCVar4;
  long lVar5;
  
  *(undefined4 *)(this + 0x18) = 0;
  hkArrayBase<int>::_append
            ((hkArrayBase<int> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int **)(param_1 + 0x10),
             *(int *)(param_1 + 0x18));
  lVar5 = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  pCVar3 = param_1;
  pCVar4 = this;
  do {
    *(undefined4 *)(this + lVar5 + 0x24) = *(undefined4 *)(param_1 + lVar5 + 0x24);
    if ((pCVar3 + 0x8c < (Collection *)(pCVar4 + 0x9c)) &&
       ((Collection *)(pCVar4 + 0x8c) < pCVar3 + 0x9c)) {
      lVar2 = 0;
      do {
        *(undefined4 *)(pCVar4 + lVar2 + 0x8c) = *(undefined4 *)(pCVar3 + lVar2 + 0x8c);
        lVar2 = lVar2 + 4;
      } while (lVar2 != 0x80);
    }
    else {
      uVar1 = *(undefined8 *)(pCVar3 + 0x94);
      *(undefined8 *)(pCVar4 + 0x8c) = *(undefined8 *)(pCVar3 + 0x8c);
      *(undefined8 *)(pCVar4 + 0x94) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xa4);
      *(undefined8 *)(pCVar4 + 0x9c) = *(undefined8 *)(pCVar3 + 0x9c);
      *(undefined8 *)(pCVar4 + 0xa4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xb4);
      *(undefined8 *)(pCVar4 + 0xac) = *(undefined8 *)(pCVar3 + 0xac);
      *(undefined8 *)(pCVar4 + 0xb4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xc4);
      *(undefined8 *)(pCVar4 + 0xbc) = *(undefined8 *)(pCVar3 + 0xbc);
      *(undefined8 *)(pCVar4 + 0xc4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xd4);
      *(undefined8 *)(pCVar4 + 0xcc) = *(undefined8 *)(pCVar3 + 0xcc);
      *(undefined8 *)(pCVar4 + 0xd4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xe4);
      *(undefined8 *)(pCVar4 + 0xdc) = *(undefined8 *)(pCVar3 + 0xdc);
      *(undefined8 *)(pCVar4 + 0xe4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0xf4);
      *(undefined8 *)(pCVar4 + 0xec) = *(undefined8 *)(pCVar3 + 0xec);
      *(undefined8 *)(pCVar4 + 0xf4) = uVar1;
      uVar1 = *(undefined8 *)(pCVar3 + 0x104);
      *(undefined8 *)(pCVar4 + 0xfc) = *(undefined8 *)(pCVar3 + 0xfc);
      *(undefined8 *)(pCVar4 + 0x104) = uVar1;
    }
    lVar5 = lVar5 + 4;
    pCVar3 = pCVar3 + 0x80;
    pCVar4 = pCVar4 + 0x80;
  } while (lVar5 != 0x68);
  return;
}

