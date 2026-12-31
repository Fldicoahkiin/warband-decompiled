// hkcdPlanarSolid::shiftPlaneIds(int)  Linux 0x114c3a0

/* hkcdPlanarSolid::shiftPlaneIds(int) */

void __thiscall hkcdPlanarSolid::shiftPlaneIds(hkcdPlanarSolid *this,int param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = *(long *)(this + 0x18);
  uVar4 = *(int *)(lVar3 + 0x18) - 1;
  if (-1 < (int)uVar4) {
    lVar2 = (long)(int)uVar4 * 0x28;
    while( true ) {
      lVar3 = *(long *)(lVar3 + 0x10) + lVar2;
      uVar1 = *(uint *)(lVar3 + 0x10);
      if (((*(short *)(lVar3 + 0x24) != 0xf) && (uVar1 != 0xfffffff)) &&
         (5 < (int)(uVar1 & 0xefffffff))) {
        *(uint *)(lVar3 + 0x10) = uVar1 + param_1;
      }
      lVar2 = lVar2 + -0x28;
      if (lVar2 == ((long)(int)uVar4 - (ulong)uVar4) * 0x28 + -0x28) break;
      lVar3 = *(long *)(this + 0x18);
    }
  }
  return;
}

