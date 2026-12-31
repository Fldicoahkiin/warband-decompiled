// hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom*, hkPadSpu<bool>&)  Linux 0x1298080

/* hkpSimpleContactConstraintAtomUtil::expandOne(hkpSimpleContactConstraintAtom*, hkPadSpu<bool>&)
    */

hkpSimpleContactConstraintAtom *
hkpSimpleContactConstraintAtomUtil::expandOne
          (hkpSimpleContactConstraintAtom *param_1,hkPadSpu *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  hkpSimpleContactConstraintAtom *phVar5;
  uint uVar6;
  uint uVar7;
  hkpSimpleContactConstraintAtom *phVar8;
  hkpSimpleContactConstraintAtom *phVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_1 + 6);
  phVar5 = param_1;
  if (uVar2 <= uVar1) {
    uVar4 = 2;
    if (1 < uVar1) {
      uVar4 = (uint)uVar1;
    }
    uVar2 = *(ushort *)(param_1 + 0xc);
    uVar10 = (uint)uVar2;
    if (uVar4 * 2 <= (uint)uVar2) {
      uVar10 = uVar4 * 2;
    }
    phVar5 = (hkpSimpleContactConstraintAtom *)
             allocateAtom(uVar10,(uint)(byte)param_1[8],(uint)(byte)param_1[9],(uint)uVar2);
    copyContents(phVar5,param_1);
    uVar3 = atomSizeRoundUp((uint)*(ushort *)(param_1 + 2));
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,uVar3);
    *param_2 = (hkPadSpu)0x1;
    uVar2 = *(ushort *)(phVar5 + 6);
  }
  *(ushort *)(phVar5 + 4) = uVar1 + 1;
  uVar4 = (int)(uint)(byte)phVar5[10] >> 2;
  uVar11 = (ulong)(uVar4 - 1);
  phVar9 = phVar5 + (long)(int)((int)(short)uVar1 * (uint)(byte)phVar5[10]) +
                    (ulong)uVar2 * 0x20 + 0x30;
  if (uVar4 - 1 != 0xffffffff) {
    uVar10 = -(((uint)phVar9 & 0xf) >> 2) & 3;
    if (uVar4 < uVar10) {
      uVar10 = uVar4;
    }
    if (uVar4 < 7) {
      uVar10 = uVar4;
    }
    phVar8 = phVar9;
    if (uVar10 != 0) {
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *(undefined4 *)phVar8 = 0;
        uVar11 = (ulong)((int)uVar11 - 1);
        phVar8 = phVar8 + 4;
      } while (uVar6 < uVar10);
      if (uVar4 == uVar10) {
        return phVar5;
      }
    }
    uVar6 = uVar4 - uVar10 >> 2;
    if (uVar6 != 0) {
      phVar9 = phVar9 + (ulong)uVar10 * 4;
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *(undefined1 (*) [16])phVar9 = (undefined1  [16])0x0;
        phVar9 = phVar9 + 0x10;
      } while (uVar7 < uVar6);
      uVar11 = (ulong)((int)uVar11 + uVar6 * -4);
      phVar8 = phVar8 + (ulong)(uVar6 * 4) * 4;
      if (uVar4 - uVar10 == uVar6 * 4) {
        return phVar5;
      }
    }
    phVar9 = phVar8 + uVar11 * 4 + 4;
    do {
      *(undefined4 *)phVar8 = 0;
      phVar8 = phVar8 + 4;
    } while (phVar8 != phVar9);
  }
  return phVar5;
}

