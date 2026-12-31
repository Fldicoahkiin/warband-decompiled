// hkMemoryMeshVertexBuffer::clone()  Linux 0x11d17a0

/* hkMemoryMeshVertexBuffer::clone() */

hkMemoryMeshVertexBuffer * __thiscall
hkMemoryMeshVertexBuffer::clone(hkMemoryMeshVertexBuffer *this)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  hkMemoryMeshVertexBuffer *this_00;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  
  if (this[0x1ad] != (hkMemoryMeshVertexBuffer)0x0) {
    if (*(short *)(this + 10) != 0) {
      do {
        uVar10 = *(uint *)(this + 8);
        LOCK();
        bVar11 = uVar10 == *(uint *)(this + 8);
        if (bVar11) {
          *(uint *)(this + 8) = uVar10 + 1 & 0xffff | uVar10 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    return this;
  }
  this_00 = (hkMemoryMeshVertexBuffer *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1b0);
  hkMemoryMeshVertexBuffer(this_00,(hkVertexFormat *)(this + 0xc),*(int *)(this + 0x1a8));
  iVar1 = *(int *)(this + 0x1a0);
  puVar4 = *(undefined8 **)(this + 400);
  puVar7 = *(undefined8 **)(this_00 + 400);
  iVar2 = *(int *)(this + 0x1a8);
  uVar10 = iVar1 * iVar2 + 0xf >> 4;
  if (0 < (int)uVar10) {
    if ((puVar7 < puVar4 + 2 && puVar4 < puVar7 + 2) || (uVar10 < 3)) {
      uVar5 = 0;
      puVar8 = puVar4 + 2;
      puVar9 = puVar7 + 2;
      while( true ) {
        uVar3 = puVar4[1];
        uVar5 = uVar5 + 1;
        *puVar7 = *puVar4;
        puVar7[1] = uVar3;
        if (uVar5 == uVar10) break;
        puVar4 = puVar8;
        puVar7 = puVar9;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      }
    }
    else {
      lVar6 = 0;
      do {
        uVar3 = ((undefined8 *)((long)puVar4 + lVar6))[1];
        *(undefined8 *)((long)puVar7 + lVar6) = *(undefined8 *)((long)puVar4 + lVar6);
        ((undefined8 *)((long)puVar7 + lVar6))[1] = uVar3;
        lVar6 = lVar6 + 0x10;
      } while (lVar6 != ((ulong)(uVar10 - 1) + 1) * 0x10);
    }
  }
  *(int *)(this_00 + 0x198) = iVar1 * iVar2;
  return this_00;
}

