// hkIstream::operator>>(int&)  Linux 0x1381be0

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(int&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,int *param_1)

{
  int iVar1;
  char local_28 [24];
  
  iVar1 = FUN_01381360(*(undefined8 *)(this + 0x10),local_28);
  if (local_28[0] != '\0') {
    iVar1 = -iVar1;
  }
  *param_1 = iVar1;
  return this;
}

