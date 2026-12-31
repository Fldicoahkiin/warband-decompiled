// hkOstream::operator<<(hkQuaternionf const&)  Linux 0x10fbf20

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkQuaternionf const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkQuaternionf *param_1)

{
  printf((char *)this,(double)*(float *)param_1,(double)*(float *)(param_1 + 4),
         (double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0xc),&DAT_014450d3);
  return this;
}

