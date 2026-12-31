// hkIstream::operator>>(char&)  Linux 0x1381b20

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(char&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,char *param_1)

{
  (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),param_1,1);
  return this;
}

