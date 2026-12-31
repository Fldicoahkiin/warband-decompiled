// hkPosixStreamReader::tell() const  Linux 0x10fcbf0

/* hkPosixStreamReader::tell() const */

void __thiscall hkPosixStreamReader::tell(hkPosixStreamReader *this)

{
  lseek(*(int *)(this + 0xc),0,1);
  return;
}

