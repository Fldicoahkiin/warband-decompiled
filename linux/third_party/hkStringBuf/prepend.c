// hkStringBuf::prepend(char const*, int)  Linux 0x1101180

/* hkStringBuf::prepend(char const*, int) */

void __thiscall hkStringBuf::prepend(hkStringBuf *this,char *param_1,int param_2)

{
  insert(this,0,param_1,param_2);
  return;
}

