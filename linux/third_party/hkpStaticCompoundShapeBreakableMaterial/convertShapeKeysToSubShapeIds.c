// hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds(hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1295710

/* hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds(hkArray<unsigned int,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::convertShapeKeysToSubShapeIds
          (hkpStaticCompoundShapeBreakableMaterial *this,hkArray *param_1)

{
  hkpStaticCompoundShapeBreakableMaterial hVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  
  hVar1 = this[0x11];
  uVar3 = *(int *)(param_1 + 8) - 1;
  if (-1 < (int)uVar3) {
    lVar2 = (long)(int)uVar3 * 4;
    do {
      puVar4 = (uint *)(*(long *)param_1 + lVar2);
      lVar2 = lVar2 + -4;
      *puVar4 = *puVar4 >> ((byte)hVar1 & 0x1f);
    } while (lVar2 != ((long)(int)uVar3 - (ulong)uVar3) * 4 + -4);
  }
  return;
}

