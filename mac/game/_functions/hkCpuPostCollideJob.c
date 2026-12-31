// hkCpuPostCollideJob(hkpMtThreadStructure&, hkJobQueue*, hkJobQueue::JobQueueEntry&)  macOS 0x1007b1fd0

undefined8 FUN_1007b1fd0(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "LtNarrowPhase";
    puVar1[2] = "StPostCollide";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 3;
  }
  lVar2 = *(long *)(param_3 + 0x10);
  FUN_1007c1d60(*param_1,lVar2);
  piVar8 = *(int **)(param_3 + 0x28);
  iVar7 = *piVar8;
  if (0 < iVar7) {
    lVar6 = 0;
    do {
      piVar8 = *(int **)(piVar8 + (lVar6 >> 0x30) * 2 + 8);
      iVar5 = *piVar8;
      if (*piVar8 <= *(int *)(lVar2 + 0xc)) {
        iVar5 = *(int *)(lVar2 + 0xc);
      }
      *(int *)(lVar2 + 0xc) = iVar5;
      *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + piVar8[1];
      *(int *)(lVar2 + 0x14) = *(int *)(lVar2 + 0x14) + piVar8[2];
      *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + piVar8[3];
      if (piVar8[5] != 0) {
        pvVar3 = _pthread_getspecific(DAT_103b87b40);
        puVar1 = *(undefined8 **)((long)pvVar3 + 8);
        if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
          *puVar1 = "MinumCmds";
          *(float *)(puVar1 + 1) = (float)((uint)piVar8[5] >> 4);
          *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
        }
        FUN_1007eb640(*param_1,(ulong)(uint)piVar8[4] + 0x10 + (long)piVar8,piVar8[5]);
      }
      piVar8 = *(int **)(param_3 + 0x28);
      lVar6 = lVar6 + 0x1000000000000;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = piVar8[6];
  if (iVar7 != 0) {
    uVar4 = *(undefined8 *)(piVar8 + 4);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),uVar4,iVar7 << 4);
    piVar8 = *(int **)(param_3 + 0x28);
  }
  FUN_1007ba380(piVar8);
  FUN_1007c1da0(*param_1,lVar2);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "lt";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (param_2 == 0) {
    return 2;
  }
  uVar4 = FUN_1007f3af0(param_2,param_3,param_3,0);
  return uVar4;
}

