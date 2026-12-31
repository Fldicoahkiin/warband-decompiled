// hkIstream::operator>>(unsigned short&)  Linux 0x1381b90

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(unsigned short&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,ushort *param_1)

{
  ushort uVar1;
  char local_28 [24];
  
  uVar1 = FUN_01381360(*(undefined8 *)(this + 0x10),local_28);
  if (local_28[0] != '\0') {
    uVar1 = -uVar1;
  }
  *param_1 = uVar1;
  return this;
}

