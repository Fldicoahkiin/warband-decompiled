// hkpIgnoreModifierConstraintAtom::getConstraintInfo(hkpConstraintInfo&) const  Linux 0x12922c0

/* hkpIgnoreModifierConstraintAtom::getConstraintInfo(hkpConstraintInfo&) const */

undefined8 __thiscall
hkpIgnoreModifierConstraintAtom::getConstraintInfo
          (hkpIgnoreModifierConstraintAtom *this,hkpConstraintInfo *param_1)

{
  hkpIgnoreModifierConstraintAtom *phVar1;
  ushort uVar2;
  uint uVar3;
  ConstraintInfo aCStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_c;
  
  uVar2 = *(ushort *)this;
  if (uVar2 < 0x1f) {
    uVar3 = 0;
  }
  else {
    do {
      phVar1 = this + 0x12;
      this = *(hkpIgnoreModifierConstraintAtom **)(this + 0x18);
      uVar2 = *(ushort *)this;
    } while (0x1e < uVar2);
    uVar3 = (uint)*(ushort *)phVar1;
  }
  if ((uVar2 != 0x1e) && (uVar2 != 1)) {
    local_c = 0;
    hkpConstraintData::getConstraintInfoUtil((hkpConstraintAtom *)this,uVar3,aCStack_28);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - local_1c;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - local_20;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - local_24;
  }
  return 0;
}

