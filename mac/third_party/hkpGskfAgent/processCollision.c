// hkpGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008ac6b0

void FUN_1008ac6b0(long param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [8];
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined1 local_98 [96];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "LtGskAgent";
    puVar2[2] = "StTim";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 3;
  }
  if ((*(float *)(param_1 + 0x24) != *(float *)(param_4 + 0x60)) ||
     (NAN(*(float *)(param_1 + 0x24)) || NAN(*(float *)(param_4 + 0x60)))) {
    fVar1 = *(float *)(param_4 + 0x10);
    if (fVar1 < *(float *)(param_1 + 0x3c)) {
      lVar3 = *(long *)(param_2 + 0x10);
      lVar4 = *(long *)(param_3 + 0x10);
      fVar8 = *(float *)(lVar3 + 0x5c) * *(float *)(param_4 + 0x68);
      fVar7 = *(float *)(param_4 + 0x68) * *(float *)(lVar4 + 0x5c);
      fVar7 = *(float *)(param_1 + 0x3c) -
              (((*(float *)(lVar3 + 0x48) - *(float *)(lVar3 + 0x58)) * fVar8 +
               (*(float *)(lVar4 + 0x58) - *(float *)(lVar4 + 0x48)) * fVar7) *
               *(float *)(param_1 + 0x38) +
               ((*(float *)(lVar3 + 0x44) - *(float *)(lVar3 + 0x54)) * fVar8 +
               (*(float *)(lVar4 + 0x54) - *(float *)(lVar4 + 0x44)) * fVar7) *
               *(float *)(param_1 + 0x34) +
               ((*(float *)(lVar3 + 0x40) - *(float *)(lVar3 + 0x50)) * fVar8 +
               (*(float *)(lVar4 + 0x50) - *(float *)(lVar4 + 0x40)) * fVar7) *
               *(float *)(param_1 + 0x30) +
              *(float *)(lVar3 + 0x9c) * fVar8 * *(float *)(lVar3 + 0xa0) +
              *(float *)(lVar4 + 0x9c) * fVar7 * *(float *)(lVar4 + 0xa0));
      *(float *)(param_1 + 0x3c) = fVar7;
      if (fVar1 < fVar7) goto LAB_1008ac8c4;
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "StGsk";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_4 + 100);
  local_b8 = 0;
  local_a8 = *(undefined8 *)(param_1 + 0x10);
  local_c8 = param_2;
  local_c0 = param_3;
  local_b0 = param_4;
  FUN_100804800(local_98,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_3 + 0x10));
  FUN_100748740(&local_c8,local_d0,local_e0,param_1 + 0x18,param_1 + 0x40,param_1 + 0x30,0,param_5);
LAB_1008ac8c4:
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "lt";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

