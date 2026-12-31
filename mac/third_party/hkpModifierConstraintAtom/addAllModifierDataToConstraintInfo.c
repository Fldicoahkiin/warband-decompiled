// hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom*, hkpConstraintInfo&, unsigned char&)  macOS 0x1007d2b20

undefined8 FUN_1007d2b20(ushort *param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  while (0x1e < uVar1) {
    FUN_1007d2a50(param_1,param_2,param_3);
    param_1 = *(ushort **)(param_1 + 0xc);
    uVar1 = *param_1;
  }
  return 0;
}

