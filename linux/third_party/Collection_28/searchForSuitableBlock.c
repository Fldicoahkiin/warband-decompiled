// hkcdPlanarGeometryPrimitives::Collection<28>::searchForSuitableBlock(unsigned int&, unsigned int&) const  Linux 0x11350b0

/* hkcdPlanarGeometryPrimitives::Collection<28>::searchForSuitableBlock(unsigned int&, unsigned
   int&) const */

undefined4 __thiscall
hkcdPlanarGeometryPrimitives::Collection<28>::searchForSuitableBlock
          (Collection<28> *this,uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -1 << ((byte)*param_2 & 0x1f) & *(uint *)(this + (ulong)*param_1 * 4 + 0x24);
  if (uVar1 == 0) {
    uVar1 = -1 << ((char)*param_1 + 1U & 0x1f) & *(uint *)(this + 0x20);
    if (uVar1 == 0) {
      return 0;
    }
    uVar2 = 0;
    if (uVar1 != 0) {
      for (; (uVar1 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
      }
    }
    *param_1 = uVar2;
    uVar1 = *(uint *)(this + (ulong)uVar2 * 4 + 0x24);
    if (uVar1 == 0) {
      uVar2 = 0x20;
      goto LAB_011350cf;
    }
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    for (; (uVar1 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
    }
  }
LAB_011350cf:
  *param_2 = uVar2;
  return *(undefined4 *)(this + ((ulong)uVar2 + 0x20 + (ulong)*param_1 * 0x20) * 4 + 0xc);
}

