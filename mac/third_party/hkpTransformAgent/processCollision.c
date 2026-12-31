// hkpTransformAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x100894c50

void FUN_100894c50(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_108;
  undefined4 local_100;
  undefined1 *local_f8;
  long *local_f0;
  undefined1 local_e8 [64];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar6 = "TtTransform";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar10 + 8) = puVar6 + 2;
  }
  lVar7 = *param_2;
  FUN_1008046f0(local_e8,param_2[2],lVar7 + 0x40);
  lVar8 = param_2[2];
  local_a8 = *(undefined8 *)(lVar8 + 0x40);
  uStack_a0 = *(undefined8 *)(lVar8 + 0x48);
  local_98 = *(undefined8 *)(lVar8 + 0x50);
  uStack_90 = *(undefined8 *)(lVar8 + 0x58);
  fVar11 = *(float *)(lVar8 + 0x60);
  fVar12 = *(float *)(lVar8 + 100);
  fVar13 = *(float *)(lVar8 + 0x68);
  fVar1 = *(float *)(lVar8 + 0x6c);
  fVar2 = *(float *)(lVar7 + 0x30);
  fVar3 = *(float *)(lVar7 + 0x34);
  fVar4 = *(float *)(lVar7 + 0x38);
  fVar5 = *(float *)(lVar7 + 0x3c);
  local_88 = fVar11 * fVar5 + fVar1 * fVar2 + (fVar12 * fVar4 - fVar13 * fVar3);
  local_84 = fVar12 * fVar5 + fVar1 * fVar3 + (fVar13 * fVar2 - fVar11 * fVar4);
  local_80 = fVar5 * fVar13 + fVar1 * fVar4 + (fVar11 * fVar3 - fVar12 * fVar2);
  local_7c = fVar1 * fVar5 - (fVar13 * fVar4 + fVar12 * fVar3 + fVar11 * fVar2);
  fVar11 = *(float *)(lVar8 + 0x70);
  fVar12 = *(float *)(lVar8 + 0x74);
  fVar13 = *(float *)(lVar8 + 0x78);
  fVar1 = *(float *)(lVar8 + 0x7c);
  fVar2 = *(float *)(lVar7 + 0x30);
  fVar3 = *(float *)(lVar7 + 0x34);
  fVar4 = *(float *)(lVar7 + 0x38);
  fVar5 = *(float *)(lVar7 + 0x3c);
  local_78 = fVar11 * fVar5 + fVar1 * fVar2 + (fVar12 * fVar4 - fVar13 * fVar3);
  local_74 = fVar12 * fVar5 + fVar1 * fVar3 + (fVar13 * fVar2 - fVar11 * fVar4);
  local_70 = fVar5 * fVar13 + fVar1 * fVar4 + (fVar11 * fVar3 - fVar12 * fVar2);
  local_6c = fVar1 * fVar5 - (fVar13 * fVar4 + fVar12 * fVar3 + fVar11 * fVar2);
  fVar13 = *(float *)(lVar8 + 0x80) - *(float *)(lVar7 + 0x70);
  fVar11 = *(float *)(lVar8 + 0x84) - *(float *)(lVar7 + 0x74);
  fVar12 = *(float *)(lVar8 + 0x88) - *(float *)(lVar7 + 0x78);
  local_68 = *(float *)(lVar7 + 0x48) * fVar12 +
             *(float *)(lVar7 + 0x44) * fVar11 + *(float *)(lVar7 + 0x40) * fVar13;
  local_64 = *(float *)(lVar7 + 0x58) * fVar12 +
             *(float *)(lVar7 + 0x54) * fVar11 + *(float *)(lVar7 + 0x50) * fVar13;
  local_60 = fVar12 * *(float *)(lVar7 + 0x68) +
             fVar11 * *(float *)(lVar7 + 100) + fVar13 * *(float *)(lVar7 + 0x60);
  lVar8 = param_2[2];
  local_58 = *(undefined8 *)(lVar8 + 0x90);
  uStack_50 = *(undefined8 *)(lVar8 + 0x98);
  local_48 = *(undefined4 *)(lVar8 + 0xa0);
  local_108 = *(undefined8 *)(lVar7 + 0x20);
  local_100 = 0;
  local_f8 = local_e8;
  local_f0 = param_2;
  local_5c = local_60;
  (**(code **)(**(long **)(param_1 + 0x18) + 0x40))
            (*(long **)(param_1 + 0x18),&local_108,param_3,param_4,param_5);
  pvVar10 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar10 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar10 + 0x18)) {
    *puVar6 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar10 + 8) = puVar6 + 2;
  }
  return;
}

