// hkxMeshSection::getTriangleIndices(unsigned int, unsigned int&, unsigned int&, unsigned int&) const  Linux 0x13481e0

/* hkxMeshSection::getTriangleIndices(unsigned int, unsigned int&, unsigned int&, unsigned int&)
   const */

void __thiscall
hkxMeshSection::getTriangleIndices
          (hkxMeshSection *this,uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  hkxIndexBuffer *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  uVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      this_00 = *(hkxIndexBuffer **)(*(long *)(this + 0x18) + lVar4);
      iVar1 = hkxIndexBuffer::getNumTriangles(this_00);
      if (param_1 < iVar1 + uVar2) {
        hkxIndexBuffer::getTriangleIndices(this_00,param_1 - uVar2,param_2,param_3,param_4);
        return;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
      uVar2 = iVar1 + uVar2;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  return;
}

