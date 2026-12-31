// hkcdPlanarSolid::clear()  Linux 0x114c030

/* hkcdPlanarSolid::clear() */

void __thiscall hkcdPlanarSolid::clear(hkcdPlanarSolid *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x18);
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined4 *)(lVar1 + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  return;
}

