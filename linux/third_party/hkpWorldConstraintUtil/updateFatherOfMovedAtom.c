// hkpWorldConstraintUtil::updateFatherOfMovedAtom(hkpConstraintInstance*, hkpConstraintAtom const*, hkpConstraintAtom const*, int)  Linux 0x1276090

/* hkpWorldConstraintUtil::updateFatherOfMovedAtom(hkpConstraintInstance*, hkpConstraintAtom const*,
   hkpConstraintAtom const*, int) */

void hkpWorldConstraintUtil::updateFatherOfMovedAtom
               (hkpConstraintInstance *param_1,hkpConstraintAtom *param_2,hkpConstraintAtom *param_3
               ,int param_4)

{
  long lVar1;
  hkpConstraintAtom *phVar2;
  
  phVar2 = *(hkpConstraintAtom **)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x60);
  if (phVar2 != (hkpConstraintAtom *)0x0) {
    if (phVar2 != param_2) {
      while (*(hkpConstraintAtom **)(phVar2 + 0x18) != param_2) {
        phVar2 = *(hkpConstraintAtom **)(phVar2 + 0x18);
      }
      *(hkpConstraintAtom **)(phVar2 + 0x18) = param_3;
      *(short *)(phVar2 + 0x12) = (short)param_4;
      return;
    }
    *(hkpConstraintAtom **)(param_1 + 0x20) = param_3;
  }
  if (lVar1 == 0) {
    return;
  }
  *(hkpConstraintAtom **)(lVar1 + 0x18) = param_3;
  *(short *)(lVar1 + 0x20) = (short)param_4;
  return;
}

