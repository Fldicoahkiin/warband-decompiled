// hkPosixStreamReader::seek(int, hkSeekableStreamReader::SeekWhence)  Linux 0x10fcc10

/* hkPosixStreamReader::seek(int, hkSeekableStreamReader::SeekWhence) */

uint __thiscall hkPosixStreamReader::seek(hkPosixStreamReader *this,int param_1,int param_3)

{
  __off_t _Var1;
  
  _Var1 = lseek(*(int *)(this + 0xc),(long)param_1,param_3);
  this[0x10] = (hkPosixStreamReader)((char)(_Var1 >> 0x3f) + '\x01');
  return (uint)(_Var1 >> 0x3f) & 1;
}

