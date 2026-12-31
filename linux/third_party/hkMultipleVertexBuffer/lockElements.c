// hkMultipleVertexBuffer::_lockElements(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11d9c60

/* hkMultipleVertexBuffer::_lockElements(hkMeshVertexBuffer::LockInput const&,
   hkMeshVertexBuffer::LockedVertices&) */

int __thiscall
hkMultipleVertexBuffer::_lockElements
          (hkMultipleVertexBuffer *this,LockInput *param_1,LockedVertices *param_2)

{
  LockedElement *pLVar1;
  LockedVertices *pLVar2;
  LockedElement LVar3;
  uint uVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  hkMemoryMeshVertexBuffer *this_00;
  long lVar9;
  LockedElement *pLVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  LockedElement *pLVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *in_FS_OFFSET;
  bool bVar18;
  int local_21c;
  undefined8 local_218;
  undefined4 local_210;
  hkVertexFormat local_1f8 [256];
  int local_f8;
  int local_e8;
  uint auStack_e4 [32];
  LockedElement local_64 [36];
  long local_40;
  
  bVar6 = 0;
  lVar16 = 0;
  iVar14 = 0;
  local_40 = in_FS_OFFSET[5];
  if (0 < *(int *)(this + 0x140)) {
    do {
      iVar14 = iVar14 + 1;
      puVar8 = (undefined8 *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
      puVar12 = puVar8;
      for (lVar9 = 0x62; lVar9 != 0; lVar9 = lVar9 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + (ulong)bVar6 * -2 + 1;
      }
      *(undefined8 **)(*(long *)(this + 0x138) + 8 + lVar16) = puVar8;
      lVar16 = lVar16 + 0x18;
    } while (iVar14 < *(int *)(this + 0x140));
  }
  local_21c = *(int *)(param_1 + 4);
  iVar14 = *(int *)(this + 0x118);
  if (local_21c < 0) {
    local_21c = *(int *)(this + 0x148) - *(int *)param_1;
  }
  pLVar10 = *(LockedElement **)(this + 0x110);
  iVar7 = iVar14;
  if (1 < iVar14) {
    hkAlgorithm::
    quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>
              (pLVar10,0,iVar14 + -1,_less);
    pLVar10 = *(LockedElement **)(this + 0x110);
    iVar7 = *(int *)(this + 0x118);
  }
  pLVar1 = pLVar10 + (long)iVar7 * 7;
  if (pLVar10 < pLVar1) {
    while( true ) {
      pLVar15 = pLVar10 + 7;
      if (pLVar15 < pLVar1) {
        LVar3 = pLVar10[7];
        while ((*pLVar10 == LVar3 && (pLVar15 = pLVar15 + 7, pLVar15 < pLVar1))) {
          LVar3 = *pLVar15;
        }
      }
      puVar12 = (undefined8 *)(*(long *)(this + 0x138) + (ulong)(byte)*pLVar10 * 0x18);
      local_e8 = ((int)pLVar15 - (int)pLVar10) * -0x49249249;
      if (0 < local_e8) {
        pLVar10 = pLVar10 + 1;
        lVar16 = 0;
        do {
          auStack_e4[lVar16] = (uint)(byte)*pLVar10;
          local_64[lVar16] = pLVar10[3];
          pLVar10[1] = SUB81(lVar16,0);
          lVar16 = lVar16 + 1;
          pLVar10 = pLVar10 + 7;
        } while (lVar16 != (ulong)(local_e8 - 1) + 1);
      }
      puVar8 = (undefined8 *)puVar12[1];
      if (puVar8 == (undefined8 *)0x0) {
        puVar8 = (undefined8 *)
                 (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x310);
        puVar13 = puVar8;
        for (lVar16 = 0x62; lVar16 != 0; lVar16 = lVar16 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + (ulong)bVar6 * -2 + 1;
        }
        puVar12[1] = puVar8;
      }
      iVar7 = (**(code **)(*(long *)*puVar12 + 0x50))((long *)*puVar12,param_1,&local_e8,puVar8);
      if (iVar7 != 1) {
        _unlockVertexBuffers(this);
        goto LAB_011da145;
      }
      *(undefined1 *)(puVar12 + 2) = 1;
      if (pLVar1 <= pLVar15) break;
      pLVar10 = pLVar15;
    }
  }
  param_2[0x308] = (LockedVertices)0x0;
  *(int *)(param_2 + 0x300) = iVar14;
  *(int *)(param_2 + 0x304) = local_21c;
  hkVertexFormat::hkVertexFormat(local_1f8);
  if (0 < iVar14) {
    lVar9 = 0;
    lVar16 = ((ulong)(iVar14 - 1) + 1) * 7;
    do {
      while( true ) {
        pbVar11 = (byte *)(*(long *)(this + 0x110) + lVar9);
        uVar17 = (ulong)pbVar11[3];
        puVar12 = (undefined8 *)
                  (*(long *)(*(long *)(this + 0x138) + (ulong)*pbVar11 * 0x18 + 8) +
                  (ulong)pbVar11[2] * 0x18);
        pLVar2 = param_2 + (ulong)pbVar11[5] * 0x18;
        if ((*(hkMultipleVertexBuffer *)((long)puVar12 + 0xc) != this[uVar17 * 8 + 0xc]) ||
           (this[uVar17 * 8 + 0xd] != *(hkMultipleVertexBuffer *)((long)puVar12 + 0xd))) break;
        lVar9 = lVar9 + 7;
        *(undefined8 *)pLVar2 = *puVar12;
        *(undefined8 *)(pLVar2 + 8) = puVar12[1];
        *(undefined4 *)(pLVar2 + 0x10) = *(undefined4 *)(puVar12 + 2);
        pbVar11[6] = 0xff;
        if (lVar9 == lVar16) goto LAB_011d9f83;
      }
      if ((*(hkMultipleVertexBuffer *)((long)puVar12 + 0xc) == (hkMultipleVertexBuffer)0xb) &&
         (((*(char *)((long)puVar12 + 0xd) == '\x01' &&
           (this[uVar17 * 8 + 0xc] == (hkMultipleVertexBuffer)0xa)) &&
          ((byte)this[uVar17 * 8 + 0xd] < 5)))) {
        *(undefined8 *)pLVar2 = *puVar12;
        *(undefined8 *)(pLVar2 + 8) = puVar12[1];
        *(undefined4 *)(pLVar2 + 0x10) = *(undefined4 *)(puVar12 + 2);
        pLVar2[0xc] = *(LockedVertices *)(this + uVar17 * 8 + 0xc);
        pLVar2[0xd] = *(LockedVertices *)(this + uVar17 * 8 + 0xd);
        pbVar11[6] = 0xff;
      }
      else {
        hkVertexFormat::addElement(local_1f8,(Element *)(this + uVar17 * 8 + 0xc));
        pbVar11[6] = 0;
        *(undefined8 *)(pLVar2 + 0xc) = *(undefined8 *)(this + uVar17 * 8 + 0xc);
      }
      lVar9 = lVar9 + 7;
    } while (lVar9 != lVar16);
  }
LAB_011d9f83:
  if (0 < local_f8) {
    hkVertexFormat::makeCanonicalOrder(local_1f8);
    this_00 = (hkMemoryMeshVertexBuffer *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1b0);
    hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer(this_00,local_1f8,local_21c);
    if ((this_00 != (hkMemoryMeshVertexBuffer *)0x0) && (*(short *)(this_00 + 10) != 0)) {
      do {
        uVar4 = *(uint *)(this_00 + 8);
        LOCK();
        bVar18 = uVar4 == *(uint *)(this_00 + 8);
        if (bVar18) {
          *(uint *)(this_00 + 8) = uVar4 + 1 & 0xffff | uVar4 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar18);
    }
    plVar5 = *(long **)(this + 0x120);
    if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
      do {
        uVar4 = *(uint *)(plVar5 + 1);
        LOCK();
        bVar18 = uVar4 == *(uint *)(plVar5 + 1);
        if (bVar18) {
          *(uint *)(plVar5 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar18);
      if ((short)(uVar4 - 1) == 0) {
        (**(code **)(*plVar5 + 0x20))();
      }
    }
    *(hkMemoryMeshVertexBuffer **)(this + 0x120) = this_00;
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar4 = *(uint *)(this_00 + 8);
        LOCK();
        bVar18 = uVar4 == *(uint *)(this_00 + 8);
        if (bVar18) {
          *(uint *)(this_00 + 8) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar18);
      if ((short)(uVar4 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
    }
    if (0 < iVar14) {
      lVar16 = 0;
      do {
        pbVar11 = (byte *)(*(long *)(this + 0x110) + lVar16);
        if (-1 < (char)pbVar11[6]) {
          bVar6 = hkVertexFormat::findElementIndex
                            (local_1f8,this[(ulong)pbVar11[3] * 8 + 0xe],
                             this[(ulong)pbVar11[3] * 8 + 0xf]);
          pbVar11[6] = bVar6;
          hkMemoryMeshVertexBuffer::getLockedVerticesBuffer
                    (*(hkMemoryMeshVertexBuffer **)(this + 0x120),(int)(char)bVar6,
                     (Buffer *)&local_218);
          if ((pbVar11[4] & 4) == 0) {
            hkMeshVertexBufferUtil::convert
                      ((Buffer *)
                       (*(long *)(*(long *)(this + 0x138) + (ulong)*pbVar11 * 0x18 + 8) +
                       (ulong)pbVar11[2] * 0x18),(Buffer *)&local_218,local_21c);
          }
          bVar6 = pbVar11[5];
          *(undefined8 *)(param_2 + (ulong)bVar6 * 0x18) = local_218;
          *(undefined4 *)(param_2 + (ulong)bVar6 * 0x18 + 8) = local_210;
        }
        lVar16 = lVar16 + 7;
      } while (lVar16 != ((ulong)(iVar14 - 1) + 1) * 7);
    }
  }
  this[0x14c] = (hkMultipleVertexBuffer)0x1;
  iVar7 = 1;
LAB_011da145:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar7;
}

