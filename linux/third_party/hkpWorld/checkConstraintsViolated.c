// hkpWorld::checkConstraintsViolated()  Linux 0x126a300

/* hkpWorld::checkConstraintsViolated() */

void __thiscall hkpWorld::checkConstraintsViolated(hkpWorld *this)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(this + 0x278);
  iVar4 = *piVar1;
  if (iVar4 < 0x80) {
    if (iVar4 < 1) goto LAB_0126a33f;
  }
  else {
    iVar4 = 0x80;
  }
  iVar3 = 0;
  do {
    lVar2 = (long)iVar3;
    iVar3 = iVar3 + 1;
    hkpWorldCallbackUtil::fireConstraintViolated
              (this,*(hkpConstraintInstance **)(piVar1 + lVar2 * 2 + 2));
    piVar1 = *(int **)(this + 0x278);
  } while (iVar3 < iVar4);
LAB_0126a33f:
  *piVar1 = 0;
  return;
}

