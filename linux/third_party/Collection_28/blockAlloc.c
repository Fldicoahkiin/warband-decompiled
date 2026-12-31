// hkcdPlanarGeometryPrimitives::Collection<28>::blockAlloc(unsigned int&)  Linux 0x1136dd0

/* hkcdPlanarGeometryPrimitives::Collection<28>::blockAlloc(unsigned int&) */

uint __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::blockAlloc(Collection<28> *this,uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint local_48 [3];
  uint local_3c [3];
  
  local_48[0] = 0xfffffffd;
  uVar3 = *param_1;
  local_3c[0] = 0;
  if (uVar3 != 0) {
    uVar7 = 0x1f;
    if (uVar3 != 0) {
      for (; uVar3 >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    cVar5 = (char)-(uVar7 ^ 0x1f);
    uVar7 = -(uVar7 ^ 0x1f) + 0x1d;
    uVar6 = ~(1 << (cVar5 + 0x1fU & 0x1f)) & uVar3;
    if (uVar7 < 5) {
      local_3c[0] = uVar6 + 3 >> 2;
      local_48[0] = (local_3c[0] >> ((byte)uVar7 & 0x1f)) + uVar7;
      local_3c[0] = ~(1 << ((byte)uVar7 & 0x1f)) & local_3c[0];
    }
    else {
      bVar8 = cVar5 + 0x1a;
      iVar9 = 1 << (bVar8 & 0x1f);
      local_3c[0] = (-iVar9 & (uVar6 - 1) + iVar9) >> (bVar8 & 0x1f);
      local_48[0] = (local_3c[0] >> 5) + uVar7;
      local_3c[0] = local_3c[0] & 0xffffffdf;
    }
  }
  uVar7 = searchForSuitableBlock(this,local_48,local_3c);
  if (uVar7 == 0) {
    bVar8 = (char)local_48[0] + 2;
    uVar7 = local_48[0];
    if (4 < local_48[0]) {
      uVar7 = 5;
    }
    expandStorage(this,(local_3c[0] << (bVar8 - (char)uVar7 & 0x1f)) + (1 << (bVar8 & 0x1f)));
    uVar7 = searchForSuitableBlock(this,local_48,local_3c);
  }
  puVar1 = (uint *)(*(long *)(this + 0x10) + (long)(int)uVar7 * 4);
  uVar6 = puVar1[2];
  remove(this,uVar7,local_48[0],local_3c[0]);
  *param_1 = uVar6;
  if ((ulong)uVar3 + 3 < (ulong)uVar6) {
    lVar4 = *(long *)(this + 0x10);
    puVar1[2] = uVar3;
    uVar6 = uVar6 - uVar3;
    puVar2 = (uint *)(lVar4 + (long)(int)(uVar7 + uVar3) * 4);
    puVar1[(long)(int)uVar3 + -1] = puVar1[(long)(int)uVar3 + -1] | 0x40000000;
    puVar1[(long)(int)uVar3 + -2] = uVar3;
    puVar2[2] = uVar6;
    puVar2[(long)(int)uVar6 + -2] = uVar6;
    puVar2[(long)(int)uVar6 + -1] = puVar2[(long)(int)uVar6 + -1] | 0x40000000;
    *puVar2 = *puVar2 | 0x80000000;
    puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] | 0x80000000;
    puVar2[1] = 0;
    *puVar2 = *puVar2 & 0xe0000000;
    *param_1 = uVar3;
    insert(this,uVar7 + uVar3);
  }
  *puVar1 = *puVar1 & 0x7fffffff;
  puVar1[puVar1[2] - 1] = puVar1[puVar1[2] - 1] & 0x7fffffff;
  return uVar7;
}

