// hkpMultiThreadedSimulation::stepBeginSt(hkJobQueue*, float)  Linux 0x1257d00

/* hkpMultiThreadedSimulation::stepBeginSt(hkJobQueue*, float) */

undefined8 __thiscall
hkpMultiThreadedSimulation::stepBeginSt
          (hkpMultiThreadedSimulation *this,hkJobQueue *param_1,float param_2)

{
  hkpWorld *phVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  hkpWorld *this_00;
  long lVar5;
  undefined8 *puVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  byte bVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *in_FS_OFFSET;
  float fVar16;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  undefined4 local_68 [4];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar14 + 8);
  if (puVar4 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar4 = "LtPhysics 2012";
    puVar4[2] = "StInit";
    uVar15 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar15;
    *(undefined8 **)(lVar14 + 8) = puVar4 + 3;
  }
  this[0xa0] = (hkpMultiThreadedSimulation)0x1;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  *(float *)(this + 0x24) = param_2;
  local_78 = *(float *)(this + 0x20);
  fStack_74 = param_2 + local_78;
  local_70 = fStack_74 - local_78;
  fStack_6c = 0.0;
  if (local_70 != 0.0) {
    fStack_6c = 1.0 / local_70;
  }
  lVar14 = *(long *)(this + 0x10);
  *(ulong *)(lVar14 + 0x2a0) = CONCAT44(fStack_74,local_78);
  *(ulong *)(lVar14 + 0x2a8) = CONCAT44(fStack_6c,local_70);
  lVar14 = *(long *)(*(long *)(this + 0x10) + 0xb8);
  *(ulong *)(lVar14 + 0x60) = CONCAT44(fStack_74,local_78);
  *(ulong *)(lVar14 + 0x68) = CONCAT44(fStack_6c,local_70);
  plVar13 = *(long **)(*(long *)(this + 0x10) + 0x70);
  (**(code **)(*plVar13 + 0x38))(plVar13,*(long *)(this + 0x10),&local_78);
  hkpWorld::calcRequiredSolverBufferSize(*(hkpWorld **)(this + 0x10),(MemUsageInfo *)local_68);
  plVar13 = (long *)hkMemorySystem::getInstance();
  cVar11 = (**(code **)(*plVar13 + 0x40))(plVar13,local_68[0]);
  if (cVar11 == '\0') {
    lVar14 = hkpWorld::getMemoryWatchDog(*(hkpWorld **)(this + 0x10));
    this_00 = *(hkpWorld **)(this + 0x10);
    if (lVar14 == 0) {
      if (this_00[0x80] != (hkpWorld)0x0) {
        pcVar7 = (code *)swi(3);
        uVar15 = (*pcVar7)();
        return uVar15;
      }
      *(undefined4 *)(this + 0x30) = 1;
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
      return 1;
    }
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
    hkpWorldMemoryUtil::checkMemoryForIntegration(*(hkpWorld **)(this + 0x10));
    *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  }
  lVar14 = *(long *)(this + 0x10);
  *(ulong *)(lVar14 + 0x2a0) = CONCAT44(fStack_74,local_78);
  *(ulong *)(lVar14 + 0x2a8) = CONCAT44(fStack_6c,local_70);
  lVar14 = *(long *)(this + 0x10);
  fVar16 = *(float *)(lVar14 + 1000) * local_70;
  *(float *)(lVar14 + 0x3d4) = fVar16;
  *(float *)(lVar14 + 0x3d8) = (float)*(int *)(lVar14 + 0x3dc) * fStack_6c;
  lVar5 = *(long *)(this + 0x10);
  fVar8 = *(float *)(lVar5 + 0x24);
  fVar9 = *(float *)(lVar5 + 0x28);
  fVar10 = *(float *)(lVar5 + 0x2c);
  *(float *)(lVar14 + 0x2c0) = fVar16 * *(float *)(lVar5 + 0x20);
  *(float *)(lVar14 + 0x2c4) = fVar16 * fVar8;
  *(float *)(lVar14 + 0x2c8) = fVar16 * fVar9;
  *(float *)(lVar14 + 0x2cc) = fVar16 * fVar10;
  lVar5 = *(long *)(this + 0x10);
  fVar8 = *(float *)(lVar5 + 0x24);
  fVar9 = *(float *)(lVar5 + 0x28);
  fVar10 = *(float *)(lVar5 + 0x2c);
  *(float *)(lVar14 + 0x2d0) = local_70 * *(float *)(lVar5 + 0x20);
  *(float *)(lVar14 + 0x2d4) = local_70 * fVar8;
  *(float *)(lVar14 + 0x2d8) = local_70 * fVar9;
  *(float *)(lVar14 + 0x2dc) = local_70 * fVar10;
  **(undefined4 **)(*(long *)(this + 0x10) + 0x278) = 0;
  puVar4 = *(undefined8 **)(*(long *)(this + 0x10) + 0xb0);
  puVar4[0x29] = *(long *)(this + 0x10) + 0x2a0;
  puVar6 = *(undefined8 **)(*(long *)(this + 0x10) + 0xb8);
  puVar4[0x14] = *puVar6;
  *(undefined4 *)(puVar4 + 0x15) = *(undefined4 *)(puVar6 + 1);
  *(undefined4 *)((long)puVar4 + 0xac) = *(undefined4 *)((long)puVar6 + 0xc);
  *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(puVar6 + 2);
  puVar4[0x17] = puVar6[3];
  puVar4[0x18] = puVar6[4];
  *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(puVar6 + 5);
  uVar15 = puVar6[7];
  puVar4[0x1a] = puVar6[6];
  puVar4[0x1b] = uVar15;
  uVar15 = puVar6[9];
  puVar4[0x1c] = puVar6[8];
  puVar4[0x1d] = uVar15;
  uVar15 = puVar6[0xb];
  puVar4[0x1e] = puVar6[10];
  puVar4[0x1f] = uVar15;
  puVar4[0x20] = puVar6[0xc];
  puVar4[0x21] = puVar6[0xd];
  puVar4[0x22] = puVar6[0xe];
  puVar4[0x24] = puVar6[0x10];
  *(undefined1 *)(puVar4 + 0x25) = *(undefined1 *)(puVar6 + 0x11);
  *(undefined1 *)((long)puVar4 + 0x129) = *(undefined1 *)((long)puVar6 + 0x89);
  puVar4[0x26] = puVar6[0x12];
  lVar14 = *(long *)(this + 0x10);
  uVar15 = *(undefined8 *)(lVar14 + 0x278);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar14 + 0x3d4);
  *(float *)((long)puVar4 + 0x14) = *(float *)(lVar14 + 0x3e4) * *(float *)(lVar14 + 0x3d4);
  *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(lVar14 + 0x3d8);
  *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)(lVar14 + 1000);
  *(float *)(puVar4 + 5) = *(float *)(lVar14 + 0x3e4) * *(float *)(lVar14 + 1000);
  *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(lVar14 + 0x2b4);
  uVar2 = *(undefined4 *)(lVar14 + 0x2b8);
  puVar4[0x11] = uVar15;
  *(undefined4 *)((long)puVar4 + 100) = uVar2;
  *(float *)(puVar4 + 6) = *(float *)(lVar14 + 0x3d8) * *(float *)(lVar14 + 0x304);
  *(undefined4 *)((long)puVar4 + 0x34) = *(undefined4 *)(lVar14 + 0x2b8);
  *(float *)(puVar4 + 7) = *(float *)(lVar14 + 0x3d8) * *(float *)(lVar14 + 0x30c);
  *(undefined4 *)((long)puVar4 + 0x1c) = *(undefined4 *)(lVar14 + 0x2a8);
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(lVar14 + 0x2ac);
  uVar2 = *(undefined4 *)(lVar14 + 0x3f0);
  puVar4[0x28] = this;
  *(undefined4 *)(puVar4 + 0xe) = uVar2;
  *(undefined4 *)((long)puVar4 + 0x74) = uVar2;
  *(undefined4 *)(puVar4 + 0xf) = uVar2;
  *(undefined4 *)((long)puVar4 + 0x7c) = uVar2;
  *(undefined4 *)(puVar4 + 0x2a) = *(undefined4 *)(*(long *)(*(long *)(this + 0x10) + 0xb8) + 0x10);
  puVar4[0x2b] = &hkpWeldingUtility::m_sinCosTable;
  *puVar4 = *(undefined8 *)(this + 0x10);
  lVar14 = *(long *)(this + 0x10);
  iVar3 = *(int *)(lVar14 + 0x48);
  if (0 < iVar3) {
    if (*(char *)(lVar14 + 0x110) != '\0') {
      lVar5 = *(long *)*in_FS_OFFSET;
      puVar4 = *(undefined8 **)(lVar5 + 8);
      if (puVar4 < *(undefined8 **)(lVar5 + 0x18)) {
        *puVar4 = "StActions";
        uVar15 = rdtsc();
        *(int *)(puVar4 + 1) = (int)uVar15;
        *(undefined8 **)(lVar5 + 8) = puVar4 + 2;
        lVar14 = *(long *)(this + 0x10);
      }
      *(int *)(lVar14 + 0xec) = *(int *)(lVar14 + 0xec) + -1;
      hkpSimulation::applyActions((hkpSimulation *)this);
      *(int *)(*(long *)(this + 0x10) + 0xec) = *(int *)(*(long *)(this + 0x10) + 0xec) + 1;
      lVar14 = *(long *)(this + 0x10);
    }
    local_38 = *(undefined8 *)(lVar14 + 0xb0);
    local_58 = 0;
    local_57 = 0;
    local_56 = 2;
    local_54 = 0x30;
    local_52 = 0xffff;
    local_48 = 0;
    local_40 = 0;
    local_50 = 0;
    local_30 = iVar3;
    hkJobQueue::setQueueCapacityForJobType(param_1,0,iVar3);
    hkJobQueue::setQueueCapacityForJobType(param_1,1,iVar3);
    hkJobQueue::addJob(param_1,&local_58,1);
    lVar14 = *(long *)(this + 0x10);
  }
  cVar11 = *(char *)(lVar14 + 0x3ef);
  bVar12 = cVar11 + 1;
  *(byte *)(lVar14 + 0x3ef) = bVar12;
  if ((cVar11 + 5U & 7) == 0) {
    *(byte *)(lVar14 + 0x3ed) = *(byte *)(lVar14 + 0x3ed) ^ 1;
  }
  if ((bVar12 & 7) == 0) {
    *(byte *)(lVar14 + 0x3ed) = *(byte *)(lVar14 + 0x3ed) ^ 2;
  }
  if ((bVar12 & 0xf) == 0) {
    *(undefined1 *)(lVar14 + 0x3ef) = 0;
    *(char *)(lVar14 + 0x3ee) = '\x01' - *(char *)(lVar14 + 0x3ee);
  }
  *(undefined4 *)(this + 300) = *(undefined4 *)(*(long *)(this + 0x10) + 0x48);
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(*(long *)(this + 0x10) + 0x58);
  hkpWorld::checkDeterminism();
  lVar14 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar14 + 8);
  if (puVar4 < *(undefined8 **)(lVar14 + 0x18)) {
    *puVar4 = &DAT_014f5411;
    uVar15 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar15;
    *(undefined8 **)(lVar14 + 8) = puVar4 + 2;
  }
  *(undefined4 *)(this + 0x30) = 0;
  return 0;
}

