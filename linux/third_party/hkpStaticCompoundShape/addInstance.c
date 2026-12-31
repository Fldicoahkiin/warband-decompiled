// hkpStaticCompoundShape::addInstance(hkpShape const*, hkQsTransformf const&)  Linux 0x12ed2d0

/* hkpStaticCompoundShape::addInstance(hkpShape const*, hkQsTransformf const&) */

ulong hkpStaticCompoundShape::addInstance
                (void *result,hkpStaticCompoundShape *this,hkpShape *param_3,hkQsTransformf *param_4
                )

{
  code *pcVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined4 uVar15;
  int iVar16;
  hkQsTransformf *extraout_RDX;
  hkQsTransformf *phVar17;
  hkQsTransformf *extraout_RDX_00;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  long in_FS_OFFSET;
  bool bVar21;
  undefined4 local_270;
  undefined4 local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  char local_248 [520];
  long local_40;
  
  uVar15 = SUB84(param_4,0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)((long)result + 0x68) == 0) {
    cVar7 = (**(code **)(*(long *)this + 0x28))(this);
    if (cVar7 == '\0') {
      plVar14 = (long *)(**(code **)(*(long *)this + 0x80))(this);
      local_260 = 0;
      local_268 = 0;
      local_25c = 0xffffffff;
      uVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_268,(ulong)this,0xffffffff);
      if (uVar9 == 0xffffffff) {
        uVar9 = 0;
        uVar11 = (**(code **)(*plVar14 + 0x18))(plVar14);
        if (uVar11 == 0xffffffff) {
          uVar12 = 0;
        }
        else {
          do {
            if (uVar9 < uVar11) {
              uVar9 = uVar11;
            }
            uVar11 = (**(code **)(*plVar14 + 0x20))(plVar14,uVar11);
          } while (uVar11 != 0xffffffff);
          uVar12 = (ulong)uVar9;
          uVar9 = uVar9 >> 1;
        }
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_268,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)this,
                   uVar12);
        uVar15 = (undefined4)uVar12;
      }
      else {
        uVar9 = uVar9 >> 1;
      }
      cVar7 = '\x01';
      for (; uVar9 != 0; uVar9 = uVar9 >> 1) {
        cVar7 = cVar7 + '\x01';
      }
      uVar18 = 0x3f000002;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_268
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      uVar20 = 0x3f000000;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_268
                );
      local_26c = 0x3f000006;
      local_270 = 0x3f00000e;
      phVar17 = extraout_RDX_00;
    }
    else {
      uVar20 = 0x3f000001;
      uVar18 = 0x3f000003;
      cVar7 = '\x01';
      local_26c = 0x3f000007;
      local_270 = 0x3f00000f;
      phVar17 = extraout_RDX;
    }
    cVar8 = hkQsTransformf::isApproximatelyEqual
                      (param_3,(hkQsTransformf *)hkQsTransformf_identityStorage,phVar17,0.001);
    if (cVar8 == '\0') {
      auVar3._4_4_ = -(uint)(*(float *)(param_3 + 0x24) != (float)0x3f800000);
      auVar3._0_4_ = -(uint)(*(float *)(param_3 + 0x20) != (float)0x3f800000);
      auVar3._8_4_ = -(uint)(*(float *)(param_3 + 0x28) != (float)0x3f800000);
      auVar3._12_4_ = -(uint)(*(float *)(param_3 + 0x2c) != (float)0x3f800000);
      uVar9 = movmskps(0x1444950,auVar3);
      uVar20 = uVar18;
      if (((uVar9 & 7) != 0) &&
         (auVar2._4_4_ = -(uint)(*(float *)(param_3 + 0x24) < 0.0),
         auVar2._0_4_ = -(uint)(*(float *)(param_3 + 0x20) < 0.0),
         auVar2._8_4_ = -(uint)(*(float *)(param_3 + 0x28) < 0.0),
         auVar2._12_4_ = -(uint)(*(float *)(param_3 + 0x2c) < 0.0), uVar15 = movmskps(uVar15,auVar2)
         , uVar20 = local_26c, (1L << ((byte)uVar15 & 7) & 0x96U) != 0)) {
        uVar20 = local_270;
      }
    }
    uVar9 = *(uint *)((long)result + 0x38);
    iVar16 = 1;
    iVar19 = uVar9 + 1;
    iVar10 = iVar19;
    while (iVar10 = iVar10 >> 1, iVar10 != 0) {
      iVar16 = iVar16 + 1;
    }
    cVar8 = *(char *)((long)result + 0x28);
    if (*(char *)((long)result + 0x28) <= cVar7) {
      cVar8 = cVar7;
    }
    uVar12 = 0xffffffff;
    if (iVar16 + cVar8 < 0x21) {
      *(char *)((long)result + 0x28) = cVar8;
      if (uVar9 == (*(uint *)((long)result + 0x3c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (void *)((long)result + 0x30),0x50);
        uVar9 = *(uint *)((long)result + 0x38);
        iVar19 = uVar9 + 1;
      }
      *(int *)((long)result + 0x38) = iVar19;
      uVar6 = *(undefined8 *)(param_3 + 8);
      puVar13 = (undefined8 *)((long)(int)uVar9 * 0x50 + *(long *)((long)result + 0x30));
      *puVar13 = *(undefined8 *)param_3;
      puVar13[1] = uVar6;
      uVar6 = *(undefined8 *)(param_3 + 0x18);
      puVar13[2] = *(undefined8 *)(param_3 + 0x10);
      puVar13[3] = uVar6;
      uVar15 = *(undefined4 *)(param_3 + 0x20);
      uVar18 = *(undefined4 *)(param_3 + 0x24);
      uVar4 = *(undefined4 *)(param_3 + 0x28);
      uVar5 = *(undefined4 *)(param_3 + 0x2c);
      puVar13[6] = this;
      *(undefined4 *)((long)puVar13 + 0xc) = uVar20;
      *(undefined4 *)(puVar13 + 4) = uVar15;
      *(undefined4 *)((long)puVar13 + 0x24) = uVar18;
      *(undefined4 *)(puVar13 + 5) = uVar4;
      *(undefined4 *)((long)puVar13 + 0x2c) = uVar5;
      *(undefined4 *)(puVar13 + 7) = 0;
      *(undefined4 *)((long)puVar13 + 0x2c) = 0x3f000000;
      *(undefined4 *)((long)puVar13 + 0x3c) = 0xffffffff;
      puVar13[8] = 0;
      if ((*(char *)((long)result + 0x29) == '\x01') && (*(short *)(this + 10) != 0)) {
        do {
          uVar9 = *(uint *)(this + 8);
          LOCK();
          bVar21 = uVar9 == *(uint *)(this + 8);
          if (bVar21) {
            *(uint *)(this + 8) = uVar9 + 1 & 0xffff | uVar9 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar21);
      }
      uVar12 = (ulong)(*(int *)((long)result + 0x38) - 1);
    }
  }
  else {
    hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_268,"Shape already baked! Cannot add more instances.")
    ;
    iVar10 = hkErrorFwd::messageError
                       (0x153ea950,local_248,"Collide/StaticCompound/hkpStaticCompoundShape.cpp",
                        0x5e);
    if (iVar10 != 0) {
      pcVar1 = (code *)swi(3);
      uVar12 = (*pcVar1)();
      return uVar12;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_268);
    uVar12 = 0xffffffff;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

