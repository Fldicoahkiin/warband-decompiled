// hkOstream::operator<<(char)  Linux 0x10fb640

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(char) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,char param_1)

{
  char local_c [4];
  
  local_c[0] = param_1;
  (**(code **)(**(long **)(this + 0x10) + 0x30))(*(long **)(this + 0x10),local_c,1);
  return this;
}

