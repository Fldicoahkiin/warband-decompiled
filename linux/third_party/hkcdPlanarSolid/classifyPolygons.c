// hkcdPlanarSolid::classifyPolygons(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&, hkcdPlanarSolid::ArrayMgr*) const  Linux 0x1126b30

/* hkcdPlanarSolid::classifyPolygons(hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
   hkContainerHeapAllocator>&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&,
   hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
   hkContainerHeapAllocator>&, hkcdPlanarSolid::ArrayMgr*) const */

void __thiscall
hkcdPlanarSolid::classifyPolygons
          (hkcdPlanarSolid *this,hkcdPlanarGeometry *param_1,hkArray *param_2,hkArray *param_3,
          hkArray *param_4,hkArray *param_5,ArrayMgr *param_6)

{
  hkLifoAllocator *phVar1;
  uint uVar2;
  undefined4 *extraout_RAX;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined8 *in_FS_OFFSET;
  undefined4 *local_df8;
  uint local_df0;
  uint local_dec;
  undefined4 *local_de8;
  uint local_de0;
  int local_dd8;
  undefined **local_dc8;
  undefined4 local_dc0;
  undefined8 local_db8;
  undefined4 local_db0;
  int local_dac;
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  
  if (param_6 != (ArrayMgr *)0x0) {
    classifyPolygons(this,param_1,*(undefined4 *)(this + 0x28),param_2,param_3,param_4,param_5,
                     param_6);
    return;
  }
  local_dc8 = &PTR__ArrayMgr_0196ddd0;
  local_dc0 = 0xffff0001;
  local_db8 = 0;
  local_db0 = 0;
  local_dac = -0x80000000;
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  local_28 = -1;
  hkcdPlanarGeometryPrimitives::Collection<28>::clear((Collection<28> *)&local_dc8);
  classifyPolygons(this,param_1,*(undefined4 *)(this + 0x28),param_2,param_3,param_4,param_5,
                   (Collection<28> *)&local_dc8);
  local_dd8 = local_30;
  local_dc8 = &PTR__ArrayMgr_0196ddd0;
  local_df8 = (undefined4 *)0x0;
  local_df0 = 0;
  local_dec = 0x80000000;
  uVar5 = local_30 + 0x1f >> 5;
  local_de0 = uVar5;
  if (uVar5 == 0) {
    local_de8 = (undefined4 *)0x0;
  }
  else {
    uVar8 = uVar5 * 4 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_de8 = *(undefined4 **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar8) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar8 + (long)local_de8))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar8);
      local_de8 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar8 + (long)local_de8;
    }
    local_dec = uVar5 | 0x80000000;
    local_df8 = local_de8;
    if ((int)(uVar5 & 0x3fffffff) < (int)uVar5) {
      uVar8 = (uVar5 & 0x3fffffff) * 2;
      if ((int)uVar8 < (int)uVar5) {
        uVar8 = uVar5;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_df8,uVar8,4);
    }
  }
  iVar3 = uVar5 - 1;
  if (-1 < iVar3) {
    uVar8 = -(((uint)local_df8 & 0xf) >> 2) & 3;
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    if (uVar5 < 7) {
      uVar8 = uVar5;
    }
    puVar4 = local_df8;
    if (uVar8 != 0) {
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = 0;
        iVar3 = iVar3 + -1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < uVar8);
      if (uVar5 == uVar8) goto joined_r0x01126d2e;
    }
    uVar6 = uVar5 - uVar8 >> 2;
    if (uVar6 != 0) {
      pauVar7 = (undefined1 (*) [16])(local_df8 + uVar8);
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        *pauVar7 = (undefined1  [16])0x0;
        pauVar7 = pauVar7 + 1;
      } while (uVar2 < uVar6);
      iVar3 = iVar3 + uVar6 * -4;
      puVar4 = puVar4 + uVar6 * 4;
      if (uVar5 - uVar8 == uVar6 * 4) goto joined_r0x01126d2e;
    }
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
joined_r0x01126d2e:
  for (; local_28 != -1; local_28 = *(int *)(local_38 + (long)local_28 * 8)) {
    local_df8[local_28 >> 5] = local_df8[local_28 >> 5] | 1 << ((byte)local_28 & 0x1f);
  }
  local_30 = 0;
  local_df0 = 0;
  if (local_de8 != local_df8) {
    local_df0 = uVar5;
  }
  uVar5 = local_de0 * 4 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar5 + (long)local_de8)) ||
     (local_de8 == *(undefined4 **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,local_de8,uVar5);
  }
  else {
    *(undefined4 **)(phVar1 + 0x18) = local_de8;
  }
  local_df0 = 0;
  if (-1 < (int)local_dec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_df8,local_dec << 2);
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  local_38 = 0;
  local_2c = 0x80000000;
  local_db0 = 0;
  local_dc8 = &PTR__Collection_0196db30;
  if (-1 < local_dac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_db8,local_dac << 2);
  }
  return;
}

