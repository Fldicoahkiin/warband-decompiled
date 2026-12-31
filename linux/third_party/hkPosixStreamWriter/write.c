// hkPosixStreamWriter::write(void const*, int)  Linux 0x10fcf70

/* hkPosixStreamWriter::write(void const*, int) */

ulong __thiscall hkPosixStreamWriter::write(hkPosixStreamWriter *this,void *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = 0;
  if (-1 < *(int *)(this + 0xc)) {
    uVar1 = ::write(*(int *)(this + 0xc),param_1,(long)param_2);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 < 1) {
      close(this);
    }
  }
  return uVar2;
}

