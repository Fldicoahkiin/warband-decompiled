// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::hkMapBase  macOS 0x100808460

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::hkMapBase(void*, int) */

void __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::hkMapBase
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,void *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  
  uVar1 = (uint)param_2 >> 4;
  *(void **)this = param_1;
  *(undefined4 *)(this + 8) = 0x80000000;
  *(uint *)(this + 0xc) = uVar1 - 1;
  if (uVar1 != 0) {
    *(undefined8 *)param_1 = 0xffffffffffffffff;
    lVar2 = 0x10;
    if (0x1f < (uint)param_2) {
      iVar3 = 1;
      do {
        *(undefined8 *)(*(long *)this + lVar2) = 0xffffffffffffffff;
        lVar2 = lVar2 + 0x10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar1);
    }
  }
  return;
}

