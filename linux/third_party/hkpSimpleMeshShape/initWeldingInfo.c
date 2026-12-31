// hkpSimpleMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType)  Linux 0x1215f70

/* hkpSimpleMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType) */

void __thiscall
hkpSimpleMeshShape::initWeldingInfo(hkpSimpleMeshShape *this,hkpSimpleMeshShape param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  this[0x5c] = param_2;
  if (0 < *(int *)(this + 0x40)) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined2 *)(*(long *)(this + 0x38) + 0xc + lVar2) = 0;
      lVar2 = lVar2 + 0x10;
    } while (iVar1 < *(int *)(this + 0x40));
  }
  return;
}

