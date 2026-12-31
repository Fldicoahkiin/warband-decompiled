// hkpSimpleContactConstraintAtomUtil::copyContents(hkpSimpleContactConstraintAtom*, hkpSimpleContactConstraintAtom const*)  Linux 0x1297eb0

/* hkpSimpleContactConstraintAtomUtil::copyContents(hkpSimpleContactConstraintAtom*,
   hkpSimpleContactConstraintAtom const*) */

void hkpSimpleContactConstraintAtomUtil::copyContents
               (hkpSimpleContactConstraintAtom *param_1,hkpSimpleContactConstraintAtom *param_2)

{
  hkpSimpleContactConstraintAtom *phVar1;
  hkpSimpleContactConstraintAtom *phVar2;
  uint uVar3;
  hkpSimpleContactConstraintAtom hVar4;
  undefined8 uVar5;
  long lVar6;
  hkpSimpleContactConstraintAtom *phVar7;
  uint uVar8;
  uint uVar9;
  hkpSimpleContactConstraintAtom *phVar10;
  hkpSimpleContactConstraintAtom *phVar11;
  hkpSimpleContactConstraintAtom *phVar12;
  hkpSimpleContactConstraintAtom *phVar13;
  uint uVar14;
  hkpSimpleContactConstraintAtom *phVar15;
  int iVar16;
  
  phVar1 = param_2 + 0x30;
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_2 + 0x12);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  phVar2 = param_1 + 0x30;
  phVar13 = phVar2 + (ulong)*(ushort *)(param_1 + 6) * 0x20;
  hVar4 = param_2[10];
  phVar7 = phVar1 + (ulong)*(ushort *)(param_2 + 6) * 0x20;
  if (*(short *)(param_2 + 4) != 0) {
    uVar14 = (int)(uint)(byte)hVar4 >> 2;
    uVar9 = uVar14 >> 2;
    uVar3 = uVar9 * 4;
    iVar16 = 0;
    phVar10 = phVar2;
    phVar15 = phVar1;
    do {
      uVar5 = *(undefined8 *)(phVar15 + 8);
      *(undefined8 *)phVar10 = *(undefined8 *)phVar15;
      *(undefined8 *)(phVar10 + 8) = uVar5;
      uVar5 = *(undefined8 *)(param_2 + (long)(phVar15 + 0x20 + (0x20 - (long)phVar1)) + 8);
      *(undefined8 *)(param_1 + (long)(phVar10 + 0x20 + (0x20 - (long)phVar2))) =
           *(undefined8 *)(param_2 + (long)(phVar15 + 0x20 + (0x20 - (long)phVar1)));
      *(undefined8 *)(param_1 + (long)(phVar10 + 0x20 + (0x20 - (long)phVar2)) + 8) = uVar5;
      if (uVar14 != 0) {
        if ((phVar13 < phVar7 + 0x10 && phVar7 < phVar13 + 0x10 || uVar14 < 0xc) || (uVar9 == 0)) {
          uVar8 = 0;
          phVar11 = phVar7;
          phVar12 = phVar13;
        }
        else {
          lVar6 = 0;
          uVar8 = 0;
          do {
            uVar5 = *(undefined8 *)(phVar7 + lVar6 + 8);
            uVar8 = uVar8 + 1;
            *(undefined8 *)(phVar13 + lVar6) = *(undefined8 *)(phVar7 + lVar6);
            *(undefined8 *)(phVar13 + lVar6 + 8) = uVar5;
            lVar6 = lVar6 + 0x10;
          } while (uVar8 < uVar9);
          if (uVar14 == uVar3) goto LAB_01298043;
          phVar11 = phVar7 + (ulong)uVar3 * 4;
          phVar12 = phVar13 + (ulong)uVar3 * 4;
          uVar8 = uVar3;
        }
        lVar6 = 0;
        do {
          *(undefined4 *)(phVar12 + lVar6 * 4) = *(undefined4 *)(phVar11 + lVar6 * 4);
          lVar6 = lVar6 + 1;
        } while ((int)(uVar8 + (int)lVar6) < (int)uVar14);
      }
LAB_01298043:
      iVar16 = iVar16 + 1;
      phVar13 = phVar13 + (byte)hVar4;
      phVar7 = phVar7 + (byte)hVar4;
      phVar10 = phVar10 + 0x20;
      phVar15 = phVar15 + 0x20;
    } while (iVar16 < (int)(uint)*(ushort *)(param_2 + 4));
  }
  return;
}

