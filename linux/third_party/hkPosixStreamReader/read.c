// hkPosixStreamReader::read(void*, int)  Linux 0x10fcc40

/* hkPosixStreamReader::read(void*, int) */

ssize_t __thiscall hkPosixStreamReader::read(hkPosixStreamReader *this,void *param_1,int param_2)

{
  ssize_t sVar1;
  
  sVar1 = 0;
  if ((-1 < *(int *)(this + 0xc)) && (param_2 != 0)) {
    sVar1 = ::read(*(int *)(this + 0xc),param_1,(long)param_2);
    if ((int)sVar1 < 1) {
      this[0x10] = (hkPosixStreamReader)0x0;
      return sVar1;
    }
  }
  return sVar1;
}

