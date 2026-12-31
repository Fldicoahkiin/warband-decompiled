// hkStringBuf::setJoin(char const*, char const*, char const*, char const*, char const*, char const*)  Linux 0x11009e0

/* hkStringBuf::setJoin(char const*, char const*, char const*, char const*, char const*, char
   const*) */

hkStringBuf * __thiscall
hkStringBuf::setJoin
          (hkStringBuf *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
          char *param_6)

{
  clear(this);
  appendJoin(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}

