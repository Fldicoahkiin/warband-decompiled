// hkpModifierConstraintAtom::addModifierDataToConstraintInfo(hkpConstraintInfo&, unsigned char&) const  Linux 0x1292320

/* hkpModifierConstraintAtom::addModifierDataToConstraintInfo(hkpConstraintInfo&, unsigned char&)
   const */

undefined8 __thiscall
hkpModifierConstraintAtom::addModifierDataToConstraintInfo
          (hkpModifierConstraintAtom *this,hkpConstraintInfo *param_1,uchar *param_2)

{
  undefined8 uVar1;
  
  switch(*(undefined2 *)this) {
  case 0x1f:
    *param_2 = *param_2 | 8;
    return 0;
  case 0x20:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x60;
    *param_2 = *param_2 | 1;
    return 0;
  case 0x21:
    *param_2 = *param_2 | 0x10;
    return 0;
  case 0x22:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x60;
    *param_2 = *param_2 | 4;
    return 0;
  case 0x23:
    uVar1 = hkpIgnoreModifierConstraintAtom::getConstraintInfo
                      ((hkpIgnoreModifierConstraintAtom *)this,param_1);
    return uVar1;
  case 0x24:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xe0;
    *param_2 = *param_2 | 2;
  }
  return 0;
}

