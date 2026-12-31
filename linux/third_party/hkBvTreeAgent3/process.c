// hkBvTreeAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x11f2980

/* hkBvTreeAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

long hkBvTreeAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  long lVar1;
  undefined8 *puVar2;
  hkLifoAllocator *phVar3;
  undefined8 uVar4;
  int iVar5;
  uint *extraout_RAX;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined8 *in_FS_OFFSET;
  hkTransformf local_78 [72];
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "LtBvTree3";
    puVar2[2] = "StQueryTree";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 3;
  }
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  puVar8 = *(uint **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < 0x2000) || (*(uint **)(phVar3 + 0x20) < puVar8 + 0x800)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0x2000);
    puVar8 = extraout_RAX;
  }
  else {
    *(uint **)(phVar3 + 0x18) = puVar8 + 0x800;
  }
  hkTransformf::setInverse(local_78,(hkTransformf *)(param_1 + 0x30));
  iVar5 = calcAabbAndQueryTree
                    (*(hkpCdBody **)param_1,*(hkpCdBody **)(param_1 + 8),local_78,
                     (hkVector4f *)(param_1 + 0x80),*(hkpProcessCollisionInput **)(param_1 + 0x18),
                     (hkAabb *)0x0,puVar8,0x800);
  if (1 < iVar5) {
    hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
              (puVar8,0,iVar5 + -1);
  }
  uVar6 = (**(code **)(*(long *)**(undefined8 **)(param_1 + 8) + 0x80))();
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "StNarrow";
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  puVar7 = (uint *)0x0;
  if (-1 < iVar5) {
    puVar7 = puVar8;
  }
  hkAgent1nMachine_Process((long)param_3 + 8,param_1,uVar6,puVar7,param_5);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_014f5411;
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < 0x2000) || (*(uint **)(phVar3 + 0x18) != puVar8 + 0x800)) ||
     (puVar8 == *(uint **)(phVar3 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar3,puVar8,0x2000);
  }
  else {
    *(uint **)(phVar3 + 0x18) = puVar8;
  }
  return (long)param_3 + 0x20;
}

