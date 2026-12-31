// hkArrayBase<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>::_append(hkMemoryAllocator&, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const*, int)  Linux 0x1156440

/* hkArrayBase<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> >::_append(hkMemoryAllocator&,
   hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const*,
   int) */

void __thiscall
hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>::
_append(hkArrayBase<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>>
        *this,hkMemoryAllocator *param_1,hkHandle *param_2,int param_3)

{
  hkHandle *phVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  
  iVar4 = *(int *)(this + 8);
  iVar10 = iVar4 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar10) {
    iVar4 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar10) {
      iVar4 = iVar10;
    }
    hkArrayUtil::_reserve(param_1,this,iVar4,4);
    iVar4 = *(int *)(this + 8);
  }
  phVar1 = (hkHandle *)(*(long *)this + (long)iVar4 * 4);
  if (0 < param_3) {
    uVar6 = (uint)param_3 >> 2;
    iVar4 = uVar6 * 4;
    if ((param_2 < phVar1 + 0x10 && phVar1 < param_2 + 0x10 || (uint)param_3 < 0xc) || (uVar6 == 0))
    {
      iVar4 = 0;
    }
    else {
      lVar5 = 0;
      uVar9 = 0;
      do {
        uVar3 = *(undefined8 *)((long)(param_2 + lVar5) + 8);
        uVar9 = uVar9 + 1;
        *(undefined8 *)(phVar1 + lVar5) = *(undefined8 *)(param_2 + lVar5);
        *(undefined8 *)((long)(phVar1 + lVar5) + 8) = uVar3;
        lVar5 = lVar5 + 0x10;
      } while (uVar9 < uVar6);
      if (param_3 == iVar4) goto LAB_01156505;
    }
    puVar8 = (undefined4 *)(param_2 + (long)iVar4 * 4);
    puVar7 = (undefined4 *)(phVar1 + (long)iVar4 * 4);
    do {
      uVar2 = *puVar8;
      iVar4 = iVar4 + 1;
      puVar8 = puVar8 + 1;
      *puVar7 = uVar2;
      puVar7 = puVar7 + 1;
    } while (iVar4 < param_3);
  }
LAB_01156505:
  *(int *)(this + 8) = iVar10;
  return;
}

