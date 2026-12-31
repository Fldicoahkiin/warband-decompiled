// hkpDefaultWorldMaintenanceMgr::performMaintenance(hkpWorld*, hkStepInfo&)  Linux 0x128cb70

/* hkpDefaultWorldMaintenanceMgr::performMaintenance(hkpWorld*, hkStepInfo&) */

void __thiscall
hkpDefaultWorldMaintenanceMgr::performMaintenance
          (hkpDefaultWorldMaintenanceMgr *this,hkpWorld *param_1,hkStepInfo *param_2)

{
  long *plVar1;
  float fVar2;
  undefined8 *puVar3;
  hkpSimulationIsland *phVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *in_FS_OFFSET;
  float fVar9;
  float fVar10;
  
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar8 + 8);
  if (puVar3 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar3 = "LtMaintenance";
    puVar3[2] = "StSplit";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar8 + 8) = puVar3 + 3;
  }
  hkpWorldOperationUtil::splitSimulationIslands(param_1);
  fVar9 = *(float *)param_2;
  if (*(float *)(this + 0x10) <= fVar9) {
    lVar8 = *(long *)*in_FS_OFFSET;
    puVar3 = *(undefined8 **)(lVar8 + 8);
    if (puVar3 < *(undefined8 **)(lVar8 + 0x18)) {
      *puVar3 = "StResetTime";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)(lVar8 + 8) = puVar3 + 2;
      fVar9 = *(float *)param_2;
    }
    fVar10 = *(float *)(this + 0xc);
    fVar9 = *(float *)(param_2 + 4) - fVar9;
    *(float *)(param_1 + 0x2a0) = fVar10;
    fVar2 = *(float *)(this + 0xc);
    *(float *)(param_1 + 0x2a8) = fVar9;
    *(float *)(param_1 + 0x2a4) = fVar2 + fVar9;
    *(float *)(param_1 + 0x2ac) = 1.0 / fVar9;
    fVar10 = fVar10 - *(float *)param_2;
    *(float *)(*(long *)(param_1 + 0x10) + 0x1c) =
         *(float *)(*(long *)(param_1 + 0x10) + 0x1c) + fVar10;
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x20) = *(undefined4 *)(param_1 + 0x2a0);
    fVar9 = *(float *)(*(long *)(param_1 + 0x10) + 0x28);
    if (fVar9 != -1.0) {
      *(float *)(*(long *)(param_1 + 0x10) + 0x28) = fVar9 + fVar10;
    }
    lVar8 = 0;
    if (0 < *(int *)(param_1 + 0x48)) {
      do {
        lVar7 = 0;
        phVar4 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x40) + lVar8 * 8);
        iVar6 = 0;
        if (0 < *(int *)(phVar4 + 0x68)) {
          do {
            iVar6 = iVar6 + 1;
            plVar1 = (long *)(*(long *)(phVar4 + 0x60) + lVar7);
            lVar7 = lVar7 + 8;
            *(float *)(*plVar1 + 0x1bc) = *(float *)(*plVar1 + 0x1bc) + fVar10;
          } while (iVar6 < *(int *)(phVar4 + 0x68));
        }
        hkpWorldAgentUtil::warpTime
                  (phVar4,*(float *)(param_2 + 4),*(float *)(param_1 + 0x2a4),
                   *(hkpCollisionInput **)(param_1 + 0xb8));
        iVar6 = (int)lVar8;
        lVar8 = lVar8 + 1;
      } while (iVar6 + 1 < *(int *)(param_1 + 0x48));
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0xa0))(fVar10);
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x2a0);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x2a8);
    lVar8 = *(long *)(param_1 + 0xb8);
    *(undefined8 *)(lVar8 + 0x60) = *(undefined8 *)(param_1 + 0x2a0);
    *(undefined8 *)(lVar8 + 0x68) = *(undefined8 *)(param_1 + 0x2a8);
  }
  lVar8 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar8 + 8);
  if (puVar3 < *(undefined8 **)(lVar8 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar8 + 8) = puVar3 + 2;
  }
  return;
}

