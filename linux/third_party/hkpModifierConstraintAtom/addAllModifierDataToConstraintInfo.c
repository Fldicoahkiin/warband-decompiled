// hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom*, hkpConstraintInfo&, unsigned char&)  Linux 0x1292390

/* hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo(hkpModifierConstraintAtom*,
   hkpConstraintInfo&, unsigned char&) */

uint hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo
               (hkpModifierConstraintAtom *param_1,hkpConstraintInfo *param_2,uchar *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (*(ushort *)param_1 < 0x1f) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      uVar1 = addModifierDataToConstraintInfo(param_1,param_2,param_3);
      param_1 = *(hkpModifierConstraintAtom **)(param_1 + 0x18);
      uVar2 = uVar2 | uVar1;
    } while (0x1e < *(ushort *)param_1);
  }
  return uVar2;
}

