// hkpSimulation::integrateInternal(hkStepInfo const&)  macOS 0x1007c7c70

undefined8 FUN_1007c7c70(long param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  byte bVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_60;
  code *local_50;
  undefined4 local_40 [4];
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "LtIntegrate";
    puVar2[2] = "StInit";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 3;
  }
  lVar8 = *(long *)(param_1 + 0x10);
  uVar3 = param_2[1];
  *(undefined8 *)(lVar8 + 0x2a0) = *param_2;
  *(undefined8 *)(lVar8 + 0x2a8) = uVar3;
  lVar8 = *(long *)(param_1 + 0x10);
  fVar15 = *(float *)(param_2 + 1) * *(float *)(lVar8 + 1000);
  *(float *)(lVar8 + 0x3d4) = fVar15;
  *(float *)(lVar8 + 0x3d8) = (float)*(int *)(lVar8 + 0x3dc) * *(float *)((long)param_2 + 0xc);
  lVar13 = *(long *)(param_1 + 0x10);
  *(float *)(lVar8 + 0x2c0) = *(float *)(lVar13 + 0x20) * fVar15;
  *(float *)(lVar8 + 0x2c4) = *(float *)(lVar13 + 0x24) * fVar15;
  *(float *)(lVar8 + 0x2c8) = *(float *)(lVar13 + 0x28) * fVar15;
  *(float *)(lVar8 + 0x2cc) = fVar15 * *(float *)(lVar13 + 0x2c);
  fVar15 = *(float *)(param_2 + 1);
  lVar13 = *(long *)(param_1 + 0x10);
  *(float *)(lVar8 + 0x2d0) = *(float *)(lVar13 + 0x20) * fVar15;
  *(float *)(lVar8 + 0x2d4) = *(float *)(lVar13 + 0x24) * fVar15;
  *(float *)(lVar8 + 0x2d8) = *(float *)(lVar13 + 0x28) * fVar15;
  *(float *)(lVar8 + 0x2dc) = fVar15 * *(float *)(lVar13 + 0x2c);
  FUN_1007c1c60(*(undefined8 *)(param_1 + 0x10),local_40);
  plVar7 = (long *)FUN_1008165a0();
  cVar4 = (**(code **)(*plVar7 + 0x40))(plVar7,local_40[0]);
  if (cVar4 == '\0') {
    lVar8 = FUN_1007bfe60(*(undefined8 *)(param_1 + 0x10));
    if (lVar8 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      return 1;
    }
    FUN_1007cde20(*(undefined8 *)(param_1 + 0x10));
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xec);
  *piVar1 = *piVar1 + -1;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "StActions";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  lVar8 = *(long *)(param_1 + 0x10);
  iVar5 = *(int *)(lVar8 + 0x48);
  if (0 < iVar5) {
    lVar13 = 0;
    do {
      lVar14 = *(long *)(*(long *)(lVar8 + 0x40) + lVar13 * 8);
      if (0 < *(int *)(lVar14 + 0x50)) {
        lVar10 = 0;
        do {
          plVar7 = *(long **)(*(long *)(lVar14 + 0x48) + lVar10 * 8);
          (**(code **)(*plVar7 + 0x28))(plVar7,*(long *)(param_1 + 0x10) + 0x2a0);
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < *(int *)(lVar14 + 0x50));
        iVar5 = *(int *)(lVar8 + 0x48);
      }
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < iVar5);
    lVar8 = *(long *)(param_1 + 0x10);
  }
  *(int *)(lVar8 + 0xec) = *(int *)(lVar8 + 0xec) + 1;
  lVar8 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar8 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar8 + 0xf0) == '\0')) {
    if (*(int *)(lVar8 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar8);
    }
    if ((*(int *)(lVar8 + 0x100) == 1) && (*(int *)(lVar8 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar8);
    }
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  lVar8 = *(long *)(param_1 + 0x10);
  cVar4 = *(char *)(lVar8 + 0x3ef);
  bVar9 = cVar4 + 1;
  *(byte *)(lVar8 + 0x3ef) = bVar9;
  if ((cVar4 + 5U & 7) == 0) {
    *(byte *)(lVar8 + 0x3ed) = *(byte *)(lVar8 + 0x3ed) ^ 1;
  }
  if ((bVar9 & 7) == 0) {
    *(byte *)(lVar8 + 0x3ed) = *(byte *)(lVar8 + 0x3ed) ^ 2;
  }
  if ((bVar9 & 0xf) == 0) {
    *(char *)(lVar8 + 0x3ee) = '\x01' - *(char *)(lVar8 + 0x3ee);
    *(undefined1 *)(lVar8 + 0x3ef) = 0;
  }
  local_50 = FUN_10075fc40;
  lVar8 = *(long *)(param_1 + 0x10);
  local_60 = *(undefined8 *)(lVar8 + 0x278);
  local_c8 = *(undefined4 *)(lVar8 + 0x3d4);
  local_c4 = *(float *)(lVar8 + 0x3d4) * *(float *)(lVar8 + 0x3e4);
  local_c0 = *(undefined4 *)(lVar8 + 0x3d8);
  local_b4 = *(undefined4 *)(lVar8 + 1000);
  local_b0 = *(float *)(lVar8 + 1000) * *(float *)(lVar8 + 0x3e4);
  local_78 = *(undefined4 *)(lVar8 + 0x2b4);
  local_74 = *(undefined4 *)(lVar8 + 0x2b8);
  local_a8 = *(float *)(lVar8 + 0x304) * *(float *)(lVar8 + 0x3d8);
  local_a4 = *(undefined4 *)(lVar8 + 0x2b8);
  local_a0 = *(float *)(lVar8 + 0x30c) * *(float *)(lVar8 + 0x3d8);
  local_bc = *(undefined4 *)(param_2 + 1);
  local_b8 = *(undefined4 *)((long)param_2 + 0xc);
  local_70 = *(undefined4 *)(lVar8 + 0x3f0);
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "StIntegrate";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  lVar8 = *(long *)(param_1 + 0x10);
  uVar12 = (ulong)*(int *)(lVar8 + 0x48);
  lVar13 = lVar8;
  if (0 < (long)uVar12) {
    lVar14 = uVar12 * 8;
    do {
      lVar14 = lVar14 + -8;
      lVar10 = *(long *)(*(long *)(lVar8 + 0x40) + lVar14);
      if (*(int *)(lVar10 + 0x10) == 0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "TtSingleObj";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
        iVar5 = FUN_1007ed180(lVar13 + 0x2b0,lVar13 + 0x2a0,lVar13 + 0x2d0,
                              *(undefined8 *)(lVar10 + 0x60),*(undefined4 *)(lVar10 + 0x68),0x150);
        FUN_1007b0e30(*(undefined8 *)(*(long *)(lVar10 + 0x20) + 0xb8),
                      *(undefined8 *)(lVar10 + 0x60),*(undefined4 *)(lVar10 + 0x68));
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "Et";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
      }
      else {
        iVar5 = FUN_1007d6ea0(lVar13 + 0x2a0,lVar13 + 0x2b0,&local_c8,lVar10,0,0,
                              *(undefined8 *)(lVar10 + 0x60),*(undefined4 *)(lVar10 + 0x68));
      }
      if (((5 < iVar5) && ((*(byte *)(lVar10 + 0x32) & 4) != 0)) &&
         (*(char *)(*(long *)(lVar10 + 0x20) + 0x145) != '\0')) {
        FUN_1007ae8d0(*(long *)(lVar10 + 0x20),lVar10);
      }
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x230) != 0) {
        pvVar6 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar6 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
          *puVar2 = "StIslandPostIntegrateCb";
          uVar3 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar3;
          *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
        }
        FUN_1007d0a00(*(undefined8 *)(param_1 + 0x10),lVar10,param_2);
      }
      lVar13 = *(long *)(param_1 + 0x10);
      uVar11 = (int)uVar12 - 1;
      uVar12 = (ulong)uVar11;
    } while (0 < (int)uVar11);
  }
  piVar1 = (int *)(lVar13 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar13 + 0xf0) == '\0')) {
    if (*(int *)(lVar13 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar13);
    }
    if ((*(int *)(lVar13 + 0x100) == 1) && (*(int *)(lVar13 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar13);
    }
  }
  if (*(int *)(*(long *)(param_1 + 0x10) + 0x210) != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar6 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
      *puVar2 = "TtWorldPostIntegrateCb";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
    }
    FUN_1007d0780(*(undefined8 *)(param_1 + 0x10),param_2);
    pvVar6 = _pthread_getspecific(DAT_103b87b40);
    puVar2 = *(undefined8 **)((long)pvVar6 + 8);
    if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
      *puVar2 = "Et";
      uVar3 = rdtsc();
      *(int *)(puVar2 + 1) = (int)uVar3;
      *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return 0;
}

