// hkOstream::operator<<(hkTransformf const&)  Linux 0x10fbff0

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkTransformf const&) */

void __thiscall hkOstream::operator<<(hkOstream *this,hkTransformf *param_1)

{
  hkOstream *this_00;
  
  this_00 = (hkOstream *)operator<<(this,(hkMatrix3f *)param_1);
  operator<<(this_00,(hkVector4f *)(param_1 + 0x30));
  return;
}

