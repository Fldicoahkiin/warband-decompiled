// hkpListShapeBreakableMaterial::disableSubShapes(hkcdShape*, short const*, int)  Linux 0x1291690

/* hkpListShapeBreakableMaterial::disableSubShapes(hkcdShape*, short const*, int) */

void __thiscall
hkpListShapeBreakableMaterial::disableSubShapes
          (hkpListShapeBreakableMaterial *this,hkcdShape *param_1,short *param_2,int param_3)

{
  ushort *puVar1;
  uint *puVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  uVar6 = param_3 - 1;
  if (-1 < (int)uVar6) {
    lVar7 = 0;
    do {
      lVar4 = *(long *)(*(long *)(this + 0x30) + 0x20);
      puVar1 = (ushort *)
               (*(long *)(*(long *)(this + 0x30) + 0x10) +
               (long)*(short *)((long)param_2 + lVar7 + (long)(int)uVar6 * 2) * 4);
      uVar3 = *puVar1;
      uVar5 = puVar1[1] - 1;
      if (uVar5 != 0xffffffff) {
        lVar8 = 0;
        do {
          puVar2 = (uint *)(lVar4 + (ulong)uVar3 * 4 + (long)(int)uVar5 * 4 + lVar8);
          lVar8 = lVar8 + -4;
          hkpListShape::disableChild((hkpListShape *)param_1,*puVar2);
        } while (lVar8 != (ulong)uVar5 * -4 + -4);
      }
      lVar7 = lVar7 + -2;
    } while (lVar7 != (ulong)uVar6 * -2 + -2);
  }
  return;
}

