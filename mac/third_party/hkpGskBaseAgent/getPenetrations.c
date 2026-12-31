// hkpGskBaseAgent::getPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008cd800

void FUN_1008cd800(long param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  float *pfVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8 [16];
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  int local_1a4;
  undefined1 local_198 [192];
  undefined1 local_d8 [160];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "LtGsk";
    puVar3[2] = "Sttim";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 3;
  }
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "StSepNormal";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  plVar4 = (long *)*param_2;
  plVar5 = (long *)*param_3;
  FUN_100804800(local_1f8,(float *)param_2[2],(float *)param_3[2]);
  local_1a8 = 1;
  local_1b8 = (ulong)*(byte *)(param_1 + 0x20) | (ulong)*(byte *)(param_1 + 0x21) << 0x20;
  uStack_1b0 = (ulong)(*(byte *)(param_1 + 0x22) & 0xf) |
               (ulong)(*(byte *)(param_1 + 0x22) >> 4) << 0x20;
  local_1a4 = 0;
  (**(code **)(*plVar4 + 0x58))(plVar4,param_1 + 0x18,(ulong)*(byte *)(param_1 + 0x20),local_198);
  (**(code **)(*plVar5 + 0x58))
            (plVar5,param_1 + 0x18 + (long)(int)local_1b8 * 2,local_1b8 >> 0x20,local_d8);
  iVar8 = FUN_1007850e0(&local_1b8,plVar4,plVar5,local_1f8,&local_208);
  if (local_1a4 != 0) {
    FUN_100785dc0(&local_1b8,param_1 + 0x18);
  }
  if (iVar8 == 0) {
    fVar11 = (local_1fc - *(float *)(plVar4 + 3)) - *(float *)(plVar5 + 3);
    pfVar6 = (float *)param_2[2];
    fVar12 = *pfVar6;
    *(float *)(param_1 + 0x30) = fVar12 * local_208;
    fVar13 = pfVar6[1];
    *(float *)(param_1 + 0x34) = fVar13 * local_208;
    fVar1 = pfVar6[2];
    *(float *)(param_1 + 0x38) = fVar1 * local_208;
    fVar2 = pfVar6[3];
    *(float *)(param_1 + 0x3c) = local_208 * fVar2;
    fVar14 = pfVar6[4] * local_204 + fVar12 * local_208;
    *(float *)(param_1 + 0x30) = fVar14;
    fVar12 = pfVar6[5] * local_204 + fVar13 * local_208;
    *(float *)(param_1 + 0x34) = fVar12;
    fVar13 = pfVar6[6] * local_204 + fVar1 * local_208;
    *(float *)(param_1 + 0x38) = fVar13;
    *(float *)(param_1 + 0x3c) = local_204 * pfVar6[7] + local_208 * fVar2;
    *(float *)(param_1 + 0x30) = pfVar6[8] * local_200 + fVar14;
    *(float *)(param_1 + 0x34) = pfVar6[9] * local_200 + fVar12;
    *(float *)(param_1 + 0x38) = local_200 * pfVar6[10] + fVar13;
    *(float *)(param_1 + 0x3c) = fVar11;
    if (0.0 <= fVar11) goto LAB_1008cdaa9;
    lVar10 = *param_5;
  }
  else {
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    lVar10 = *param_5;
  }
  (**(code **)(lVar10 + 0x10))(param_5,param_2,param_3);
LAB_1008cdaa9:
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "lt";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

