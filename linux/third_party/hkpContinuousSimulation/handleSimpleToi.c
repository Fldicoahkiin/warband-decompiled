// hkpContinuousSimulation::handleSimpleToi(hkpWorld*, hkpToiEvent&, float, float)  Linux 0x124d6b0

/* hkpContinuousSimulation::handleSimpleToi(hkpWorld*, hkpToiEvent&, float, float) */

void __thiscall
hkpContinuousSimulation::handleSimpleToi
          (hkpContinuousSimulation *this,hkpWorld *param_1,hkpToiEvent *param_2,float param_3,
          float param_4)

{
  hkpWorld *phVar1;
  hkpEntity *phVar2;
  hkpWorld *this_00;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  int iVar6;
  hkpEntity *phVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  hkpToiEvent *phVar11;
  undefined8 *in_FS_OFFSET;
  undefined1 *local_78;
  undefined4 local_70;
  int local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  int local_50;
  int local_4c;
  undefined1 local_48 [24];
  
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar5 = *(undefined8 **)(lVar10 + 8);
  if (puVar5 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar5 = "TtSimpleTOI";
    uVar3 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar3;
    *(undefined8 **)(lVar10 + 8) = puVar5 + 2;
  }
  local_70 = 0;
  local_6c = -0x7ffffffe;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  local_78 = local_68;
  (**(code **)(**(long **)(param_2 + 0x20) + 0xa0))
            (param_4,*(long **)(param_2 + 0x20),param_2,&local_78);
  local_58 = local_48;
  local_50 = 0;
  local_4c = -0x7ffffffe;
  phVar11 = param_2;
  do {
    phVar2 = *(hkpEntity **)(phVar11 + 0x10);
    if (phVar2[0x4a] == (hkpEntity)0x3) {
      hkSweptTransformUtil::freezeMotionState(*(float *)param_2,(hkMotionState *)(phVar2 + 0x170));
      hkpWorldAgentUtil::invalidateTim(phVar2,*(hkpCollisionInput **)(param_1 + 0xb8));
      iVar9 = *(int *)(this + 0x48) + -1;
      lVar10 = (long)iVar9 << 7;
      if (-1 < iVar9) {
        do {
          while( true ) {
            lVar4 = *(long *)(this + 0x40) + lVar10;
            phVar7 = *(hkpEntity **)(lVar4 + 0x10);
            if ((phVar2 == phVar7) || (phVar2 == *(hkpEntity **)(lVar4 + 0x18))) break;
LAB_0124d908:
            iVar9 = iVar9 + -1;
            lVar10 = lVar10 + -0x80;
            if (iVar9 == -1) goto LAB_0124da10;
          }
          if (phVar7[0x15c] == (hkpEntity)0x5) {
            phVar7 = *(hkpEntity **)(lVar4 + 0x18);
          }
          (**(code **)(**(long **)(lVar4 + 0x20) + 0x50))
                    (*(long **)(lVar4 + 0x20),*(undefined8 *)(phVar7 + 0x128),lVar4 + 0x28);
          iVar6 = *(int *)(this + 0x48) + -1;
          *(int *)(this + 0x48) = iVar6;
          if (iVar9 == iVar6) goto LAB_0124d908;
          iVar9 = iVar9 + -1;
          puVar8 = (undefined8 *)((long)iVar6 * 0x80 + *(long *)(this + 0x40));
          puVar5 = (undefined8 *)(*(long *)(this + 0x40) + lVar10);
          lVar10 = lVar10 + -0x80;
          *puVar5 = *puVar8;
          puVar5[1] = puVar8[1];
          puVar5[2] = puVar8[2];
          puVar5[3] = puVar8[3];
          puVar5[4] = puVar8[4];
          puVar5[5] = puVar8[5];
          puVar5[6] = puVar8[6];
          puVar5[7] = puVar8[7];
          puVar5[8] = puVar8[8];
          puVar5[9] = puVar8[9];
          puVar5[10] = puVar8[10];
          puVar5[0xb] = puVar8[0xb];
          puVar5[0xc] = puVar8[0xc];
          puVar5[0xd] = puVar8[0xd];
          puVar5[0xe] = puVar8[0xe];
          puVar5[0xf] = puVar8[0xf];
        } while (iVar9 != -1);
      }
LAB_0124da10:
      *(hkpEntity **)(local_58 + (long)local_50 * 8) = phVar2;
      local_50 = local_50 + 1;
    }
    phVar11 = phVar11 + 8;
    if (phVar11 == param_2 + 0x10) {
      lVar10 = *(long *)(param_2 + 0x10);
      if (*(char *)(lVar10 + 0x15c) == '\x05') {
        lVar10 = *(long *)(param_2 + 0x18);
      }
      (**(code **)(**(long **)(param_2 + 0x20) + 0x50))
                (*(long **)(param_2 + 0x20),*(undefined8 *)(lVar10 + 0x128),param_2 + 0x28);
      if (local_50 != 0) {
        (**(code **)(*(long *)this + 0xa8))
                  (this,local_58,local_50,*(undefined8 *)(param_1 + 0xb8),this + 0x50);
      }
      local_50 = 0;
      if (-1 < local_4c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
      }
      local_4c = 0x80000000;
      local_58 = (undefined1 *)0x0;
      local_70 = 0;
      if (-1 < local_6c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 3);
      }
      this_00 = *(hkpWorld **)(this + 0x10);
      phVar1 = this_00 + 0xe8;
      *(int *)phVar1 = *(int *)phVar1 + -1;
      if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
        if (*(int *)(this_00 + 0xe0) != 0) {
          hkpWorld::internal_executePendingOperations(this_00);
        }
        if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
          hkpWorld::internal_executePendingBodyOperations(this_00);
        }
      }
      lVar10 = *(long *)*in_FS_OFFSET;
      puVar5 = *(undefined8 **)(lVar10 + 8);
      if (puVar5 < *(undefined8 **)(lVar10 + 0x18)) {
        *puVar5 = &DAT_01448397;
        uVar3 = rdtsc();
        *(int *)(puVar5 + 1) = (int)uVar3;
        *(undefined8 **)(lVar10 + 8) = puVar5 + 2;
      }
      return;
    }
  } while( true );
}

