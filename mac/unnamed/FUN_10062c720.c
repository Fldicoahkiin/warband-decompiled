// FUN_10062c720  macOS 0x10062c720

void FUN_10062c720(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *pvVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"bufferIdx_A");
  piVar4 = (int *)FUN_1007f32a0(local_40,0);
  iVar1 = *piVar4;
  FUN_1007f31a0(local_50,param_1,"bufferIdx_B");
  puVar5 = (undefined4 *)FUN_1007f32a0(local_50,0);
  uVar2 = *puVar5;
  FUN_1007f31a0(local_60,param_1,"bufferIdx_C");
  piVar4 = (int *)FUN_1007f32a0(local_60,0);
  iVar3 = *piVar4;
  if (iVar1 == iVar3) {
    FUN_1007f31a0(local_70,param_2,"bufferIdx_A");
    puVar5 = (undefined4 *)FUN_1007f32a0(local_70,0);
    *puVar5 = uVar2;
    FUN_1007f31a0(local_80,param_2,"bufferIdx_B");
    piVar4 = (int *)FUN_1007f32a0(local_80,0);
    *piVar4 = iVar1;
  }
  FUN_1007f31a0(local_90,param_1,"vertexTriples");
  FUN_1007f31a0(local_a0,param_2,"blendEntries");
  puVar6 = (undefined8 *)FUN_1007f3340(local_90,0);
  plVar7 = (long *)FUN_1007f3230(local_a0);
  iVar12 = *(int *)(puVar6 + 1);
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  lVar9 = (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                    (*(long **)((long)pvVar8 + 0x58),iVar12 * 8);
  pfVar11 = (float *)*puVar6;
  *plVar7 = lVar9;
  *(int *)(plVar7 + 1) = iVar12;
  *(int *)((long)plVar7 + 0xc) = iVar12;
  if (0 < iVar12) {
    if (iVar1 == iVar3) {
      pfVar10 = (float *)(lVar9 + 4);
      do {
        pfVar10[-1] = *pfVar11;
        *pfVar10 = 1.0 - pfVar11[3];
        pfVar11 = pfVar11 + 4;
        pfVar10 = pfVar10 + 2;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    else {
      pfVar10 = (float *)(lVar9 + 4);
      do {
        pfVar10[-1] = *pfVar11;
        *pfVar10 = pfVar11[3];
        pfVar11 = pfVar11 + 4;
        pfVar10 = pfVar10 + 2;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  return;
}

