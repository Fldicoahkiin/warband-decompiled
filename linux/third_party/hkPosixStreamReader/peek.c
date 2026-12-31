// hkPosixStreamReader::peek(void*, int)  Linux 0x10fcc70

/* hkPosixStreamReader::peek(void*, int) */

ulong __thiscall hkPosixStreamReader::peek(hkPosixStreamReader *this,void *param_1,int param_2)

{
  ulong uVar1;
  __off_t _Var2;
  
  uVar1 = ::read(*(int *)(this + 0xc),param_1,(long)param_2);
  if (0 < (int)uVar1) {
    _Var2 = lseek(*(int *)(this + 0xc),(long)-(int)uVar1,1);
    if (-1 < _Var2) {
      return uVar1 & 0xffffffff;
    }
  }
  this[0x10] = (hkPosixStreamReader)0x0;
  return uVar1 & 0xffffffff;
}

