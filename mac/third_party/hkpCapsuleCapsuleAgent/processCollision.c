// hkpCapsuleCapsuleAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008cce10

void FUN_1008cce10(long param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  undefined8 uVar9;
  short sVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 uStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar5 = "TtCapsCaps";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar11 + 8) = puVar5 + 2;
  }
  fVar1 = *(float *)(param_4 + 0x10);
  lVar6 = *param_3;
  lVar7 = *param_2;
  pfVar8 = (float *)param_2[2];
  fVar2 = *(float *)(lVar7 + 0x30);
  fVar3 = *(float *)(lVar7 + 0x34);
  fVar4 = *(float *)(lVar7 + 0x38);
  local_48 = fVar4 * pfVar8[8] + fVar3 * pfVar8[4] + fVar2 * *pfVar8 + pfVar8[0xc];
  fStack_44 = fVar4 * pfVar8[9] + fVar3 * pfVar8[5] + fVar2 * pfVar8[1] + pfVar8[0xd];
  fStack_40 = fVar4 * pfVar8[10] + fVar3 * pfVar8[6] + fVar2 * pfVar8[2] + pfVar8[0xe];
  fStack_3c = fVar4 * pfVar8[0xb] + fVar3 * pfVar8[7] + fVar2 * pfVar8[3] + pfVar8[0xf];
  fVar2 = *(float *)(lVar7 + 0x20);
  fVar3 = *(float *)(lVar7 + 0x24);
  fVar4 = *(float *)(lVar7 + 0x28);
  local_58 = fVar4 * pfVar8[8] + fVar3 * pfVar8[4] + fVar2 * *pfVar8 + pfVar8[0xc];
  fStack_54 = fVar4 * pfVar8[9] + fVar3 * pfVar8[5] + fVar2 * pfVar8[1] + pfVar8[0xd];
  fStack_50 = fVar4 * pfVar8[10] + fVar3 * pfVar8[6] + fVar2 * pfVar8[2] + pfVar8[0xe];
  fStack_4c = fVar4 * pfVar8[0xb] + fVar3 * pfVar8[7] + fVar2 * pfVar8[3] + pfVar8[0xf];
  pfVar8 = (float *)param_3[2];
  fVar2 = *(float *)(lVar6 + 0x30);
  fVar3 = *(float *)(lVar6 + 0x34);
  fVar4 = *(float *)(lVar6 + 0x38);
  local_68 = fVar4 * pfVar8[8] + fVar3 * pfVar8[4] + fVar2 * *pfVar8 + pfVar8[0xc];
  fStack_64 = fVar4 * pfVar8[9] + fVar3 * pfVar8[5] + fVar2 * pfVar8[1] + pfVar8[0xd];
  fStack_60 = fVar4 * pfVar8[10] + fVar3 * pfVar8[6] + fVar2 * pfVar8[2] + pfVar8[0xe];
  fStack_5c = fVar4 * pfVar8[0xb] + fVar3 * pfVar8[7] + fVar2 * pfVar8[3] + pfVar8[0xf];
  fVar2 = *(float *)(lVar6 + 0x20);
  fVar3 = *(float *)(lVar6 + 0x24);
  fVar4 = *(float *)(lVar6 + 0x28);
  local_78 = fVar4 * pfVar8[8] + fVar3 * pfVar8[4] + fVar2 * *pfVar8 + pfVar8[0xc];
  fStack_74 = fVar4 * pfVar8[9] + fVar3 * pfVar8[5] + fVar2 * pfVar8[1] + pfVar8[0xd];
  fStack_70 = fVar4 * pfVar8[10] + fVar3 * pfVar8[6] + fVar2 * pfVar8[2] + pfVar8[0xe];
  fStack_6c = fVar4 * pfVar8[0xb] + fVar3 * pfVar8[7] + fVar2 * pfVar8[3] + pfVar8[0xf];
  fStack_bc = fVar1;
  fStack_9c = fVar1;
  fStack_7c = fVar1;
  FUN_100808c00(*(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar6 + 0x18),&local_58,&local_78,
                &local_d8);
  sVar10 = *(short *)(param_1 + 0x18);
  if (fVar1 <= fStack_bc) {
    uVar12 = 0;
    if (sVar10 != -1) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                (*(long **)(param_1 + 0x10),sVar10,param_5[1]);
      *(undefined2 *)(param_1 + 0x18) = 0xffff;
    }
  }
  else {
    if (sVar10 == -1) {
      uVar12 = 0;
      sVar10 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,&local_d8);
      *(short *)(param_1 + 0x18) = sVar10;
      if (sVar10 == -1) goto LAB_1008cd06b;
    }
    puVar5 = (undefined8 *)*param_5;
    *param_5 = (long)(puVar5 + 6);
    *puVar5 = local_d8;
    puVar5[1] = uStack_d0;
    puVar5[2] = local_c8;
    puVar5[3] = CONCAT44(fStack_bc,uStack_c0);
    *(uint *)(puVar5 + 4) = (uint)*(ushort *)(param_1 + 0x18);
    *(undefined4 *)((long)puVar5 + 0x24) = 0;
    uVar12 = 1;
  }
LAB_1008cd06b:
  sVar10 = *(short *)(param_1 + 0x1a);
  if (fVar1 <= fStack_9c) {
    if (sVar10 != -1) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                (*(long **)(param_1 + 0x10),sVar10,param_5[1]);
      *(undefined2 *)(param_1 + 0x1a) = 0xffff;
    }
  }
  else {
    if (sVar10 == -1) {
      sVar10 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,&local_b8);
      *(short *)(param_1 + 0x1a) = sVar10;
      if (sVar10 == -1) goto LAB_1008cd104;
    }
    puVar5 = (undefined8 *)*param_5;
    *param_5 = (long)(puVar5 + 6);
    *puVar5 = local_b8;
    puVar5[1] = uStack_b0;
    puVar5[2] = local_a8;
    puVar5[3] = CONCAT44(fStack_9c,uStack_a0);
    *(uint *)(puVar5 + 4) = (uint)*(ushort *)(param_1 + 0x1a);
    *(undefined4 *)((long)puVar5 + 0x24) = uVar12;
    uVar12 = 1;
  }
LAB_1008cd104:
  sVar10 = *(short *)(param_1 + 0x1c);
  if (fVar1 <= fStack_7c) {
    if (sVar10 != -1) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))
                (*(long **)(param_1 + 0x10),sVar10,param_5[1]);
      *(undefined2 *)(param_1 + 0x1c) = 0xffff;
    }
  }
  else {
    if (sVar10 == -1) {
      sVar10 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                         (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,&local_98);
      *(short *)(param_1 + 0x1c) = sVar10;
      if (sVar10 == -1) goto LAB_1008cd19c;
    }
    puVar5 = (undefined8 *)*param_5;
    *param_5 = (long)(puVar5 + 6);
    *puVar5 = local_98;
    puVar5[1] = uStack_90;
    puVar5[2] = local_88;
    puVar5[3] = CONCAT44(fStack_7c,uStack_80);
    *(uint *)(puVar5 + 4) = (uint)*(ushort *)(param_1 + 0x1c);
    *(undefined4 *)((long)puVar5 + 0x24) = uVar12;
  }
LAB_1008cd19c:
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar5 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar11 + 8) = puVar5 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

