// hkPosixStreamWriter::seek(int, hkStreamWriter::SeekWhence)  Linux 0x10fce90

/* hkPosixStreamWriter::seek(int, hkStreamWriter::SeekWhence) */

bool __thiscall hkPosixStreamWriter::seek(hkPosixStreamWriter *this,int param_1,int param_3)

{
  __off_t _Var1;
  
  _Var1 = lseek(*(int *)(this + 0xc),(long)param_1,param_3);
  return _Var1 == -1;
}

