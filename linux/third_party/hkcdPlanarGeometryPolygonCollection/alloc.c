// hkcdPlanarGeometryPolygonCollection::alloc(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, int)  Linux 0x1136fa0

/* hkcdPlanarGeometryPolygonCollection::alloc(hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned long, int) */

int __thiscall
hkcdPlanarGeometryPolygonCollection::alloc
          (hkcdPlanarGeometryPolygonCollection *this,uint param_2,undefined8 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint local_2c [3];
  
  uVar3 = param_4 * 2 + 3;
  local_2c[0] = 4;
  if (3 < uVar3) {
    local_2c[0] = uVar3;
  }
  iVar2 = hkcdPlanarGeometryPrimitives::Collection<28>::blockAlloc((Collection<28> *)this,local_2c);
  puVar1 = (uint *)(*(long *)(this + 0x10) + (long)iVar2 * 4);
  *puVar1 = *puVar1 & 0xe0000000 | (uint)((ulong)param_3 >> 0x20) & 0x1fffffff;
  puVar1[2] = puVar1[2] & 0xe0000000 | param_2 & 0x1fffffff;
  puVar1[1] = puVar1[1] & 0xe0000000 | (uint)param_3 & 0x1fffffff;
  puVar1[(long)(param_4 * 2) + 2] = puVar1[(long)(param_4 * 2) + 2] | 0x20000000;
  return iVar2;
}

