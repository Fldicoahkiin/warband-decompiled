// hkpStaticCompoundShapeBreakableMaterial::disableSubShapes(hkcdShape*, short const*, int)  Linux 0x1295750

/* hkpStaticCompoundShapeBreakableMaterial::disableSubShapes(hkcdShape*, short const*, int) */

void __thiscall
hkpStaticCompoundShapeBreakableMaterial::disableSubShapes
          (hkpStaticCompoundShapeBreakableMaterial *this,hkcdShape *param_1,short *param_2,
          int param_3)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  uVar7 = param_3 - 1;
  if ((int)uVar7 < 0) {
    return;
  }
  lVar9 = 0;
  do {
    lVar5 = *(long *)(*(long *)(this + 0x30) + 0x20);
    puVar2 = (ushort *)
             (*(long *)(*(long *)(this + 0x30) + 0x10) +
             (long)*(short *)((long)param_2 + lVar9 + (long)(int)uVar7 * 2) * 4);
    uVar4 = *puVar2;
    uVar6 = puVar2[1] - 1;
    if (uVar6 != 0xffffffff) {
      lVar8 = 0;
      do {
        piVar3 = (int *)(lVar5 + (ulong)uVar4 * 4 + (long)(int)uVar6 * 4 + lVar8);
        lVar8 = lVar8 + -4;
        puVar1 = (uint *)((long)*piVar3 * 0x50 + *(long *)(param_1 + 0x30) + 0xc);
        *puVar1 = *puVar1 | 0x3f000010;
      } while (lVar8 != (ulong)uVar6 * -4 + -4);
    }
    lVar9 = lVar9 + -2;
  } while (lVar9 != (ulong)uVar7 * -2 + -2);
  return;
}

