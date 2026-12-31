// hkFindUniquePositionsUtil::addPositions(hkVector4f const*, int)  Linux 0x11cbfc0

/* hkFindUniquePositionsUtil::addPositions(hkVector4f const*, int) */

void __thiscall
hkFindUniquePositionsUtil::addPositions
          (hkFindUniquePositionsUtil *this,hkVector4f *param_1,int param_2)

{
  hkVector4f *phVar1;
  
  phVar1 = param_1 + (long)param_2 * 0x10;
  for (; param_1 != phVar1; param_1 = param_1 + 0x10) {
    addPosition(this,param_1);
  }
  return;
}

