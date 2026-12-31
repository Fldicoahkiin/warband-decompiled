// hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(unsigned int, unsigned int)  Linux 0x1135270

/* hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(unsigned int, unsigned int) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::blockFree
          (Collection<28> *this,uint param_1,uint param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  
  iVar9 = param_1 - 1;
  lVar12 = (long)(int)param_1;
  puVar8 = (uint *)(*(long *)(this + 0x10) + (long)(int)(param_2 + iVar9) * 4);
  *puVar8 = *puVar8 & 0xdfffffff;
  puVar8 = (uint *)(*(long *)(this + 0x10) + lVar12 * 4);
  uVar4 = param_1;
  do {
    lVar7 = (long)(int)uVar4;
    uVar4 = uVar4 + 1;
  } while ((*(byte *)(*(long *)(this + 0x10) + 3 + lVar7 * 4) & 0x40) == 0);
  uVar4 = uVar4 - param_1;
  puVar8[2] = uVar4;
  puVar8[(long)(int)uVar4 + -1] = puVar8[(long)(int)uVar4 + -1] | 0x40000000;
  puVar8[(long)(int)uVar4 + -2] = uVar4;
  *puVar8 = *puVar8 | 0x80000000;
  puVar8[puVar8[2] - 1] = puVar8[puVar8[2] - 1] | 0x80000000;
  puVar8[1] = 0;
  *puVar8 = *puVar8 & 0xe0000000;
  lVar7 = *(long *)(this + 0x10);
  if (*(int *)(lVar7 + (long)iVar9 * 4) < 0) {
    uVar5 = 0;
    uVar6 = *(uint *)(lVar7 + (long)(int)(param_1 - 2) * 4);
    uVar11 = 0xfffffffd;
    param_1 = param_1 - uVar6;
    puVar8 = (uint *)(lVar7 + (long)(int)param_1 * 4);
    if (uVar6 != 0) {
      uVar11 = 0x1f;
      if (uVar6 != 0) {
        for (; uVar6 >> uVar11 == 0; uVar11 = uVar11 - 1) {
        }
      }
      cVar3 = (char)-(uVar11 ^ 0x1f);
      uVar11 = -(uVar11 ^ 0x1f) + 0x1d;
      bVar2 = cVar3 + 0x1fU & 0x1f;
      uVar5 = (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2) & uVar6;
      if (uVar11 < 5) {
        uVar5 = uVar5 >> 2;
      }
      else {
        uVar5 = uVar5 >> (cVar3 + 0x1aU & 0x1f);
      }
    }
    uVar4 = uVar4 + uVar6;
    remove(this,param_1,uVar11,uVar5);
    lVar7 = *(long *)(this + 0x10);
    *(undefined4 *)(lVar7 + lVar12 * 4) = 0;
    *(undefined4 *)(lVar7 + (long)iVar9 * 4) = 0;
    puVar8[2] = uVar4;
    puVar8[(long)(int)uVar4 + -1] = puVar8[(long)(int)uVar4 + -1] | 0x40000000;
    puVar8[(long)(int)uVar4 + -2] = uVar4;
    *puVar8 = *puVar8 | 0x80000000;
    puVar8[puVar8[2] - 1] = puVar8[puVar8[2] - 1] | 0x80000000;
    puVar8[1] = 0;
    *puVar8 = *puVar8 & 0xe0000000;
    lVar7 = *(long *)(this + 0x10);
    puVar8 = (uint *)(lVar7 + (long)(int)param_1 * 4);
  }
  uVar11 = uVar4 + param_1;
  piVar1 = (int *)(lVar7 + (long)(int)uVar11 * 4);
  if (*piVar1 < 0) {
    uVar5 = piVar1[2];
    uVar10 = 0;
    uVar6 = 0xfffffffd;
    if (uVar5 != 0) {
      uVar6 = 0x1f;
      if (uVar5 != 0) {
        for (; uVar5 >> uVar6 == 0; uVar6 = uVar6 - 1) {
        }
      }
      cVar3 = (char)-(uVar6 ^ 0x1f);
      uVar6 = -(uVar6 ^ 0x1f) + 0x1d;
      bVar2 = cVar3 + 0x1fU & 0x1f;
      uVar10 = (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2) & uVar5;
      if (uVar6 < 5) {
        uVar10 = uVar10 >> 2;
      }
      else {
        uVar10 = uVar10 >> (cVar3 + 0x1aU & 0x1f);
      }
    }
    remove(this,uVar11,uVar6,uVar10);
    lVar12 = *(long *)(this + 0x10);
    *(undefined4 *)(lVar12 + (long)(int)uVar11 * 4) = 0;
    *(undefined4 *)(lVar12 + (long)(int)(uVar11 - 1) * 4) = 0;
    uVar4 = uVar4 + uVar5;
    puVar8[2] = uVar4;
    puVar8[(long)(int)uVar4 + -1] = puVar8[(long)(int)uVar4 + -1] | 0x40000000;
    puVar8[(long)(int)uVar4 + -2] = uVar4;
    *puVar8 = *puVar8 | 0x80000000;
    puVar8[puVar8[2] - 1] = puVar8[puVar8[2] - 1] | 0x80000000;
    puVar8[1] = 0;
    *puVar8 = *puVar8 & 0xe0000000;
  }
  insert(this,param_1);
  return;
}

