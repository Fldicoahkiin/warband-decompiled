// hkpExtendedMeshShapeBreakableMaterial::createInverseMapping(hkcdShape const*)  Linux 0x128e8e0

/* hkpExtendedMeshShapeBreakableMaterial::createInverseMapping(hkcdShape const*) */

void __thiscall
hkpExtendedMeshShapeBreakableMaterial::createInverseMapping
          (hkpExtendedMeshShapeBreakableMaterial *this,hkcdShape *param_1)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  long lVar10;
  
  hkpBreakableMultiMaterial::createInverseMapping((hkpBreakableMultiMaterial *)this,param_1);
  if (param_1[0xc] == (hkcdShape)0x9) {
    param_1 = *(hkcdShape **)(param_1 + 0x58);
  }
  lVar3 = *(long *)(this + 0x30);
  lVar4 = *(long *)(lVar3 + 0x20);
  uVar7 = *(int *)(lVar3 + 0x18) - 1;
  if (-1 < (int)uVar7) {
    lVar10 = (long)(int)uVar7 * 4;
    do {
      puVar9 = (ushort *)(*(long *)(lVar3 + 0x10) + lVar10);
      uVar8 = (uint)puVar9[1];
      while (uVar8 = uVar8 - 1, uVar8 != 0xffffffff) {
        while( true ) {
          puVar1 = (uint *)(lVar4 + (long)(int)(*puVar9 + uVar8) * 4);
          uVar2 = *puVar1;
          uVar5 = (uVar2 & 0x7fffffff) >> (-(char)*(undefined4 *)(param_1 + 0xe8) & 0x1fU);
          if ((int)uVar2 < 0) {
            pbVar6 = (byte *)((long)(int)uVar5 * 0x50 + *(long *)(param_1 + 0x100));
          }
          else {
            pbVar6 = (byte *)((long)(int)uVar5 * 0x90 + *(long *)(param_1 + 0xf0));
          }
          if ((*pbVar6 & 1) == 0) break;
          uVar8 = uVar8 - 1;
          *puVar1 = *(int *)(pbVar6 + 0x28) - 1U | uVar2;
          if (uVar8 == 0xffffffff) goto LAB_0128e9a8;
        }
        *puVar1 = *(int *)(pbVar6 + 0x20) - 1U | uVar2;
      }
LAB_0128e9a8:
      lVar10 = lVar10 + -4;
    } while (lVar10 != ((long)(int)uVar7 - (ulong)uVar7) * 4 + -4);
  }
  return;
}

