// hkIstream::operator>>(double&)  Linux 0x1381ca0

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(double&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,double *param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_01381190(*(undefined8 *)(this + 0x10));
  *param_1 = (double)fVar1;
  return this;
}

