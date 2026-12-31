// hkpTreeBroadPhase32::updateAabbsUint32(hkpBroadPhaseHandle**, hkAabbUint32 const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x1303380

/* hkpTreeBroadPhase32::updateAabbsUint32(hkpBroadPhaseHandle**, hkAabbUint32 const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpTreeBroadPhase32::updateAabbsUint32
          (hkpTreeBroadPhase32 *this,hkpBroadPhaseHandle **param_1,hkAabbUint32 *param_2,int param_3
          ,hkArray *param_4,hkArray *param_5)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  hkAabb *extraout_RAX;
  hkAabbUint32 *phVar16;
  hkAabb *phVar17;
  hkAabb *phVar18;
  uint uVar19;
  undefined8 *in_FS_OFFSET;
  
  uVar19 = param_3 * 0x20 + 0x7fU & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  phVar17 = *(hkAabb **)(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < (int)uVar19) ||
     (*(hkAabb **)(phVar1 + 0x20) < phVar17 + (int)uVar19)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,uVar19);
    phVar17 = extraout_RAX;
  }
  else {
    *(hkAabb **)(phVar1 + 0x18) = phVar17 + (int)uVar19;
  }
  if (0 < param_3) {
    phVar16 = param_2;
    phVar18 = phVar17;
    do {
      iVar2 = *(int *)phVar16;
      iVar3 = *(int *)(phVar16 + 4);
      iVar4 = *(int *)(phVar16 + 8);
      iVar5 = *(int *)(phVar16 + 0xc);
      iVar6 = *(int *)(phVar16 + 0x10);
      iVar7 = *(int *)(phVar16 + 0x14);
      iVar8 = *(int *)(phVar16 + 0x18);
      iVar9 = *(int *)(phVar16 + 0x1c);
      phVar16 = phVar16 + 0x20;
      fVar10 = *(float *)(this + 0x184);
      fVar11 = *(float *)(this + 0x188);
      fVar12 = *(float *)(this + 0x18c);
      fVar13 = *(float *)(this + 0x154);
      fVar14 = *(float *)(this + 0x158);
      fVar15 = *(float *)(this + 0x15c);
      *(float *)phVar18 = (float)iVar2 * *(float *)(this + 0x180) + *(float *)(this + 0x150);
      *(float *)(phVar18 + 4) = (float)iVar3 * fVar10 + fVar13;
      *(float *)(phVar18 + 8) = (float)iVar4 * fVar11 + fVar14;
      *(float *)(phVar18 + 0xc) = (float)iVar5 * fVar12 + fVar15;
      fVar10 = *(float *)(this + 0x184);
      fVar11 = *(float *)(this + 0x188);
      fVar12 = *(float *)(this + 0x18c);
      fVar13 = *(float *)(this + 0x154);
      fVar14 = *(float *)(this + 0x158);
      fVar15 = *(float *)(this + 0x15c);
      *(float *)(phVar18 + 0x10) =
           (float)iVar6 * *(float *)(this + 0x180) + *(float *)(this + 0x150);
      *(float *)(phVar18 + 0x14) = (float)iVar7 * fVar10 + fVar13;
      *(float *)(phVar18 + 0x18) = (float)iVar8 * fVar11 + fVar14;
      *(float *)(phVar18 + 0x1c) = (float)iVar9 * fVar12 + fVar15;
      phVar18 = phVar18 + 0x20;
    } while (phVar16 != param_2 + (ulong)(param_3 - 1) * 0x20 + 0x20);
  }
  updateAabbs(this,param_1,phVar17,param_2,param_3,param_4,param_5);
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar19) ||
      (*(hkAabb **)(phVar1 + 0x18) != phVar17 + (int)uVar19)) ||
     (phVar17 == *(hkAabb **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,phVar17,uVar19);
    return;
  }
  *(hkAabb **)(phVar1 + 0x18) = phVar17;
  return;
}

