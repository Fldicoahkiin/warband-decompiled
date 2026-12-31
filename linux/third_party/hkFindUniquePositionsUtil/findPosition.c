// hkFindUniquePositionsUtil::findPosition(hkVector4f const&) const  Linux 0x11cc000

/* hkFindUniquePositionsUtil::findPosition(hkVector4f const&) const */

int __thiscall
hkFindUniquePositionsUtil::findPosition(hkFindUniquePositionsUtil *this,hkVector4f *param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x10),
                     (ulong)(((*(uint *)(param_1 + 4) >> 0x10 | *(uint *)(param_1 + 4) << 0x10) ^
                              (*(uint *)(param_1 + 8) >> 3 | *(uint *)(param_1 + 8) << 0x1d) ^
                             *(uint *)param_1) & 0xfffffffe));
  if (iVar2 <= *(int *)(this + 0x1c)) {
    iVar2 = *(int *)((long)iVar2 * 0x10 + *(long *)(this + 0x10) + 8);
    do {
      piVar3 = (int *)(*(long *)(this + 0x20) + (long)iVar2 * 8);
      iVar2 = *piVar3;
      lVar5 = (long)iVar2 * 0x10;
      pfVar1 = (float *)(*(long *)this + lVar5);
      auVar6._4_4_ = -(uint)(pfVar1[1] == *(float *)(param_1 + 4));
      auVar6._0_4_ = -(uint)(*pfVar1 == *(float *)param_1);
      auVar6._8_4_ = -(uint)(pfVar1[2] == *(float *)(param_1 + 8));
      auVar6._12_4_ = -(uint)(pfVar1[3] == *(float *)(param_1 + 0xc));
      uVar4 = movmskps((int)lVar5,auVar6);
      if ((uVar4 & 7) == 7) {
        return iVar2;
      }
      iVar2 = piVar3[1];
    } while (-1 < iVar2);
  }
  return -1;
}

