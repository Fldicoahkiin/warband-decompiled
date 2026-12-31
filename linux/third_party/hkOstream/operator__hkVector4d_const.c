// hkOstream::operator<<(hkVector4d const&)  Linux 0x10fbf60

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkVector4d const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkVector4d *param_1)

{
  printf((char *)this,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),
         *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),"[%g,%g,%g,%g]");
  return this;
}

