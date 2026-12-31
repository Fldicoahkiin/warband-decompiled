// hkcdPlanarSolid::collectUsedPlaneIds(hkBitField&) const  Linux 0x114c410

/* hkcdPlanarSolid::collectUsedPlaneIds(hkBitField&) const */

void __thiscall hkcdPlanarSolid::collectUsedPlaneIds(hkcdPlanarSolid *this,hkBitField *param_1)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  lVar4 = *(long *)(this + 0x18);
  uVar5 = *(int *)(lVar4 + 0x18) - 1;
  if (-1 < (int)uVar5) {
    lVar3 = (long)(int)uVar5 * 0x28;
    while( true ) {
      lVar4 = *(long *)(lVar4 + 0x10) + lVar3;
      uVar2 = *(uint *)(lVar4 + 0x10);
      if ((*(short *)(lVar4 + 0x24) != 0xf) && (uVar2 != 0xfffffff)) {
        puVar1 = (uint *)(*(long *)param_1 + (long)((int)(uVar2 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
      }
      lVar3 = lVar3 + -0x28;
      if (lVar3 == ((long)(int)uVar5 - (ulong)uVar5) * 0x28 + -0x28) break;
      lVar4 = *(long *)(this + 0x18);
    }
  }
  **(uint **)param_1 = **(uint **)param_1 | 0x20;
  **(uint **)param_1 = **(uint **)param_1 | 0x10;
  **(uint **)param_1 = **(uint **)param_1 | 8;
  **(uint **)param_1 = **(uint **)param_1 | 4;
  **(uint **)param_1 = **(uint **)param_1 | 2;
  **(uint **)param_1 = **(uint **)param_1 | 1;
  return;
}

