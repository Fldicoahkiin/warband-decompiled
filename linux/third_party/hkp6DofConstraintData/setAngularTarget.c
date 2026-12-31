// hkp6DofConstraintData::setAngularTarget(hkMatrix3f const&)  Linux 0x12413e0

/* hkp6DofConstraintData::setAngularTarget(hkMatrix3f const&) */

void __thiscall
hkp6DofConstraintData::setAngularTarget(hkp6DofConstraintData *this,hkMatrix3f *param_1)

{
  hkMatrix3f::setMul((hkMatrix3f *)(this + 0xe0),(hkMatrix3f *)(this + 0x80),param_1);
  if (this[0x220] == (hkp6DofConstraintData)0x0) {
    if (-1 < *(int *)(this + 0x230)) {
      hkString::memCpy((void *)((long)*(int *)(this + 0x230) + *(long *)(this + 0x2a0)),this + 0xd0,
                       0x60);
      return;
    }
    this[0x220] = (hkp6DofConstraintData)0x1;
  }
  return;
}

