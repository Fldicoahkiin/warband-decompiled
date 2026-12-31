// hkpWorldConstraintUtil::getConstraint(hkpEntity const*, hkpEntity const*)  Linux 0x1275c00

/* hkpWorldConstraintUtil::getConstraint(hkpEntity const*, hkpEntity const*) */

undefined8 hkpWorldConstraintUtil::getConstraint(hkpEntity *param_1,hkpEntity *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  hkpEntity *local_18 [3];
  
  local_18[0] = param_1;
  lVar8 = 0;
  local_18[1] = param_2;
  do {
    uVar3 = *(ulong *)((long)local_18 + lVar8);
    uVar4 = *(ulong *)((long)local_18 + (8 - lVar8));
    if (*(ushort *)(uVar3 + 0x100) != 0) {
      puVar7 = *(undefined8 **)(uVar3 + 0xf8);
      if (uVar4 == (puVar7[1] ^ puVar7[2] ^ uVar3)) {
LAB_01275c80:
        return *puVar7;
      }
      iVar6 = 0;
      puVar5 = puVar7;
      while( true ) {
        puVar7 = puVar5 + 10;
        iVar6 = iVar6 + 1;
        if ((int)(uint)*(ushort *)(uVar3 + 0x100) <= iVar6) break;
        puVar1 = puVar5 + 0xb;
        puVar2 = puVar5 + 0xc;
        puVar5 = puVar7;
        if (uVar4 == (*puVar1 ^ *puVar2 ^ uVar3)) goto LAB_01275c80;
      }
    }
    lVar8 = lVar8 + 8;
    if (lVar8 == 0x10) {
      return 0;
    }
  } while( true );
}

