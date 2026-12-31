// hkMemoryMeshVertexBuffer::getLockedVertices(int, int, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11d19a0

/* hkMemoryMeshVertexBuffer::getLockedVertices(int, int, hkMeshVertexBuffer::LockedVertices&) */

void __thiscall
hkMemoryMeshVertexBuffer::getLockedVertices
          (hkMemoryMeshVertexBuffer *this,int param_1,int param_2,LockedVertices *param_3)

{
  LockedVertices *pLVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 < 0) {
    param_2 = *(int *)(this + 0x1a8) - param_1;
  }
  iVar3 = *(int *)(this + 0x1a0);
  lVar5 = *(long *)(this + 400);
  param_3[0x308] = (LockedVertices)0x1;
  *(int *)(param_3 + 0x304) = param_2;
  iVar4 = *(int *)(this + 0x10c);
  *(int *)(param_3 + 0x300) = iVar4;
  if (0 < iVar4) {
    lVar6 = 0;
    do {
      pLVar1 = param_3 + (long)(int)lVar6 * 0x18;
      *(long *)pLVar1 = (long)*(int *)(this + lVar6 * 4 + 0x110) + param_1 * iVar3 + lVar5;
      *(undefined4 *)(pLVar1 + 8) = *(undefined4 *)(this + 0x1a0);
      lVar2 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      *(undefined8 *)(pLVar1 + 0xc) = *(undefined8 *)(this + lVar2 + 0xc);
    } while (lVar6 != (ulong)(iVar4 - 1) + 1);
  }
  return;
}

