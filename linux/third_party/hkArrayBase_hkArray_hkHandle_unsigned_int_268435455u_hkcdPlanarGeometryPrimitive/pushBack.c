// hkArrayBase<hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>>::_pushBack(hkMemoryAllocator&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator> const&)  Linux 0x1156180

/* hkArrayBase<hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>
   >::_pushBack(hkMemoryAllocator&, hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator> const&) */

void __thiscall
hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
::_pushBack(hkArrayBase<hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>>
            *this,hkMemoryAllocator *param_1,hkArray *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong *puVar13;
  int local_2c [3];
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x10);
    uVar1 = *(uint *)(this + 8);
  }
  uVar6 = 0;
  puVar13 = (ulong *)((long)(int)uVar1 * 0x10 + *(long *)this);
  *puVar13 = 0;
  *(undefined4 *)(puVar13 + 1) = 0;
  *(undefined4 *)((long)puVar13 + 0xc) = 0x80000000;
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 == 0) {
LAB_011561d5:
    iVar7 = -0x80000000;
  }
  else {
    local_2c[0] = uVar1 * 4;
    uVar6 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    iVar7 = local_2c[0] + 3;
    if (-1 < local_2c[0]) {
      iVar7 = local_2c[0];
    }
    iVar7 = iVar7 >> 2;
    if (iVar7 == 0) goto LAB_011561d5;
  }
  *puVar13 = uVar6;
  *(uint *)(puVar13 + 1) = uVar1;
  *(int *)((long)puVar13 + 0xc) = iVar7;
  uVar3 = *(ulong *)param_2;
  if (0 < (int)uVar1) {
    uVar12 = uVar1 >> 2;
    uVar9 = uVar12 * 4;
    if ((uVar3 < uVar6 + 0x10 && uVar6 < uVar3 + 0x10 || uVar1 < 0xc) || (uVar12 == 0)) {
      uVar9 = 0;
    }
    else {
      lVar10 = 0;
      uVar11 = 0;
      do {
        uVar4 = ((undefined8 *)(uVar3 + lVar10))[1];
        uVar11 = uVar11 + 1;
        *(undefined8 *)(uVar6 + lVar10) = *(undefined8 *)(uVar3 + lVar10);
        ((undefined8 *)(uVar6 + lVar10))[1] = uVar4;
        lVar10 = lVar10 + 0x10;
      } while (uVar11 < uVar12);
      if (uVar1 == uVar9) goto LAB_01156285;
    }
    puVar8 = (undefined4 *)(uVar3 + (long)(int)uVar9 * 4);
    puVar5 = (undefined4 *)(uVar6 + (long)(int)uVar9 * 4);
    do {
      uVar2 = *puVar8;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while ((int)uVar9 < (int)uVar1);
  }
LAB_01156285:
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

