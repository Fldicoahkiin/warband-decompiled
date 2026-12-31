// hkOstream::operator<<(hkVector4f const&)  Linux 0x10fbfb0

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkVector4f const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkVector4f *param_1)

{
  printf((char *)this,(double)*(float *)param_1,(double)*(float *)(param_1 + 4),
         (double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc),"[%g,%g,%g,%g]");
  return this;
}

