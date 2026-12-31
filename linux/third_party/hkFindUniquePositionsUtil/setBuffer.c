// hkFindUniquePositionsUtil::setBuffer(void*, int)  Linux 0x11cc0e0

/* hkFindUniquePositionsUtil::setBuffer(void*, int) */

void __thiscall
hkFindUniquePositionsUtil::setBuffer(hkFindUniquePositionsUtil *this,void *param_1,int param_2)

{
  int iVar1;
  
  *(void **)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(uint *)(this + 0xc) = param_2 | 0x80000000U;
  *(undefined4 *)(this + 0x28) = 0;
  *(long *)(this + 0x20) = (long)param_1 + (long)(param_2 * 0x10);
  *(uint *)(this + 0x2c) = param_2 | 0x80000000U;
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getSizeInBytesFor
                    (param_2);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (void *)((long)(int)((param_2 * 8 + 0xfU & 0xfffffff0) + param_2 * 0x10) +
                     (long)param_1),iVar1);
  return;
}

