// hkFindUniquePositionsUtil::getSizeInBytesFor(int)  Linux 0x11cc0b0

/* hkFindUniquePositionsUtil::getSizeInBytesFor(int) */

int hkFindUniquePositionsUtil::getSizeInBytesFor(int param_1)

{
  int iVar1;
  
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getSizeInBytesFor
                    (param_1);
  return (iVar1 + 0xfU & 0xfffffff0) + (param_1 * 8 + 0xfU & 0xfffffff0) + param_1 * 0x10;
}

