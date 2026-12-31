// hkpMultiThreadedSimulation::processAgentNnEntries_oneInfo(hkpAgentNnEntry**, hkpProcessCollisionInput const&, hkpIslandsAgentEntriesInfo&, hkpContinuousSimulation::CollisionQualityOverride, hkpPostCollideJob*)  macOS 0x1007cd7e0

void FUN_1007cd7e0(long param_1,long param_2,long param_3,long *param_4,undefined1 param_5,
                  undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  undefined1 *puVar8;
  long lVar9;
  int iVar10;
  
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (0xff < *(int *)((long)pvVar7 + 0x10)) {
    puVar8 = *(undefined1 **)((long)pvVar7 + 0x18);
    if (puVar8 + 0x100 <= *(undefined1 **)((long)pvVar7 + 0x20)) {
      *(undefined1 **)((long)pvVar7 + 0x18) = puVar8 + 0x100;
      goto LAB_1007cd83e;
    }
  }
  puVar8 = (undefined1 *)FUN_1008137f0(pvVar7,0x100);
LAB_1007cd83e:
  iVar6 = *(int *)((long)param_4 + 0xc) + (int)param_4[1];
  if (iVar6 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(*(long *)(param_1 + 0x10) + 0x15c);
    lVar9 = param_4[2];
    *puVar8 = 0xf;
    puVar8[1] = 0;
    puVar8[2] = 1;
    *(undefined4 *)(puVar8 + 4) = 0xffff0060;
    *(undefined2 *)(puVar8 + 8) = 0xffff;
    *(undefined8 *)(puVar8 + 0x18) = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    uVar3 = *(undefined4 *)(param_3 + 100);
    uVar4 = *(undefined4 *)(param_3 + 0x68);
    uVar5 = *(undefined4 *)(param_3 + 0x6c);
    *(undefined4 *)(puVar8 + 0x40) = *(undefined4 *)(param_3 + 0x60);
    *(undefined4 *)(puVar8 + 0x44) = uVar3;
    *(undefined4 *)(puVar8 + 0x48) = uVar4;
    *(undefined4 *)(puVar8 + 0x4c) = uVar5;
    *(undefined2 *)(puVar8 + 8) = 0;
    *(long *)(puVar8 + 0x38) = param_2 + (long)(int)lVar9 * 8;
    *(short *)(puVar8 + 0x32) = (short)iVar6;
    *(short *)(puVar8 + 0x34) = (short)iVar10;
    puVar8[0x36] = 0;
    *(undefined8 *)(puVar8 + 0x28) = 0;
    puVar8[1] = 1;
    puVar8[0x58] = param_5;
    *(undefined2 *)(puVar8 + 0x30) = 0;
    iVar10 = (iVar6 + -1) / iVar10 + 1;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) + 0x15c);
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x160);
  if (iVar2 <= iVar1) {
    iVar2 = iVar1;
  }
  lVar9 = FUN_1007ba2d0(iVar10,iVar2);
  *(undefined8 *)(lVar9 + 0x10) = 0;
  *(undefined4 *)(lVar9 + 0x18) = 0;
  if (iVar6 != 0) {
    *(long *)(puVar8 + 0x28) = lVar9;
    *(long *)(puVar8 + 0x10) = *param_4;
    *(undefined2 *)(puVar8 + 8) = *(undefined2 *)(*param_4 + 0x2c);
    *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(*(long *)(param_1 + 0x10) + 0xb0);
    FUN_1007f3f90(*(undefined8 *)(param_1 + 0x168),puVar8,1);
  }
  *param_6 = 0xe;
  param_6[1] = 0;
  param_6[2] = 2;
  *(undefined4 *)(param_6 + 4) = 0xffff0030;
  *(undefined2 *)(param_6 + 8) = *(undefined2 *)(puVar8 + 8);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(puVar8 + 0x10);
  *(undefined8 *)(param_6 + 0x18) = *(undefined8 *)(puVar8 + 0x18);
  *(undefined8 *)(param_6 + 0x20) = *(undefined8 *)(puVar8 + 0x20);
  *(undefined2 *)(param_6 + 8) = *(undefined2 *)(puVar8 + 8);
  *(undefined8 *)(param_6 + 0x28) = *(undefined8 *)(puVar8 + 0x28);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(puVar8 + 0x10);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar7 + 0x10) < 0x100) ||
      (puVar8 + 0x100 != *(undefined1 **)((long)pvVar7 + 0x18))) ||
     (*(undefined1 **)((long)pvVar7 + 0x28) == puVar8)) {
    FUN_100813ba0(pvVar7,puVar8,0x100);
    return;
  }
  *(undefined1 **)((long)pvVar7 + 0x18) = puVar8;
  return;
}

