// hkgpCgo::optimize(hkgpCgo::Config const&, hkGeometry&, hkgpCgo::IProgress*, hkArray<hkgpCgo::ClusterData, hkContainerHeapAllocator>*)  Linux 0x13f6a80

/* hkgpCgo::optimize(hkgpCgo::Config const&, hkGeometry&, hkgpCgo::IProgress*,
   hkArray<hkgpCgo::ClusterData, hkContainerHeapAllocator>*) */

void hkgpCgo::optimize(Config *param_1,hkGeometry *param_2,IProgress *param_3,hkArray *param_4)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  EdgeInfo *pEVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long in_FS_OFFSET;
  pthread_mutexattr_t local_298 [4];
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  ulong local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined **local_228 [2];
  long local_218;
  int local_208;
  long local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> local_1e8 [16];
  long local_1d8;
  int local_1d0;
  int local_1cc;
  undefined8 local_1c0;
  undefined4 local_1b8;
  int local_1b4;
  long local_1a8;
  int local_1a0;
  int local_19c;
  long local_198;
  int local_190;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  int local_17c;
  undefined8 local_178;
  undefined4 local_170;
  int local_16c;
  undefined8 local_168;
  int local_160;
  int local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined4 local_130;
  int local_12c;
  undefined8 local_128;
  undefined4 local_120;
  int local_11c;
  hkgpJobQueue local_118 [168];
  pthread_mutex_t local_70;
  undefined4 local_48;
  long local_40;
  
  bVar3 = true;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    local_288 = 0;
    local_280 = 0x7f7fffee;
    iVar9 = *(int *)(param_2 + 0x28);
    local_278 = 0x7f7fffee;
    local_270 = 0x40490fdb;
    local_268 = 0x33d6bf9500000000;
    local_260 = 0x100000000000000;
    local_258 = local_258 & 0xffffffffff000000;
    local_250 = 0;
    local_248 = 0xb8d1b71700000008;
    local_240 = 0x1013727c5ac;
    local_238 = 0;
    hkgpIndexedMesh::hkgpIndexedMesh((hkgpIndexedMesh *)local_228);
    local_198 = 0;
    local_190 = 0;
    local_18c = -0x80000000;
    local_188 = 0;
    local_180 = 0;
    local_17c = -0x80000000;
    local_178 = 0;
    local_170 = 0;
    local_16c = -0x80000000;
    local_160 = 0;
    local_14c = 0x75bcd15;
    local_148 = 0xdfb38d3;
    local_144 = 0x149aa440;
    local_140 = 0x1b3a0c83;
    local_13c = 0;
    local_154 = 0;
    local_150 = 0;
    local_158 = 0;
    local_168 = 0;
    local_15c = -0x80000000;
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_168,0x18);
    local_160 = local_160 + 1;
    local_138 = 0;
    local_130 = 0;
    local_12c = -0x80000000;
    local_128 = 0;
    local_120 = 0;
    local_11c = -0x80000000;
    hkgpJobQueue::hkgpJobQueue(local_118,-1);
    local_48 = 0;
    iVar8 = pthread_mutexattr_init(local_298);
    if (iVar8 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                   "hkCriticalSection");
      perror("pthread_mutexattr_init(&attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar8 = pthread_mutexattr_settype(local_298,1);
    if (iVar8 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                   "hkCriticalSection");
      perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar8 = pthread_mutex_init(&local_70,local_298);
    if (iVar8 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                   "hkCriticalSection");
      perror("pthread_mutex_init(&m_mutex, &attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar8 = pthread_mutexattr_destroy(local_298);
    if (iVar8 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                   "hkCriticalSection");
      perror("pthread_mutexattr_destroy(&attr)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    local_288 = *(undefined8 *)param_1;
    local_280 = *(undefined8 *)(param_1 + 8);
    local_278 = *(undefined8 *)(param_1 + 0x10);
    local_270 = *(undefined8 *)(param_1 + 0x18);
    local_268 = *(undefined8 *)(param_1 + 0x20);
    local_260 = *(undefined8 *)(param_1 + 0x28);
    local_258 = *(ulong *)(param_1 + 0x30);
    local_250 = *(undefined8 *)(param_1 + 0x38);
    local_248 = *(undefined8 *)(param_1 + 0x40);
    local_240 = *(undefined8 *)(param_1 + 0x48);
    hkgpCgoInternal::load((hkgpCgoInternal *)&local_288,param_2);
    if ((bVar3) && (param_4 != (hkArray *)0x0)) {
      hkgpCgoInternal::analyze((hkgpCgoInternal *)&local_288,param_4);
    }
    while (((lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288), lVar10 != 0 &&
            (lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288),
            *(float *)(lVar10 + 0x20) <= *(float *)(param_1 + 8) &&
            *(float *)(param_1 + 8) != *(float *)(lVar10 + 0x20))) &&
           (*(int *)(param_1 + 0x28) < local_208))) {
      lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
      fVar1 = *(float *)(lVar10 + 0x20);
      if (param_3 == (IProgress *)0x0) goto LAB_013f6fa0;
      while (((lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288), lVar10 != 0 &&
              (lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288),
              uVar6 = local_180, iVar8 = local_208,
              *(float *)(lVar10 + 0x20) <= *(float *)(param_1 + 8) &&
              *(float *)(param_1 + 8) != *(float *)(lVar10 + 0x20))) &&
             (*(int *)(param_1 + 0x28) < local_208))) {
        pcVar2 = *(code **)(*(long *)param_3 + 0x10);
        lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
        cVar7 = (*pcVar2)(*(undefined4 *)(lVar10 + 0x20),param_3,&local_288,iVar8,uVar6);
        if (cVar7 == '\0') break;
        pEVar11 = (EdgeInfo *)hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
        hkgpCgoInternal::collapseEdge((hkgpCgoInternal *)&local_288,pEVar11);
        lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
        fVar4 = fVar1;
        if (lVar10 != 0) {
          while( true ) {
            lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
            fVar1 = *(float *)(lVar10 + 0x20);
            if ((0.0 < *(float *)(param_1 + 0x20)) && (*(float *)(param_1 + 0x20) < fVar1 - fVar4))
            goto LAB_013f6e60;
            if (param_3 != (IProgress *)0x0) break;
LAB_013f6fa0:
            do {
              lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
              if (((lVar10 == 0) ||
                  (lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288),
                  *(float *)(param_1 + 8) < *(float *)(lVar10 + 0x20) ||
                  *(float *)(param_1 + 8) == *(float *)(lVar10 + 0x20))) ||
                 (local_208 <= *(int *)(param_1 + 0x28))) goto LAB_013f6e60;
              pEVar11 = (EdgeInfo *)hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
              hkgpCgoInternal::collapseEdge((hkgpCgoInternal *)&local_288,pEVar11);
              lVar10 = hkgpCgoInternal::getBestEdge((hkgpCgoInternal *)&local_288);
              fVar4 = fVar1;
            } while (lVar10 == 0);
          }
        }
      }
