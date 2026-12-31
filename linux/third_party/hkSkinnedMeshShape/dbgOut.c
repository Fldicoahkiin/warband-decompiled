// hkSkinnedMeshShape::dbgOut() const  Linux 0x11dc140

/* hkSkinnedMeshShape::dbgOut() const */

void __thiscall hkSkinnedMeshShape::dbgOut(hkSkinnedMeshShape *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  undefined4 *puVar17;
  long in_FS_OFFSET;
  bool bVar18;
  uint uStack_7d0;
  long *plStack_7c8;
  ushort uStack_7c0;
  short sStack_7be;
  long lStack_7b8;
  int iStack_7b0;
  uint uStack_7ac;
  uint uStack_7a8;
  int iStack_7a4;
  undefined1 uStack_7a0;
  undefined1 uStack_79f;
  undefined4 uStack_79c;
  long lStack_798;
  int iStack_790;
  int iStack_78c;
  hkErrStream ahStack_788 [32];
  uint uStack_768;
  int iStack_764;
  int iStack_760;
  int iStack_75c;
  ushort uStack_758;
  ushort uStack_756;
  undefined1 auStack_738 [20];
  char cStack_724;
  long lStack_720;
  long *plStack_718;
  hkVertexFormat ahStack_6f8 [272];
  hkErrStream local_5e8 [784];
  undefined1 *local_2d8;
  undefined4 local_2d0;
  uint local_2cc;
  undefined1 local_2c8 [128];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2d8 = local_2c8;
  local_2cc = 0x80000080;
  local_2d0 = 1;
  local_2c8[0] = 0;
  uVar5 = (**(code **)(*(long *)this + 0x28))();
  uVar6 = (**(code **)(*(long *)this + 0x48))(this);
  hkErrStream::hkErrStream(local_5e8,local_248,0x200);
  hkOstream::operator<<
            ((hkOstream *)local_5e8,"---------------------------------------------------");
  hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x3e);
  hkErrStream::~hkErrStream(local_5e8);
  hkStringBuf::printf((char *)&local_2d8,"Num bone sections: %d. Num parts: %d.",(ulong)uVar5,
                      (ulong)uVar6);
  hkErrStream::hkErrStream(local_5e8,local_248,0x200);
  hkOstream::operator<<((hkOstream *)local_5e8,(hkStringBuf *)&local_2d8);
  hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x40);
  hkErrStream::~hkErrStream(local_5e8);
  uStack_7d0 = 0;
  if (0 < (int)uVar5) {
    do {
      uVar16 = 0;
      BoneSection::BoneSection((BoneSection *)&plStack_7c8);
      (**(code **)(*(long *)this + 0x30))(this,uStack_7d0,&plStack_7c8);
      plVar3 = plStack_7c8;
      iStack_7b0 = 0;
      lStack_7b8 = 0;
      uStack_7ac = 0x80000000;
      uVar7 = (**(code **)(*plStack_7c8 + 0x28))(plStack_7c8);
      hkStringBuf::printf((char *)&local_2d8,
                          "Bone section %d. Start boneSet %d, numBoneSets %d. Num sections %d",
                          (ulong)uStack_7d0,(ulong)uStack_7c0,(ulong)(uint)(int)sStack_7be,
                          (ulong)uVar7);
      hkErrStream::hkErrStream(local_5e8,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_5e8,(hkStringBuf *)&local_2d8);
      hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x4b);
      hkErrStream::~hkErrStream(local_5e8);
      if (0 < (int)uVar6) {
        do {
          (**(code **)(*(long *)this + 0x50))(this,uVar16,&uStack_768);
          if ((uStack_7c0 <= uStack_758) &&
             ((int)(uint)uStack_758 < (int)((uint)uStack_7c0 + (int)sStack_7be))) {
            (**(code **)(*plVar3 + 0x30))(plVar3,uStack_756,3,auStack_738);
            hkStringBuf::printf((char *)&local_2d8,
                                "Part %d. BoneSet %d. Sub-mesh %d. Start vertex %d. NumVerts %d. Start Index %d. NumIndices %d."
                                ,uVar16,(ulong)uStack_758,(ulong)uStack_756,(ulong)uStack_768,
                                iStack_764,iStack_760,iStack_75c);
            hkErrStream::hkErrStream(local_5e8,local_248,0x200);
            hkOstream::operator<<((hkOstream *)local_5e8,(hkStringBuf *)&local_2d8);
            hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x5a);
            hkErrStream::~hkErrStream(local_5e8);
            plVar4 = plStack_718;
            uStack_7a0 = 0;
            uStack_79f = 0;
            uStack_79c = 1;
            uStack_7a8 = uStack_768;
            iStack_7a4 = iStack_764;
            (**(code **)(*plStack_718 + 0x48))(plStack_718,&uStack_7a8,local_5e8);
            hkVertexFormat::hkVertexFormat(ahStack_6f8);
            (**(code **)(*plVar4 + 0x38))(plVar4,ahStack_6f8);
            uVar8 = hkVertexFormat::findElementIndex(ahStack_6f8,1,0);
            iVar14 = iStack_764;
            if ((int)(uStack_7ac & 0x3fffffff) < iStack_764) {
              iVar9 = (uStack_7ac & 0x3fffffff) * 2;
              iVar15 = iStack_764;
              if (iStack_764 <= iVar9) {
                iVar15 = iVar9;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_7b8,iVar15,
                         0x10);
            }
            iVar9 = iStack_764 * 4;
            iStack_790 = 0;
            lStack_798 = 0;
            iStack_78c = -0x80000000;
            iStack_7b0 = iVar14;
            if (0 < iVar9) {
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&lStack_798,iVar9,4
                        );
            }
            iStack_790 = iVar9;
            (**(code **)(*plVar4 + 0x58))(plVar4,local_5e8,uVar8,lStack_798);
            lVar10 = 0;
            iVar14 = 0;
            if (0 < iStack_764) {
              do {
                iVar14 = iVar14 + 1;
                puVar17 = (undefined4 *)(lStack_798 + lVar10);
                uVar8 = puVar17[1];
                uVar1 = puVar17[2];
                uVar2 = puVar17[3];
                puVar13 = (undefined4 *)(lStack_7b8 + lVar10);
                lVar10 = lVar10 + 0x10;
                *puVar13 = *puVar17;
                puVar13[1] = uVar8;
                puVar13[2] = uVar1;
                puVar13[3] = uVar2;
              } while (iVar14 < iStack_764);
              if (0 < iStack_764) {
                lVar10 = 0;
                iVar14 = 0;
                do {
                  pfVar11 = (float *)(lStack_7b8 + lVar10);
                  lVar10 = lVar10 + 0x10;
                  hkStringBuf::printf((char *)&local_2d8,SUB84((double)*pfVar11,0),
                                      (double)pfVar11[1],(double)pfVar11[2],"Vtx %d.\t(%f, %f, %f)",
                                      (ulong)(uStack_768 + iVar14));
                  iVar14 = iVar14 + 1;
                  hkErrStream::hkErrStream(ahStack_788,local_248,0x200);
                  hkOstream::operator<<((hkOstream *)ahStack_788,(hkStringBuf *)&local_2d8);
                  hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x76);
                  hkErrStream::~hkErrStream(ahStack_788);
                } while (iVar14 < iStack_764);
              }
            }
            iStack_790 = 0;
            if (-1 < iStack_78c) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,lStack_798,iStack_78c << 2);
            }
            (**(code **)(*plVar4 + 0x78))(plVar4,local_5e8);
            lVar10 = lStack_720;
            if (cStack_724 == '\x01') {
              iVar14 = 0;
              if (0 < iStack_75c) {
                do {
                  iVar9 = iStack_760 + iVar14;
                  iVar14 = iVar14 + 3;
                  lVar12 = (long)iVar9;
                  hkStringBuf::printf((char *)&local_2d8,"Tri (%d, %d, %d).",
                                      (ulong)(uint)(int)*(short *)(lVar10 + lVar12 * 2),
                                      (ulong)(uint)(int)*(short *)(lVar10 + 2 + lVar12 * 2),
                                      (ulong)(uint)(int)*(short *)(lVar10 + 4 + lVar12 * 2));
                  hkErrStream::hkErrStream(local_5e8,local_248,0x200);
                  hkOstream::operator<<((hkOstream *)local_5e8,(hkStringBuf *)&local_2d8);
                  hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x88);
                  hkErrStream::~hkErrStream(local_5e8);
                } while (iVar14 < iStack_75c);
              }
            }
            else if ((cStack_724 == '\x02') && (0 < iStack_75c)) {
              iVar14 = 0;
              do {
                iVar9 = iStack_760 + iVar14;
                iVar14 = iVar14 + 3;
                lVar12 = (long)iVar9;
                hkStringBuf::printf((char *)&local_2d8,"Tri (%d, %d, %d).",
                                    (ulong)*(uint *)(lVar10 + lVar12 * 4),
                                    (ulong)*(uint *)(lVar10 + 4 + lVar12 * 4),
                                    (ulong)*(uint *)(lVar10 + 8 + lVar12 * 4));
                hkErrStream::hkErrStream(local_5e8,local_248,0x200);
                hkOstream::operator<<((hkOstream *)local_5e8,(hkStringBuf *)&local_2d8);
                hkErrorFwd::messageReport(-1,local_248,"Mesh/Skin/hkSkinnedMeshShape.cpp",0x94);
                hkErrStream::~hkErrStream(local_5e8);
              } while (iVar14 < iStack_75c);
            }
            (**(code **)(*plVar3 + 0x38))(plVar3,auStack_738);
          }
          uVar7 = (int)uVar16 + 1;
          uVar16 = (ulong)uVar7;
        } while (uVar7 != uVar6);
      }
      iStack_7b0 = 0;
      if (-1 < (int)uStack_7ac) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,lStack_7b8,uStack_7ac << 4);
      }
      uStack_7ac = 0x80000000;
      lStack_7b8 = 0;
      if ((plStack_7c8 != (long *)0x0) && (*(short *)((long)plStack_7c8 + 10) != 0)) {
        do {
          uVar7 = *(uint *)(plStack_7c8 + 1);
          LOCK();
          bVar18 = uVar7 == *(uint *)(plStack_7c8 + 1);
          if (bVar18) {
            *(uint *)(plStack_7c8 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
        if ((short)(uVar7 - 1) == 0) {
          (**(code **)(*plStack_7c8 + 0x20))();
        }
      }
      uStack_7d0 = uStack_7d0 + 1;
    } while (uStack_7d0 != uVar5);
  }
  local_2d0 = 0;
  if (-1 < (int)local_2cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_2d8,local_2cc & 0x3fffffff);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

