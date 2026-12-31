// hkpSimpleWorldRayCaster::castRayGroup(hkpBroadPhase const&, hkpWorldRayCastInput const*, int, hkpCollisionFilter const*, hkpWorldRayCastOutput*)  Linux 0x1405e80

/* hkpSimpleWorldRayCaster::castRayGroup(hkpBroadPhase const&, hkpWorldRayCastInput const*, int,
   hkpCollisionFilter const*, hkpWorldRayCastOutput*) */

void __thiscall
hkpSimpleWorldRayCaster::castRayGroup
          (hkpSimpleWorldRayCaster *this,hkpBroadPhase *param_1,hkpWorldRayCastInput *param_2,
          int param_3,hkpCollisionFilter *param_4,hkpWorldRayCastOutput *param_5)

{
  uint uVar1;
  long lVar2;
  hkLifoAllocator *phVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  hkpWorldRayCastInput *phVar8;
  hkpWorldRayCastInput *phVar9;
  char *extraout_RAX;
  hkpWorldRayCastInput *phVar10;
  char *pcVar11;
  hkpWorldRayCastInput *phVar12;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  lVar2 = *(long *)*in_FS_OFFSET;
  phVar12 = *(hkpWorldRayCastInput **)(lVar2 + 8);
  phVar10 = param_2;
  if (phVar12 < *(hkpWorldRayCastInput **)(lVar2 + 0x18)) {
    *(char **)phVar12 = "TtRayCstGrpSim";
    uVar5 = rdtsc();
    phVar10 = (hkpWorldRayCastInput *)(uVar5 >> 0x20);
    *(int *)(phVar12 + 8) = (int)uVar5;
    phVar12 = phVar12 + 0x10;
    *(hkpWorldRayCastInput **)(lVar2 + 8) = phVar12;
  }
  local_58 = minps(*(undefined1 (*) [16])param_2,*(undefined1 (*) [16])(param_2 + 0x10));
  local_48 = maxps(*(undefined1 (*) [16])(param_2 + 0x10),*(undefined1 (*) [16])param_2);
  if (1 < param_3) {
    phVar12 = param_2 + (ulong)(param_3 - 2) * 0x30 + 0x60;
    phVar8 = param_2 + 0x30;
    do {
      phVar9 = phVar8 + 0x30;
      phVar10 = phVar8 + -(long)param_2;
      auVar14 = minps(local_58,*(undefined1 (*) [16])(param_2 + 0x10 + (long)phVar10));
      auVar13 = maxps(local_48,*(undefined1 (*) [16])(param_2 + 0x10 + (long)phVar10));
      local_58 = minps(auVar14,*(undefined1 (*) [16])phVar8);
      local_48 = maxps(auVar13,*(undefined1 (*) [16])phVar8);
      phVar8 = phVar9;
    } while (phVar9 != phVar12);
  }
  iVar7 = (**(code **)(*(long *)param_1 + 0xe0))(param_1,phVar12,phVar10);
  uVar1 = iVar7 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pcVar11 = *(char **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < (int)uVar1) || (*(char **)(phVar3 + 0x20) < pcVar11 + (int)uVar1))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar3,uVar1);
    pcVar11 = extraout_RAX;
  }
  else {
    *(char **)(phVar3 + 0x18) = pcVar11 + (int)uVar1;
  }
  (**(code **)(*(long *)param_1 + 0xe8))(param_1,local_58,pcVar11);
  if (0 < param_3) {
    phVar12 = param_2;
    phVar10 = param_2 + 0x30;
    while( true ) {
      castRay(this,param_1,phVar12,param_4,pcVar11,param_5);
      if (phVar10 == param_2 + ((ulong)(param_3 - 1) * 3 + 3) * 0x10) break;
      phVar12 = phVar10;
      param_5 = param_5 + 0x50;
      phVar10 = phVar10 + 0x30;
    }
  }
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar1) || (*(char **)(phVar3 + 0x18) != pcVar11 + (int)uVar1)
      ) || (pcVar11 == *(char **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,pcVar11,uVar1);
  }
  else {
    *(char **)(phVar3 + 0x18) = pcVar11;
  }
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar4 = *(undefined8 **)(lVar2 + 8);
  if (puVar4 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar4 + 2;
  }
  return;
}

