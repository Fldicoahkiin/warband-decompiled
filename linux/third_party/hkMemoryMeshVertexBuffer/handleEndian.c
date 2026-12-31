// hkMemoryMeshVertexBuffer::handleEndian()  Linux 0x11d1360

/* hkMemoryMeshVertexBuffer::handleEndian() */

void __thiscall hkMemoryMeshVertexBuffer::handleEndian(hkMemoryMeshVertexBuffer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  iVar8 = 0;
  lVar7 = *(long *)(this + 400);
  if (*(int *)(this + 0x1a8) < 1) {
    return;
  }
  do {
    if (0 < *(int *)(this + 0x10c)) {
      lVar6 = 0;
      do {
        iVar5 = (int)lVar6;
        iVar4 = 0;
        puVar3 = (undefined1 *)(*(int *)(this + lVar6 * 4 + 0x110) + lVar7);
        if (this[lVar6 * 8 + 0xd] != (hkMemoryMeshVertexBuffer)0x0) {
          do {
            switch(this[(long)iVar5 * 8 + 0xc]) {
            case (hkMemoryMeshVertexBuffer)0x3:
            case (hkMemoryMeshVertexBuffer)0x4:
            case (hkMemoryMeshVertexBuffer)0x9:
              uVar1 = puVar3[1];
              puVar3[1] = *puVar3;
              *puVar3 = uVar1;
              puVar3 = puVar3 + 2;
              break;
            case (hkMemoryMeshVertexBuffer)0x5:
            case (hkMemoryMeshVertexBuffer)0x6:
            case (hkMemoryMeshVertexBuffer)0x7:
            case (hkMemoryMeshVertexBuffer)0x8:
            case (hkMemoryMeshVertexBuffer)0xa:
              uVar1 = puVar3[3];
              puVar3[3] = *puVar3;
              *puVar3 = uVar1;
              uVar1 = puVar3[2];
              puVar3[2] = puVar3[1];
              puVar3[1] = uVar1;
              puVar3 = puVar3 + 4;
              break;
            case (hkMemoryMeshVertexBuffer)0xb:
              uVar1 = puVar3[3];
              puVar3[3] = *puVar3;
              uVar2 = puVar3[1];
              *puVar3 = uVar1;
              puVar3[1] = puVar3[2];
              puVar3[2] = uVar2;
              uVar1 = puVar3[7];
              puVar3[7] = puVar3[4];
              puVar3[4] = uVar1;
              uVar1 = puVar3[6];
              puVar3[6] = puVar3[5];
              puVar3[5] = uVar1;
              uVar1 = puVar3[0xb];
              puVar3[0xb] = puVar3[8];
              puVar3[8] = uVar1;
              uVar1 = puVar3[10];
              puVar3[10] = puVar3[9];
              puVar3[9] = uVar1;
              uVar1 = puVar3[0xf];
              puVar3[0xf] = puVar3[0xc];
              puVar3[0xc] = uVar1;
              uVar1 = puVar3[0xd];
              puVar3[0xd] = puVar3[0xe];
              puVar3[0xe] = uVar1;
              puVar3 = puVar3 + 0x10;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)(uint)(byte)this[lVar6 * 8 + 0xd]);
        }
        lVar6 = lVar6 + 1;
      } while (iVar5 + 1 < *(int *)(this + 0x10c));
    }
    iVar8 = iVar8 + 1;
    lVar7 = lVar7 + *(int *)(this + 0x1a0);
  } while (iVar8 < *(int *)(this + 0x1a8));
  return;
}

