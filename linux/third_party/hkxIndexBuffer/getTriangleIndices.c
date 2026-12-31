// hkxIndexBuffer::getTriangleIndices(unsigned int, unsigned int&, unsigned int&, unsigned int&)  Linux 0x134a820

/* hkxIndexBuffer::getTriangleIndices(unsigned int, unsigned int&, unsigned int&, unsigned int&) */

undefined8 __thiscall
hkxIndexBuffer::getTriangleIndices
          (hkxIndexBuffer *this,uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  
  if (*(int *)(this + 0x18) == 0) {
    if (*(int *)(this + 0x28) != 0) {
      if (this[0xc] == (hkxIndexBuffer)0x1) {
        iVar1 = param_1 * 3;
        *param_2 = *(uint *)(*(long *)(this + 0x20) + (long)iVar1 * 4);
        *param_3 = *(uint *)(*(long *)(this + 0x20) + (long)(iVar1 + 1) * 4);
        *param_4 = *(uint *)(*(long *)(this + 0x20) + (long)(iVar1 + 2) * 4);
        return 1;
      }
      if (this[0xc] == (hkxIndexBuffer)0x2) {
        *param_2 = *(uint *)(*(long *)(this + 0x20) + (long)(int)param_1 * 4);
        *param_3 = *(uint *)(*(long *)(this + 0x20) + (long)(int)(param_1 + 1) * 4);
        *param_4 = *(uint *)(*(long *)(this + 0x20) + (long)(int)(param_1 + 2) * 4);
        return 1;
      }
    }
  }
  else {
    if (this[0xc] == (hkxIndexBuffer)0x1) {
      iVar1 = param_1 * 3;
      *param_2 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)iVar1 * 2);
      *param_3 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)(iVar1 + 1) * 2);
      *param_4 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)(iVar1 + 2) * 2);
      return 1;
    }
    if (this[0xc] == (hkxIndexBuffer)0x2) {
      *param_2 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)(int)param_1 * 2);
      *param_3 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)(int)(param_1 + 1) * 2);
      *param_4 = (uint)*(ushort *)(*(long *)(this + 0x10) + (long)(int)(param_1 + 2) * 2);
      return 1;
    }
  }
  *param_2 = 0xffffffff;
  *param_3 = 0xffffffff;
  *param_4 = 0xffffffff;
  return 0;
}

