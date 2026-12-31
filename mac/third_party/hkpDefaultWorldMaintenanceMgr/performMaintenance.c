// hkpDefaultWorldMaintenanceMgr::performMaintenance(hkpWorld*, hkStepInfo&)  macOS 0x1007b3860

void FUN_1007b3860(long param_1,long param_2,float *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "LtMaintenance";
    puVar1[2] = "StSplit";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 3;
  }
  FUN_1007ae950(param_2);
  if (*(float *)(param_1 + 0x10) <= *param_3) {
    pvVar5 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar5 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
      *puVar1 = "StResetTime";
      uVar4 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
    }
    fVar9 = param_3[1] - *param_3;
    fVar8 = *(float *)(param_1 + 0xc);
    *(float *)(param_2 + 0x2a0) = fVar8;
    *(float *)(param_2 + 0x2a4) = *(float *)(param_1 + 0xc) + fVar9;
    *(float *)(param_2 + 0x2a8) = fVar9;
    *(float *)(param_2 + 0x2ac) = 1.0 / fVar9;
    fVar8 = fVar8 - *param_3;
    *(float *)(*(long *)(param_2 + 0x10) + 0x1c) =
         *(float *)(*(long *)(param_2 + 0x10) + 0x1c) + fVar8;
    *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x20) = *(undefined4 *)(param_2 + 0x2a0);
    fVar9 = *(float *)(*(long *)(param_2 + 0x10) + 0x28);
    if ((fVar9 != -1.0) || (NAN(fVar9))) {
      *(float *)(*(long *)(param_2 + 0x10) + 0x28) = fVar9 + fVar8;
    }
    if (0 < *(int *)(param_2 + 0x48)) {
      lVar7 = 0;
      do {
        lVar2 = *(long *)(*(long *)(param_2 + 0x40) + lVar7 * 8);
        if (0 < *(int *)(lVar2 + 0x68)) {
          lVar6 = 0;
          do {
            lVar3 = *(long *)(*(long *)(lVar2 + 0x60) + lVar6 * 8);
            *(float *)(lVar3 + 0x1bc) = *(float *)(lVar3 + 0x1bc) + fVar8;
            lVar6 = lVar6 + 1;
          } while ((int)lVar6 < *(int *)(lVar2 + 0x68));
        }
        FUN_1007a99b0(param_3[1],*(undefined4 *)(param_2 + 0x2a4),lVar2,
                      *(undefined8 *)(param_2 + 0xb8));
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < *(int *)(param_2 + 0x48));
    }
    (**(code **)(**(long **)(param_2 + 0x10) + 0xa0))();
    uVar4 = *(undefined8 *)(param_2 + 0x2a8);
    *(undefined8 *)param_3 = *(undefined8 *)(param_2 + 0x2a0);
    *(undefined8 *)(param_3 + 2) = uVar4;
    lVar7 = *(long *)(param_2 + 0xb8);
    uVar4 = *(undefined8 *)(param_2 + 0x2a8);
    *(undefined8 *)(lVar7 + 0x60) = *(undefined8 *)(param_2 + 0x2a0);
    *(undefined8 *)(lVar7 + 0x68) = uVar4;
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "lt";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return;
}

