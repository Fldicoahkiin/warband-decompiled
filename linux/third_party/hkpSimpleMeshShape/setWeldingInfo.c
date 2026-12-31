// hkpSimpleMeshShape::setWeldingInfo(unsigned int, short)  Linux 0x1215f60

/* hkpSimpleMeshShape::setWeldingInfo(unsigned int, short) */

void __thiscall
hkpSimpleMeshShape::setWeldingInfo(hkpSimpleMeshShape *this,uint param_1,short param_2)

{
  *(short *)((long)(int)param_1 * 0x10 + *(long *)(this + 0x38) + 0xc) = param_2;
  return;
}

