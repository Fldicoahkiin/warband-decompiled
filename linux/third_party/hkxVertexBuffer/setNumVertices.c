// hkxVertexBuffer::setNumVertices(int, hkxVertexDescription const&)  Linux 0x1344530

/* hkxVertexBuffer::setNumVertices(int, hkxVertexDescription const&) */

void __thiscall
hkxVertexBuffer::setNumVertices(hkxVertexBuffer *this,int param_1,hkxVertexDescription *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  
  if ((*(int *)(this + 0x60) != param_1) ||
     (cVar5 = hkxVertexDescription::operator==(param_2,(hkxVertexDescription *)(this + 0x78)),
     cVar5 == '\0')) {
    lVar7 = *(long *)(this + 0x78);
    uVar6 = *(int *)(this + 0x80) - 1;
    if (-1 < (int)uVar6) {
      lVar11 = 0;
      do {
        lVar2 = lVar11 + 0x10;
        lVar11 = lVar11 + -0x18;
        hkStringPtr::~hkStringPtr((hkStringPtr *)(lVar2 + lVar7 + (long)(int)uVar6 * 0x18));
      } while (lVar11 != (ulong)uVar6 * -0x18 + -0x18);
    }
    lVar7 = 0;
    iVar10 = 0;
    *(undefined4 *)(this + 0x80) = 0;
    VertexData::clear((VertexData *)(this + 0x10));
    if (0 < *(int *)(param_2 + 8)) {
      do {
        while( true ) {
          uVar6 = *(uint *)(this + 0x80);
          lVar11 = *(long *)param_2 + lVar7;
          if (uVar6 == (*(uint *)(this + 0x84) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x78,0x18);
            uVar6 = *(uint *)(this + 0x80);
          }
          puVar1 = (undefined4 *)(*(long *)(this + 0x78) + (long)(int)uVar6 * 0x18);
          *puVar1 = 0;
          *(undefined2 *)(puVar1 + 1) = 0;
          *(undefined2 *)((long)puVar1 + 6) = 0;
          puVar1[2] = 0;
          hkStringPtr::hkStringPtr((hkStringPtr *)(puVar1 + 4),"");
          iVar8 = *(int *)(this + 0x80);
          *(int *)(this + 0x80) = iVar8 + 1;
          puVar1 = (undefined4 *)(*(long *)(this + 0x78) + (long)iVar8 * 0x18);
          *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(lVar11 + 4);
          *(undefined2 *)((long)puVar1 + 6) = *(undefined2 *)(lVar11 + 6);
          *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(lVar11 + 0xc);
          hkStringPtr::operator=((hkStringPtr *)(puVar1 + 4),(hkStringPtr *)(lVar11 + 0x10));
          uVar4 = *(ushort *)(lVar11 + 4);
          if (uVar4 != 2) break;
          *puVar1 = *(undefined4 *)(this + 0x70);
          *(uint *)(this + 0x70) = *(int *)(this + 0x70) + (uint)*(byte *)(lVar11 + 0xc) * 2;
LAB_013445e8:
          iVar10 = iVar10 + 1;
          lVar7 = lVar7 + 0x18;
          if (*(int *)(param_2 + 8) <= iVar10) goto LAB_01344700;
        }
        if (uVar4 < 3) {
          if (uVar4 == 1) {
            *puVar1 = *(undefined4 *)(this + 0x74);
            *(uint *)(this + 0x74) = *(int *)(this + 0x74) + (uint)*(byte *)(lVar11 + 0xc);
          }
          goto LAB_013445e8;
        }
        if (uVar4 == 3) {
          *puVar1 = *(undefined4 *)(this + 0x6c);
          *(uint *)(this + 0x6c) = *(int *)(this + 0x6c) + (uint)*(byte *)(lVar11 + 0xc) * 4;
          goto LAB_013445e8;
        }
        if (uVar4 != 4) goto LAB_013445e8;
        if ((byte)(*(byte *)(lVar11 + 0xc) - 3) < 2) {
          *puVar1 = *(undefined4 *)(this + 100);
          *(int *)(this + 100) = *(int *)(this + 100) + 0x10;
          goto LAB_013445e8;
        }
        if (2 < *(byte *)(lVar11 + 0xc)) goto LAB_013445e8;
        iVar10 = iVar10 + 1;
        lVar7 = lVar7 + 0x18;
        *puVar1 = *(undefined4 *)(this + 0x68);
        *(uint *)(this + 0x68) = *(int *)(this + 0x68) + (uint)*(byte *)(lVar11 + 0xc) * 4;
      } while (iVar10 < *(int *)(param_2 + 8));
    }
LAB_01344700:
    iVar10 = *(int *)(this + 0x80);
    lVar7 = 0;
    iVar8 = 0;
    if (0 < iVar10) {
      do {
        while( true ) {
          lVar11 = *(long *)(this + 0x78) + lVar7;
          uVar4 = *(ushort *)(lVar11 + 4);
          if (uVar4 != 2) break;
          *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(this + 0x70);
          iVar10 = *(int *)(this + 0x80);
LAB_01344730:
          iVar8 = iVar8 + 1;
          lVar7 = lVar7 + 0x18;
          if (iVar10 <= iVar8) goto LAB_013447a0;
        }
        if (uVar4 < 3) {
          if (uVar4 == 1) {
            *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(this + 0x74);
            iVar10 = *(int *)(this + 0x80);
          }
          goto LAB_01344730;
        }
        if (uVar4 == 3) {
          *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(this + 0x6c);
          iVar10 = *(int *)(this + 0x80);
          goto LAB_01344730;
        }
        if (uVar4 != 4) goto LAB_01344730;
        bVar3 = *(byte *)(*(long *)param_2 + 0xc + lVar7);
        if ((byte)(bVar3 - 3) < 2) {
          *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(this + 100);
          iVar10 = *(int *)(this + 0x80);
          goto LAB_01344730;
        }
        if (2 < bVar3) goto LAB_01344730;
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 0x18;
        *(undefined4 *)(lVar11 + 8) = *(undefined4 *)(this + 0x68);
        iVar10 = *(int *)(this + 0x80);
      } while (iVar8 < iVar10);
    }
LAB_013447a0:
    *(int *)(this + 0x60) = param_1;
    iVar10 = *(int *)(this + 0x74) * param_1;
    if ((int)(*(uint *)(this + 0x5c) & 0x3fffffff) < iVar10) {
      iVar8 = (*(uint *)(this + 0x5c) & 0x3fffffff) * 2;
      if (iVar8 <= iVar10) {
        iVar8 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x50,iVar8,1);
    }
    *(int *)(this + 0x58) = iVar10;
    uVar6 = (uint)(param_1 * *(int *)(this + 0x70)) >> 1;
    if ((*(uint *)(this + 0x4c) & 0x3fffffff) < uVar6) {
      uVar9 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,uVar9,2);
    }
    *(uint *)(this + 0x48) = uVar6;
    uVar6 = (uint)(param_1 * *(int *)(this + 0x6c)) >> 2;
    if ((*(uint *)(this + 0x3c) & 0x3fffffff) < uVar6) {
      uVar9 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,uVar9,4);
    }
    *(uint *)(this + 0x38) = uVar6;
    uVar6 = (uint)(param_1 * *(int *)(this + 0x68)) >> 2;
    if ((*(uint *)(this + 0x2c) & 0x3fffffff) < uVar6) {
      uVar9 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,uVar9,4);
    }
    *(uint *)(this + 0x28) = uVar6;
    uVar6 = (uint)(param_1 * *(int *)(this + 100)) >> 2;
    if ((*(uint *)(this + 0x1c) & 0x3fffffff) < uVar6) {
      uVar9 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
      if (uVar9 <= uVar6) {
        uVar9 = uVar6;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(VertexData *)(this + 0x10)
                 ,uVar9,4);
    }
    *(uint *)(this + 0x18) = uVar6;
  }
  return;
}

