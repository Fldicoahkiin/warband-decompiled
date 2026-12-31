// hkBufferedStreamReader::isSeekTellSupported()  Linux 0x11090c0

/* hkBufferedStreamReader::isSeekTellSupported() */

hkBufferedStreamReader * __thiscall
hkBufferedStreamReader::isSeekTellSupported(hkBufferedStreamReader *this)

{
  hkBufferedStreamReader *phVar1;
  
  phVar1 = (hkBufferedStreamReader *)0x0;
  if (*(long *)(this + 0x18) != 0) {
    phVar1 = this;
  }
  return phVar1;
}

