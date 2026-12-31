// hkListAgent3::process(hkpAgent3ProcessInput const&, hkpAgentEntry*, void*, hkVector4f*, hkpProcessCollisionOutput&)  macOS 0x100879ae0

long FUN_100879ae0(long param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar3 = "TtList3";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar7 + 8) = puVar3 + 2;
  }
  lVar4 = **(long **)(param_1 + 8);
  uVar2 = *(uint *)(lVar4 + 0x30);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  uVar11 = uVar2 * 4 + 0x83 & 0xffffff80;
  if ((int)uVar11 <= *(int *)((long)pvVar7 + 0x10)) {
    lVar8 = *(long *)((long)pvVar7 + 0x18);
    uVar1 = lVar8 + (int)uVar11;
    if (uVar1 <= *(ulong *)((long)pvVar7 + 0x20)) {
      *(ulong *)((long)pvVar7 + 0x18) = uVar1;
      goto LAB_100879b88;
    }
  }
  lVar8 = FUN_1008137f0(pvVar7,uVar11);
LAB_100879b88:
  iVar6 = 0;
  if (0 < (int)uVar2) {
    uVar9 = 0;
    do {
      if ((0xff < uVar9) ||
         ((*(uint *)(lVar4 + 0x60 + (ulong)(uVar9 >> 5) * 4) >> (uVar9 & 0x1f) & 1) != 0)) {
        lVar10 = (long)iVar6;
        iVar6 = iVar6 + 1;
        *(uint *)(lVar8 + lVar10 * 4) = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar2 != uVar9);
  }
  *(undefined4 *)(lVar8 + (long)iVar6 * 4) = 0xffffffff;
  lVar10 = 0;
  if (lVar4 != 0) {
    lVar10 = lVar4 + 0x18;
  }
  FUN_100899470(param_3 + 8,param_1,lVar10,lVar8,param_5);
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar3 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar7 + 8) = puVar3 + 2;
  }
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar7 + 0x10) < (int)uVar11) ||
      ((int)uVar11 + lVar8 != *(long *)((long)pvVar7 + 0x18))) ||
     (*(long *)((long)pvVar7 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar7,lVar8,uVar11);
  }
  else {
    *(long *)((long)pvVar7 + 0x18) = lVar8;
  }
  return param_3 + 0x20;
}

