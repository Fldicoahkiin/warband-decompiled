// hkListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  Linux 0x120a110

/* hkListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*,
   hkpProcessCollisionOutput&) */

long hkListAgent3::process
               (hkpAgent3ProcessInput *param_1,hkpAgentEntry *param_2,void *param_3,
               hkVector4f *param_4,hkpProcessCollisionOutput *param_5)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  hkLifoAllocator *phVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *extraout_RAX;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtList3";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar2 = **(long **)(param_1 + 8);
  uVar1 = *(uint *)(lVar2 + 0x30);
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar9 = uVar1 * 4 + 0x83 & 0xffffff80;
  pvVar11 = *(void **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < (int)uVar9) ||
     (uVar6 = (long)(int)uVar9 + (long)pvVar11, *(ulong *)(phVar4 + 0x20) < uVar6)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,uVar9);
    pvVar11 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar4 + 0x18) = uVar6;
  }
  if ((int)uVar1 < 1) {
    lVar7 = 0;
  }
  else {
    uVar8 = 0;
    iVar10 = 0;
    do {
      while ((0xff < uVar8 ||
             ((*(uint *)(lVar2 + 0x60 + (ulong)(uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) != 0))
            ) {
        lVar7 = (long)iVar10;
        iVar10 = iVar10 + 1;
        *(uint *)((long)pvVar11 + lVar7 * 4) = uVar8;
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar1) goto LAB_0120a20b;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar1);
LAB_0120a20b:
    lVar7 = (long)iVar10 << 2;
  }
  *(undefined4 *)((long)pvVar11 + lVar7) = 0xffffffff;
  hkAgent1nMachine_Process((long)param_3 + 8,param_1,lVar2 + 0x18,pvVar11,param_5);
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar9) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar9 + (long)pvVar11)) ||
     (pvVar11 == *(void **)(phVar4 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar4,pvVar11,uVar9);
  }
  else {
    *(void **)(phVar4 + 0x18) = pvVar11;
  }
  return (long)param_3 + 0x20;
}

