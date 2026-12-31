// hkcdPlanarGeometryPrimitives::Collection<28>::remove(unsigned int, unsigned int, unsigned int)  Linux 0x1135120

/* hkcdPlanarGeometryPrimitives::Collection<28>::remove(unsigned int, unsigned int, unsigned int) */

void __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::remove
          (Collection<28> *this,uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  Collection<28> *pCVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  lVar5 = *(long *)(this + 0x10);
  puVar1 = (uint *)(lVar5 + (long)(int)param_1 * 4);
  uVar4 = puVar1[1];
  puVar2 = (uint *)(lVar5 + (long)(int)uVar4 * 4);
  uVar6 = *puVar1 & 0x1fffffff;
  *puVar2 = *puVar2 & 0xe0000000 | uVar6;
  *(uint *)(lVar5 + 4 + (ulong)uVar6 * 4) = uVar4;
  lVar5 = (ulong)param_3 + 0x20 + (ulong)param_2 * 0x20;
  if ((*(uint *)(this + lVar5 * 4 + 0xc) == param_1) &&
     (*(uint *)(this + lVar5 * 4 + 0xc) = uVar4, uVar4 == 0)) {
    pCVar3 = this + ((ulong)param_2 + 8) * 4 + 4;
    *(uint *)pCVar3 = *(uint *)pCVar3 & ~(1 << ((byte)param_3 & 0x1f));
    if (*(uint *)pCVar3 == 0) {
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) & ~(1 << ((byte)param_2 & 0x1f));
      return;
    }
  }
  return;
}

