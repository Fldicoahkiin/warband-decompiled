// hkcdPlanarSolid::ArrayMgr::allocArrayStorage(hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::ArrayIdDiscriminant>, hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const*, int)  Linux 0x11562f0

/* hkcdPlanarSolid::ArrayMgr::allocArrayStorage(hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::ArrayIdDiscriminant>, hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const*, int) */

void __thiscall
hkcdPlanarSolid::ArrayMgr::allocArrayStorage(ArrayMgr *this,int param_2,long param_3,uint param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint local_2c [3];
  
  piVar1 = (int *)(*(long *)(this + 0xd90) + (long)param_2 * 8);
  local_2c[0] = 4;
  if (3 < param_4) {
    local_2c[0] = param_4;
  }
  iVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::blockAlloc((Collection<28> *)this,local_2c);
  piVar1[1] = param_4;
  *piVar1 = iVar4;
  iVar7 = param_4 - 1;
  lVar2 = *(long *)(this + 0x10) + (long)iVar4 * 4;
  if (-1 < iVar7) {
    puVar6 = (uint *)(lVar2 + (long)iVar7 * 4);
    puVar5 = (uint *)((long)iVar7 * 4 + param_3);
    do {
      uVar3 = *puVar5;
      iVar7 = iVar7 + -1;
      puVar5 = puVar5 + -1;
      *puVar6 = uVar3 & 0x1fffffff | *puVar6 & 0xe0000000;
      puVar6 = puVar6 + -1;
    } while (iVar7 != -1);
  }
  puVar6 = (uint *)(lVar2 + -4 + (long)(int)param_4 * 4);
  *puVar6 = *puVar6 | 0x20000000;
  return;
}