LAB_013f6e60:
      hkgpCgoInternal::update((hkgpCgoInternal *)&local_288);
    }
    hkgpCgoInternal::bake((hkgpCgoInternal *)&local_288);
    if ((*(int *)(param_2 + 0x28) < iVar9) && (param_1[0x2e] != (Config)0x0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    hkgpCgoInternal::reset((hkgpCgoInternal *)&local_288);
    iVar9 = pthread_mutex_destroy(&local_70);
    if (iVar9 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x1c,
                   "~hkCriticalSection");
      perror("pthread_mutex_destroy(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    hkgpJobQueue::~hkgpJobQueue(local_118);
    local_120 = 0;
    if (-1 < local_11c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_128,local_11c * 8);
    }
    local_128 = 0;
    local_11c = 0x80000000;
    local_130 = 0;
    if (-1 < local_12c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_138,local_12c * 8);
    }
    local_138 = 0;
    local_12c = 0x80000000;
    local_160 = 0;
    if (-1 < local_15c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_168,local_15c * 0x18);
    }
    local_168 = 0;
    local_15c = 0x80000000;
    local_170 = 0;
    if (-1 < local_16c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_178,local_16c * 0x30);
    }
    local_178 = 0;
    local_16c = 0x80000000;
    local_180 = 0;
    if (-1 < local_17c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_188,local_17c << 6);
    }
    local_188 = 0;
    local_17c = 0x80000000;
    iVar9 = local_190 + -1;
    if (-1 < iVar9) {
      lVar13 = (long)iVar9 * 0x40 + local_198;
      lVar12 = (long)iVar9 * -0x40 - local_198;
      lVar10 = lVar13 + 0x20;
      lVar13 = lVar13 + 0x10;
      lVar16 = lVar10;
      do {
        *(undefined4 *)(lVar16 + 8) = 0;
        lVar15 = lVar12 + lVar16;
        iVar8 = *(int *)(lVar15 + -0x14 + lVar10);
        if (-1 < iVar8) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar15 + -0x20 + lVar10),
                     iVar8 << 2);
        }
        *(undefined8 *)(lVar15 + -0x20 + lVar10) = 0;
        *(undefined4 *)(lVar15 + -0x14 + lVar10) = 0x80000000;
        *(undefined4 *)(lVar16 + -8) = 0;
        iVar8 = *(int *)(lVar15 + -0x14 + lVar13);
        if (-1 < iVar8) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar15 + -0x20 + lVar13),
                     iVar8 << 3);
        }
        *(undefined8 *)(lVar15 + -0x20 + lVar13) = 0;
        *(undefined4 *)(lVar15 + -0x14 + lVar13) = 0x80000000;
        *(undefined4 *)(lVar16 + -0x18) = 0;
        if (-1 < *(int *)(lVar16 + -0x14)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar16 + -0x20),
                     *(int *)(lVar16 + -0x14) << 2);
        }
        iVar9 = iVar9 + -1;
        *(undefined8 *)(lVar16 + -0x20) = 0;
        *(undefined4 *)(lVar16 + -0x14) = 0x80000000;
        lVar16 = lVar16 + -0x40;
      } while (iVar9 != -1);
    }
    local_190 = 0;
    if (-1 < local_18c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_198,local_18c << 6);
    }
    local_198 = 0;
    local_18c = 0x80000000;
    iVar9 = local_1a0 + -1;
    local_228[0] = &PTR__hkgpIndexedMesh_019d9f50;
    if (-1 < iVar9) {
      piVar14 = (int *)(local_1a8 + 0xc + (long)iVar9 * 0x10);
      do {
        piVar14[-1] = 0;
        if (-1 < *piVar14) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar14 + -3),*piVar14 << 2)
          ;
        }
        iVar9 = iVar9 + -1;
        piVar14[-3] = 0;
        piVar14[-2] = 0;
        *piVar14 = -0x80000000;
        piVar14 = piVar14 + -4;
      } while (iVar9 != -1);
    }
    local_1a0 = 0;
    if (-1 < local_19c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1a8,local_19c << 4);
    }
    local_1a8 = 0;
    local_19c = -0x80000000;
    local_1b8 = 0;
    if (-1 < local_1b4) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1c0,local_1b4 * 8);
    }
    local_1c0 = 0;
    local_1b4 = -0x80000000;
    iVar9 = local_1d0 + -1;
    if (-1 < iVar9) {
      piVar14 = (int *)(local_1d8 + 0xc + (long)iVar9 * 0x10);
      do {
        piVar14[-1] = 0;
        if (-1 < *piVar14) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar14 + -3),*piVar14 << 4)
          ;
        }
        iVar9 = iVar9 + -1;
        piVar14[-3] = 0;
        piVar14[-2] = 0;
        *piVar14 = -0x80000000;
        piVar14 = piVar14 + -4;
      } while (iVar9 != -1);
    }
    local_1d0 = 0;
    if (-1 < local_1cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_1d8,local_1cc << 4);
    }
    local_1d8 = 0;
    local_1cc = -0x80000000;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              (local_1e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_1e8);
    local_228[0] = &PTR__hkgpAbstractMesh_019d9e10;
    lVar10 = local_200;
    while (local_200 = lVar10, lVar10 != 0) {
      if (*(long *)(lVar10 + 0xe08) == 0) {
        lVar13 = *(long *)(lVar10 + 0xe10);
        local_200 = lVar13;
      }
      else {
        *(undefined8 *)(*(long *)(lVar10 + 0xe08) + 0xe10) = *(undefined8 *)(lVar10 + 0xe10);
        lVar13 = *(long *)(lVar10 + 0xe10);
      }
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0xe08) = *(undefined8 *)(lVar10 + 0xe08);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar10,0xe20);
      lVar10 = local_200;
    }
    local_1f8 = 0;
    local_1f0 = 0;
    lVar10 = local_218;
    while (local_218 = lVar10, lVar10 != 0) {
      if (*(long *)(lVar10 + 0x608) == 0) {
        lVar13 = *(long *)(lVar10 + 0x610);
        local_218 = lVar13;
      }
      else {
        *(undefined8 *)(*(long *)(lVar10 + 0x608) + 0x610) = *(undefined8 *)(lVar10 + 0x610);
        lVar13 = *(long *)(lVar10 + 0x610);
      }
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x608) = *(undefined8 *)(lVar10 + 0x608);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar10,0x620);
      lVar10 = local_218;
    }
    bVar3 = false;
    if (!bVar5) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

