// hkStringBuf::hkStringBuf(char const*, char const*, char const*, char const*, char const*, char const*)  Linux 0x11009c0

/* hkStringBuf::hkStringBuf(char const*, char const*, char const*, char const*, char const*, char
   const*) */

void __thiscall
hkStringBuf::hkStringBuf
          (hkStringBuf *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
          char *param_6)

{
  *(undefined4 *)(this + 0xc) = 0x80000080;
  *(hkStringBuf **)this = this + 0x10;
  this[0x10] = (hkStringBuf)0x0;
  *(undefined4 *)(this + 8) = 1;
  appendJoin(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

