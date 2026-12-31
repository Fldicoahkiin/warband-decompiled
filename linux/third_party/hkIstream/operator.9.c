// hkIstream::operator>>(long&)  Linux 0x1381ce0

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(long&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,long *param_1)

{
  long lVar1;
  char local_28 [24];
  
  lVar1 = FUN_01381360(*(undefined8 *)(this + 0x10),local_28);
  if (local_28[0] != '\0') {
    lVar1 = -lVar1;
  }
  *param_1 = lVar1;
  return this;
}

