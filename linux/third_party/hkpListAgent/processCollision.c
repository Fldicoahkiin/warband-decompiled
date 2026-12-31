// hkpListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1209480

/* hkpListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpListAgent::processCollision
          (hkpListAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  hkTransformf *phVar4;
  hkTransformf *phVar5;
  hkLifoAllocator *phVar6;
  float fVar7;
  float fVar8;
  ulong uVar9;
  void *pvVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 *in_FS_OFFSET;
  hkpCdBody *local_c8;
  hkpCdBody *local_c0;
  undefined8 local_b8;
  hkpProcessCollisionInput *local_b0;
  undefined8 local_a8;
  hkTransformf local_98 [80];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar3 = *(long *)param_2;
  fVar1 = *(float *)(param_3 + 0x68);
  phVar4 = *(hkTransformf **)(param_1 + 0x10);
  phVar5 = *(hkTransformf **)(param_2 + 0x10);
  local_b8 = 0;
  local_a8 = *(undefined8 *)(this + 0x10);
  fVar7 = *(float *)(phVar4 + 0x5c);
  fVar8 = *(float *)(phVar5 + 0x5c);
  local_48 = (*(float *)(phVar4 + 0x40) - *(float *)(phVar4 + 0x50)) * fVar7 * fVar1 +
             (*(float *)(phVar5 + 0x50) - *(float *)(phVar5 + 0x40)) * fVar8 * fVar1;
  fStack_44 = (*(float *)(phVar4 + 0x44) - *(float *)(phVar4 + 0x54)) * fVar7 * fVar1 +
              (*(float *)(phVar5 + 0x54) - *(float *)(phVar5 + 0x44)) * fVar8 * fVar1;
  fStack_40 = (*(float *)(phVar4 + 0x48) - *(float *)(phVar4 + 0x58)) * fVar7 * fVar1 +
              (*(float *)(phVar5 + 0x58) - *(float *)(phVar5 + 0x48)) * fVar8 * fVar1;
  fStack_3c = *(float *)(phVar4 + 0x9c) * fVar7 * fVar1 * *(float *)(phVar4 + 0xa0) +
              *(float *)(phVar5 + 0x9c) * fVar8 * fVar1 * *(float *)(phVar5 + 0xa0);
  local_c8 = param_1;
  local_c0 = param_2;
  local_b0 = param_3;
  hkTransformf::setMulInverseMul(local_98,phVar4,phVar5);
  uVar2 = *(uint *)(lVar3 + 0x30);
  uVar14 = uVar2 * 4 + 0x83 & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar10 = *(void **)(phVar6 + 0x18);
  if ((*(int *)(phVar6 + 0x10) < (int)uVar14) ||
     (uVar9 = (long)(int)uVar14 + (long)pvVar10, *(ulong *)(phVar6 + 0x20) < uVar9)) {
    pvVar10 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar6,uVar14);
  }
  else {
    *(ulong *)(phVar6 + 0x18) = uVar9;
  }
  if ((int)uVar2 < 1) {
    lVar11 = 0;
  }
  else {
    uVar12 = 0;
    iVar13 = 0;
    do {
      while ((0xff < uVar12 ||
             ((*(uint *)(lVar3 + 0x60 + (ulong)(uVar12 >> 5) * 4) & 1 << ((byte)uVar12 & 0x1f)) != 0
             ))) {
        lVar11 = (long)iVar13;
        iVar13 = iVar13 + 1;
        *(uint *)((long)pvVar10 + lVar11 * 4) = uVar12;
        uVar12 = uVar12 + 1;
        if (uVar12 == uVar2) goto LAB_012095f9;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar2);
LAB_012095f9:
    lVar11 = (long)iVar13 << 2;
  }
  *(undefined4 *)((long)pvVar10 + lVar11) = 0xffffffff;
  hkAgent1nMachine_Process(this + 0x20,&local_c8,lVar3 + 0x18,pvVar10,param_4);
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar14) ||
      (*(long *)(phVar6 + 0x18) != (long)(int)uVar14 + (long)pvVar10)) ||
     (pvVar10 == *(void **)(phVar6 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar6,pvVar10,uVar14);
  }
  else {
    *(void **)(phVar6 + 0x18) = pvVar10;
  }
  return;
}

