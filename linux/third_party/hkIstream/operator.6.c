// hkIstream::operator>>(unsigned int&)  Linux 0x1381c20

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(unsigned int&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,uint *param_1)

{
  uint uVar1;
  char local_28 [24];
  
  uVar1 = FUN_01381360(*(undefined8 *)(this + 0x10),local_28);
  if (local_28[0] != '\0') {
    uVar1 = -uVar1;
  }
  *param_1 = uVar1;
  return this;
}

