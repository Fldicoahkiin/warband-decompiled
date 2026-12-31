// hkpTransformShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x100881700

void FUN_100881700(long param_1,float *param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long *local_c8;
  undefined4 local_c0;
  undefined1 *local_b8;
  long local_b0;
  undefined1 local_a8 [64];
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtrcTransform";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_48 = *(undefined8 *)(param_2 + 8);
  uStack_40 = *(undefined8 *)(param_2 + 10);
  local_38 = *(undefined8 *)(param_2 + 0xc);
  uStack_30 = *(undefined8 *)(param_2 + 0xe);
  fVar7 = *param_2 - *(float *)(param_1 + 0x70);
  fVar4 = param_2[1] - *(float *)(param_1 + 0x74);
  fVar5 = param_2[2] - *(float *)(param_1 + 0x78);
  fVar6 = fVar5 * *(float *)(param_1 + 0x68) +
          fVar4 * *(float *)(param_1 + 100) + fVar7 * *(float *)(param_1 + 0x60);
  _local_68 = CONCAT44(fVar5 * *(float *)(param_1 + 0x58) +
                       fVar4 * *(float *)(param_1 + 0x54) + fVar7 * *(float *)(param_1 + 0x50),
                       fVar5 * *(float *)(param_1 + 0x48) +
                       fVar4 * *(float *)(param_1 + 0x44) + fVar7 * *(float *)(param_1 + 0x40));
  _fStack_60 = CONCAT44(fVar6,fVar6);
  fVar7 = param_2[4] - *(float *)(param_1 + 0x70);
  fVar4 = param_2[5] - *(float *)(param_1 + 0x74);
  fVar5 = param_2[6] - *(float *)(param_1 + 0x78);
  fVar6 = fVar5 * *(float *)(param_1 + 0x68) +
          fVar4 * *(float *)(param_1 + 100) + fVar7 * *(float *)(param_1 + 0x60);
  _local_58 = CONCAT44(*(float *)(param_1 + 0x58) * fVar5 +
                       *(float *)(param_1 + 0x54) * fVar4 + *(float *)(param_1 + 0x50) * fVar7,
                       *(float *)(param_1 + 0x48) * fVar5 +
                       *(float *)(param_1 + 0x44) * fVar4 + *(float *)(param_1 + 0x40) * fVar7);
  _fStack_50 = CONCAT44(fVar6,fVar6);
  FUN_1008046f0(local_a8,*(undefined8 *)(param_3 + 0x10),param_1 + 0x40);
  local_c8 = *(long **)(param_1 + 0x20);
  local_c0 = 0;
  local_b8 = local_a8;
  local_b0 = param_3;
  (**(code **)(*local_c8 + 0x40))(local_c8,&local_68,&local_c8,param_4);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

