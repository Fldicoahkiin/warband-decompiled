// hkBinaryPackfileReader::getSectionDataByIndex(int, int) const  Linux 0x11c3340

/* hkBinaryPackfileReader::getSectionDataByIndex(int, int) const */

long __thiscall
hkBinaryPackfileReader::getSectionDataByIndex(hkBinaryPackfileReader *this,int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(this + 0x48) + (long)param_1 * 8);
  if (lVar1 == 0) {
    return 0;
  }
  return lVar1 + param_2;
}

