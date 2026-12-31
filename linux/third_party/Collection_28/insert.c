// hkcdPlanarGeometryPrimitives::Collection<28>::insert(unsigned int)  Linux 0x11351a0

/* hkcdPlanarGeometryPrimitives::Collection<28>::insert(unsigned int) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::insert(Collection<28> *this,uint param_1)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  lVar3 = *(long *)(this + 0x10);
  puVar1 = (uint *)(lVar3 + (long)(int)param_1 * 4);
  uVar7 = puVar1[2];
  if (uVar7 == 0) {
    uVar7 = 0;
    uVar6 = 1;
    uVar8 = 0;
    uVar5 = 0xfffffffd;
  }
  else {
    uVar6 = 0x1f;
    if (uVar7 != 0) {
      for (; uVar7 >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    cVar4 = (char)-(uVar6 ^ 0x1f);
    uVar7 = ~(1 << (cVar4 + 0x1fU & 0x1f)) & uVar7;
    uVar6 = -(uVar6 ^ 0x1f) + 0x1d;
    uVar5 = (ulong)uVar6;
    uVar8 = 1 << ((byte)uVar6 & 0x1f);
    if (uVar6 < 5) {
      uVar7 = uVar7 >> 2;
      uVar6 = 1 << ((byte)uVar7 & 0x1f);
    }
    else {
      uVar7 = uVar7 >> (cVar4 + 0x1aU & 0x1f);
      uVar6 = 1 << ((byte)uVar7 & 0x1f);
    }
  }
  lVar2 = (ulong)uVar7 + 0x20 + uVar5 * 0x20;
  uVar7 = *(uint *)(this + lVar2 * 4 + 0xc);
  *puVar1 = *puVar1 & 0xe0000000;
  puVar1[1] = uVar7;
  puVar1 = (uint *)(lVar3 + (long)(int)uVar7 * 4);
  *puVar1 = *puVar1 & 0xe0000000 | param_1 & 0x1fffffff;
  *(uint *)(this + lVar2 * 4 + 0xc) = param_1;
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | uVar8;
  *(uint *)(this + uVar5 * 4 + 0x24) = *(uint *)(this + uVar5 * 4 + 0x24) | uVar6;
  return;
}

