// hkOstream::operator<<(hkMatrix3f const&)  Linux 0x10fbe50

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkMatrix3f const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkMatrix3f *param_1)

{
  printf((char *)this,(double)*(float *)param_1,(double)*(float *)(param_1 + 0x10),
         (double)*(float *)(param_1 + 0x20),"|%f,%f,%f|\n");
  printf((char *)this,(double)*(float *)(param_1 + 4),(double)*(float *)(param_1 + 0x14),
         (double)*(float *)(param_1 + 0x24),"|%f,%f,%f|\n");
  printf((char *)this,(double)*(float *)(param_1 + 8),(double)*(float *)(param_1 + 0x18),
         (double)*(float *)(param_1 + 0x28),"|%f,%f,%f|\n");
  return this;
}

