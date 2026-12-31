// hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(hkpConstraintInstance const* const*, int, int)  Linux 0x1320d50

/* hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(hkpConstraintInstance const* const*,
   int, int) */

void hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies
               (hkpConstraintInstance **param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar5 = 0;
  uVar10 = 0;
  if (0 < param_2) {
    do {
      lVar3 = *(long *)(param_1[lVar5] + 0x28);
      lVar4 = *(long *)(param_1[lVar5] + 0x30);
      if ((((lVar3 != 0) && (*(long *)(lVar3 + 0x20) != 0)) && (lVar4 != 0)) &&
         (*(long *)(lVar4 + 0x20) != 0)) {
        uVar1 = *(uint *)(lVar3 + 0x4c);
        uVar2 = *(uint *)(lVar4 + 0x4c);
        uVar8 = uVar1 >> 10 & 0x1f;
        uVar7 = uVar2 >> 5 & 0x1f;
        uVar6 = uVar1 >> 5 & 0x1f;
        uVar9 = uVar10;
        if (uVar6 == 0) {
          uVar9 = uVar10 + 1;
          uVar6 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar7 == 0) {
          uVar10 = uVar9 + 1;
          uVar7 = uVar9;
        }
        uVar9 = uVar6;
        if (uVar8 == 0) {
          uVar9 = uVar2 >> 10 & 0x1f;
          uVar8 = uVar7;
        }
        *(uint *)(lVar3 + 0x4c) = uVar1 & 0x1f | param_3 << 0x10 | uVar6 << 5 | uVar8 << 10;
        *(uint *)(lVar4 + 0x4c) = uVar2 & 0x1f | param_3 << 0x10 | uVar7 << 5 | uVar9 << 10;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < param_2);
  }
  return;
}

