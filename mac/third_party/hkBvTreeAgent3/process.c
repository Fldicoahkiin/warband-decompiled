// hkBvTreeAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x10088db90

long FUN_10088db90(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 local_78 [72];
  
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "LtBvTree3";
    puVar1[2] = "StQueryTree";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 3;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  if (0x1fff < *(int *)((long)pvVar4 + 0x10)) {
    lVar5 = *(long *)((long)pvVar4 + 0x18);
    if (lVar5 + 0x2000U <= *(ulong *)((long)pvVar4 + 0x20)) {
      *(ulong *)((long)pvVar4 + 0x18) = lVar5 + 0x2000U;
      goto LAB_10088dc27;
    }
  }
  lVar5 = FUN_1008137f0(pvVar4,0x2000);
LAB_10088dc27:
  FUN_100804610(local_78,param_1 + 6);
  iVar3 = FUN_10088dea0(*param_1,param_1[1],local_78,param_1 + 0x10,param_1[3],0,lVar5,0x800);
  if (1 < iVar3) {
    hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
              (lVar5,0,iVar3 + -1);
  }
  uVar6 = (**(code **)(**(long **)param_1[1] + 0x80))();
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "StNarrow";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  lVar7 = 0;
  if (-1 < iVar3) {
    lVar7 = lVar5;
  }
  FUN_100899470(param_3 + 8,param_1,uVar6,lVar7,param_5);
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "lt";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar4 + 0x10) < 0x2000) ||
      (lVar5 + 0x2000 != *(long *)((long)pvVar4 + 0x18))) ||
     (*(long *)((long)pvVar4 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar4,lVar5,0x2000);
  }
  else {
    *(long *)((long)pvVar4 + 0x18) = lVar5;
  }
  return param_3 + 0x20;
}

