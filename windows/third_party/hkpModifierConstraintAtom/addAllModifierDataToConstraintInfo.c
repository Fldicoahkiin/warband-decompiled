// hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom*, hkpConstraintInfo&, unsigned char&)  Windows 0x6b1d80

uint FUN_006b1d80(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar1 = *param_1;
  while (0x16 < uVar1) {
    uVar2 = FUN_006b1d30(param_2);
    param_1 = *(ushort **)(param_1 + 10);
    uVar3 = uVar3 | uVar2;
    uVar1 = *param_1;
  }
  return uVar3;
}

