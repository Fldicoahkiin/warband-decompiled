// hkpContinuousSimulation::simulateToi(hkpWorld*, hkpToiEvent&, float, float)  Linux 0x1250fb0

/* hkpContinuousSimulation::simulateToi(hkpWorld*, hkpToiEvent&, float, float) */

void __thiscall
hkpContinuousSimulation::simulateToi
          (hkpContinuousSimulation *this,hkpWorld *param_1,hkpToiEvent *param_2,float param_3,
          float param_4)

{
  hkpContinuousSimulation *phVar1;
  hkLifoAllocator *phVar2;
  long *plVar3;
  hkpWorld *this_00;
  long lVar4;
  int iVar5;
  void *extraout_RAX;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
  hkpWorld *phVar14;
  long lVar15;
  hkReferencedObject **pphVar16;
  undefined8 *in_FS_OFFSET;
  bool bVar17;
  byte bVar18;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  void *local_548;
  int local_540;
  undefined4 local_538;
  undefined4 local_534;
  undefined4 local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  char *local_520;
  int local_518;
  uchar *local_510;
  float *local_508;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  undefined4 local_4e4;
  float local_4e0;
  float local_4d8;
  undefined4 local_4d4;
  float local_4d0;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined4 local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_480;
  code *local_470;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  char local_428 [32];
  undefined4 local_408;
  undefined4 local_404;
  undefined8 local_400 [23];
  float local_344;
  float local_340;
  undefined4 local_33c;
  undefined4 local_338;
  float local_334;
  undefined4 local_330;
  hkpWorld local_32c;
  undefined2 local_32b;
  hkpWorld local_329;
  undefined4 local_328;
  hkReferencedObject **local_318;
  int local_310;
  int local_30c;
  hkReferencedObject *local_308 [64];
  hkpConstraintSolverResources local_108 [200];
  long local_40;
  
  bVar18 = 0;
  phVar1 = this + 0x40;
  local_40 = in_FS_OFFSET[5];
  local_538 = 3;
  local_534 = 1000;
  local_530 = 1000;
  local_52c = 1000;
  local_528 = 4;
  local_524 = 4;
  local_520 = (char *)0x0;
  local_518 = 0;
  local_510 = (uchar *)0x0;
  local_508 = (float *)0x0;
  iVar5 = (**(code **)(**(long **)(this + 0x60) + 0x28))
                    (*(long **)(this + 0x60),param_2,phVar1,&local_538);
  if (iVar5 == 1) goto LAB_01251692;
  local_310 = 0;
  local_30c = -0x7fffffc0;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  local_318 = local_308;
  local_558 = *(float *)param_2;
  local_470 = hkpBeginConstraints;
  local_554 = (float)hkpWorld::getCurrentPsiTime(param_1);
  local_550 = local_554 - local_558;
  local_404 = *(undefined4 *)(param_1 + 0x314);
  local_330 = 0x3f800000;
  local_54c = 1.0 / local_550;
  local_468 = *(undefined4 *)(param_1 + 0x2b0);
  local_458 = 0;
  uStack_450 = 0;
  local_408 = *(undefined4 *)(param_1 + 0x310);
  local_448 = 0;
  uStack_440 = 0;
  local_33c = 1;
  local_338 = 1;
  phVar14 = param_1 + 0x318;
  puVar6 = local_400;
  local_344 = param_3;
  for (lVar7 = 0x17; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar6 = *(undefined8 *)phVar14;
    phVar14 = phVar14 + (ulong)bVar18 * -0x10 + 8;
    puVar6 = puVar6 + (ulong)bVar18 * -2 + 1;
  }
  local_4f0 = 1.0 / param_3;
  local_4e0 = *(float *)(param_1 + 0x3e4);
  local_498 = *(undefined4 *)(param_1 + 0x3f0);
  local_334 = local_4e0;
  *(undefined4 *)puVar6 = *(undefined4 *)phVar14;
  local_32c = param_1[0x3ec];
  local_32b = *(undefined2 *)(param_1 + 0x3ed);
  local_329 = param_1[0x3ef];
  local_464 = 0x3f000000;
  local_4e4 = 0x3f800000;
  local_428[0x1c] = 'n';
  local_428[0x1d] = -0x25;
  local_428[0x1e] = '6';
  local_428[0x1f] = '>';
  builtin_strncpy(local_428 + 0x14,"n۶>",4);
  local_4d8 = local_4f0 * 0.35714287;
  local_480 = *(undefined8 *)(param_1 + 0x278);
  local_4d0 = local_4f0 * 0.17857143;
  local_438 = 0x3eb6db6e3eb6db6e;
  uStack_430 = 0x3eb6db6e3eb6db6e;
  builtin_strncpy(local_428,"333@333@333@333@333@",0x14);
  local_4f4 = param_3 * local_4e0;
  local_45c = 0x3e800000;
  local_460 = 0x3fb33333;
  local_428[0x18] = '3';
  local_428[0x19] = '3';
  local_428[0x1a] = -0x4d;
  local_428[0x1b] = '@';
  local_4a8 = 0x3f000000;
  local_4a4 = 0x3fb33333;
  local_4d4 = 0x3fb33333;
  local_4f8 = param_3;
  local_4ec = local_550;
  local_4e8 = local_54c;
  uStack_494 = local_498;
  uStack_490 = local_498;
  uStack_48c = local_498;
  local_340 = local_4f0;
  local_328 = local_498;
  hkpConstraintSolverSetup::initializeSolverState
            ((hkStepInfo *)&local_558,(hkpSolverInfo *)&local_468,(hkpConstraintQueryIn *)&local_4f8
             ,local_520,local_518,local_510,local_508,local_108);
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar7 + 8);
  if (puVar6 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar6 = "LtTOI";
    puVar6[2] = "StSolveToi";
    uVar12 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar12;
    *(undefined8 **)(lVar7 + 8) = puVar6 + 3;
  }
  lVar7 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar7 + 0x15c) == '\x05') {
    lVar7 = *(long *)(param_2 + 0x18);
  }
  lVar7 = *(long *)(lVar7 + 0x128);
  iVar5 = *(int *)(lVar7 + 0x68);
  uVar13 = iVar5 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_548 = *(void **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
     (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar13 + (long)local_548))) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,uVar13);
    local_548 = extraout_RAX;
  }
  else {
    *(long *)(phVar2 + 0x18) = (long)(int)uVar13 + (long)local_548;
  }
  local_540 = iVar5;
  hkString::memSet(local_548,0,iVar5);
  iVar5 = hkLs_localizedSolveToi
                    ((hkpToiResources *)&local_538,local_108,param_2,
                     *(hkpToiResourceMgr **)(this + 0x60),param_1,(hkArray *)&local_318,
                     (hkFixedArray *)&local_548,param_4);
  hkpConstraintSolverSetup::shutdownSolver(local_108);
  lVar8 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar8 + 0x15c) == '\x05') {
    lVar8 = *(long *)(param_2 + 0x18);
  }
  (**(code **)(**(long **)(param_2 + 0x20) + 0x50))
            (*(long **)(param_2 + 0x20),*(undefined8 *)(lVar8 + 0x128),param_2 + 0x28);
  if (iVar5 == 0) {
    iVar5 = *(int *)(this + 0x48) + -1;
    lVar8 = (long)iVar5 << 7;
    if (-1 < iVar5) {
      do {
        while( true ) {
          lVar9 = *(long *)phVar1 + lVar8;
          lVar4 = *(long *)(lVar9 + 0x10);
          lVar15 = *(long *)(lVar4 + 0x128);
          if (((lVar7 == lVar15) &&
              (*(char *)((long)local_548 + (ulong)*(ushort *)(lVar4 + 0xf4)) == '\x10')) ||
             ((lVar7 == *(long *)(*(long *)(lVar9 + 0x18) + 0x128) &&
              (*(char *)((long)local_548 + (ulong)*(ushort *)(*(long *)(lVar9 + 0x18) + 0xf4)) ==
               '\x10')))) break;
LAB_01251771:
          iVar5 = iVar5 + -1;
          lVar8 = lVar8 + -0x80;
          if (iVar5 == -1) goto LAB_0125188a;
        }
        if (*(char *)(lVar4 + 0x15c) == '\x05') {
          lVar15 = *(long *)(*(long *)(lVar9 + 0x18) + 0x128);
        }
        (**(code **)(**(long **)(lVar9 + 0x20) + 0x50))
                  (*(long **)(lVar9 + 0x20),lVar15,lVar9 + 0x28);
        iVar11 = *(int *)(this + 0x48) + -1;
        *(int *)(this + 0x48) = iVar11;
        if (iVar5 == iVar11) goto LAB_01251771;
        iVar5 = iVar5 + -1;
        puVar10 = (undefined8 *)((long)iVar11 * 0x80 + *(long *)phVar1);
        puVar6 = (undefined8 *)(*(long *)phVar1 + lVar8);
        lVar8 = lVar8 + -0x80;
        *puVar6 = *puVar10;
        puVar6[1] = puVar10[1];
        puVar6[2] = puVar10[2];
        puVar6[3] = puVar10[3];
        puVar6[4] = puVar10[4];
        puVar6[5] = puVar10[5];
        puVar6[6] = puVar10[6];
        puVar6[7] = puVar10[7];
        puVar6[8] = puVar10[8];
        puVar6[9] = puVar10[9];
        puVar6[10] = puVar10[10];
        puVar6[0xb] = puVar10[0xb];
        puVar6[0xc] = puVar10[0xc];
        puVar6[0xd] = puVar10[0xd];
        puVar6[0xe] = puVar10[0xe];
        puVar6[0xf] = puVar10[0xf];
      } while (iVar5 != -1);
    }
LAB_0125188a:
    hkReferencedObject::addReferences(local_318,local_310,8);
  }
  else {
    local_310 = 0;
  }
  uVar13 = local_540 + 0x7fU & 0xffffff80;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < (int)uVar13) ||
      (*(long *)(phVar2 + 0x18) != (long)(int)uVar13 + (long)local_548)) ||
     (local_548 == *(void **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,local_548,uVar13);
  }
  else {
    *(void **)(phVar2 + 0x18) = local_548;
  }
  (**(code **)(**(long **)(this + 0x60) + 0x40))(*(long **)(this + 0x60),param_2,phVar1,&local_538);
  plVar3 = (long *)*in_FS_OFFSET;
  lVar7 = *plVar3;
  puVar6 = *(undefined8 **)(lVar7 + 8);
  if (puVar6 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar6 = "StPendingOperations";
    uVar12 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar12;
    *(undefined8 **)(lVar7 + 8) = puVar6 + 2;
    lVar7 = *plVar3;
    puVar6 = *(undefined8 **)(lVar7 + 8);
    if (puVar6 < *(undefined8 **)(lVar7 + 0x18)) {
      *puVar6 = "StCollide";
      uVar12 = rdtsc();
      *(int *)(puVar6 + 1) = (int)uVar12;
      *(undefined8 **)(lVar7 + 8) = puVar6 + 2;
    }
  }
  if (local_310 != 0) {
    iVar11 = local_310 + -1;
    pphVar16 = local_318;
    iVar5 = local_310;
    if (iVar11 < 0) {
      uVar12 = *(undefined8 *)(param_1 + 0xb8);
    }
    else {
      lVar7 = (long)iVar11 << 3;
      do {
        while( true ) {
          plVar3 = *(long **)((long)pphVar16 + lVar7);
          if (plVar3[2] != 0) break;
          local_310 = iVar5 + -1;
          if (iVar11 != local_310) {
            *(hkReferencedObject **)((long)pphVar16 + lVar7) = pphVar16[local_310];
          }
          if (*(short *)((long)plVar3 + 10) != 0) {
            do {
              uVar13 = *(uint *)(plVar3 + 1);
              LOCK();
              bVar17 = uVar13 == *(uint *)(plVar3 + 1);
              if (bVar17) {
                *(uint *)(plVar3 + 1) = uVar13 - 1 & 0xffff | uVar13 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar17);
            if ((short)(uVar13 - 1) == 0) {
              (**(code **)(*plVar3 + 0x20))(plVar3);
            }
          }
          iVar11 = iVar11 + -1;
          lVar7 = lVar7 + -8;
          pphVar16 = local_318;
          iVar5 = local_310;
          if (iVar11 == -1) goto LAB_012515d0;
        }
        iVar11 = iVar11 + -1;
        lVar7 = lVar7 + -8;
      } while (iVar11 != -1);
LAB_012515d0:
      uVar12 = *(undefined8 *)(param_1 + 0xb8);
      if (iVar5 == 0) {
        hkReferencedObject::removeReferences(pphVar16,0,8);
        goto LAB_012515ef;
      }
    }
    collideEntitiesBroadPhaseContinuous(this,(hkpEntity **)pphVar16,iVar5,param_1,(signed *)0x0);
    if (hkOutOfMemoryState != 1) {
      (**(code **)(*(long *)this + 0xa8))(this,pphVar16,iVar5,uVar12,this + 0x50);
    }
    hkReferencedObject::removeReferences(local_318,local_310,8);
  }
LAB_012515ef:
  this_00 = *(hkpWorld **)(this + 0x10);
  phVar14 = this_00 + 0xe8;
  *(int *)phVar14 = *(int *)phVar14 + -1;
  if ((*(int *)phVar14 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this_00 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(this_00);
    }
    if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(this_00);
    }
  }
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar7 + 8);
  if (puVar6 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar6 = &DAT_014f5411;
    uVar12 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar12;
    *(undefined8 **)(lVar7 + 8) = puVar6 + 2;
  }
  local_310 = 0;
  if (-1 < local_30c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_318,local_30c << 3);
  }
LAB_01251692:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

