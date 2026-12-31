// hkIstream::operator>>(short&)  Linux 0x1381b40

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(short&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,short *param_1)

{
  short sVar1;
  char local_28 [24];
  
  sVar1 = FUN_01381360(*(undefined8 *)(this + 0x10),local_28);
  if (local_28[0] != '\0') {
    sVar1 = -sVar1;
  }
  *param_1 = sVar1;
  return this;
}

