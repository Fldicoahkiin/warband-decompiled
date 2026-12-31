// hkIstream::operator>>(float&)  Linux 0x1381c60

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(float&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,float *param_1)

{
  float fVar1;
  
  fVar1 = FUN_01381190(*(long **)(this + 0x10));
  *param_1 = fVar1;
  return this;
}

