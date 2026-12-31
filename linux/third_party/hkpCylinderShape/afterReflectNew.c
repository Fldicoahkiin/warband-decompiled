// hkpCylinderShape::afterReflectNew()  Linux 0x1232e50

/* hkpCylinderShape::afterReflectNew() */

void __thiscall hkpCylinderShape::afterReflectNew(hkpCylinderShape *this)

{
  int iVar1;
  float fVar2;
  
  fVar2 = 0.0;
  if (0.0 <= s_intRoundUpThreshold) {
    this[0xc] = (hkpCylinderShape)0x1;
    return;
  }
  iVar1 = 0x6f;
  do {
    if ((int)fVar2 != 0) {
      this[0xc] = (hkpCylinderShape)0x1;
      s_intRoundUpThreshold = 1.0 - fVar2;
      return;
    }
    iVar1 = iVar1 + -1;
    fVar2 = fVar2 + 0.01;
  } while (iVar1 != 0);
  s_intRoundUpThreshold = 0.0;
  this[0xc] = (hkpCylinderShape)0x1;
  return;
}

