// hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const  Linux 0x127f0f0

/* hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpRayHitCollector&) const */

void __thiscall
hkpAabbPhantom::castRay
          (hkpAabbPhantom *this,hkpWorldRayCastInput *param_1,hkpRayHitCollector *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  long *plVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  long local_40;
  long local_38;
  undefined8 local_30;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtrcPhantom";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_40 = 0;
  local_48 = *(undefined4 *)(param_1 + 0x24);
  if (param_1[0x20] != (hkpWorldRayCastInput)0x0) {
    local_40 = 0;
    if (*(long *)(*(long *)(this + 0x10) + 0xc0) != 0) {
      local_40 = *(long *)(*(long *)(this + 0x10) + 0xc0) + 0x20;
    }
  }
  plVar8 = *(long **)(this + 0x110);
  local_30 = *(undefined8 *)(param_1 + 0x28);
  iVar9 = *(int *)(this + 0x118) + -1;
  if (-1 < iVar9) {
    do {
      plVar3 = *(long **)*plVar8;
      if (plVar3 != (long *)0x0) {
        pfVar4 = (float *)((long *)*plVar8)[2];
        fVar6 = pfVar4[9];
        fVar7 = pfVar4[0xb];
        fVar10 = *(float *)param_1 - pfVar4[0xc];
        fVar12 = *(float *)(param_1 + 4) - pfVar4[0xd];
        fVar14 = *(float *)(param_1 + 8) - pfVar4[0xe];
        fVar11 = *(float *)(param_1 + 0x10) - pfVar4[0xc];
        fVar13 = *(float *)(param_1 + 0x14) - pfVar4[0xd];
        fVar15 = *(float *)(param_1 + 0x18) - pfVar4[0xe];
        local_68 = fVar10 * *pfVar4 + pfVar4[1] * fVar12 + pfVar4[2] * fVar14;
        fStack_64 = fVar10 * pfVar4[4] + pfVar4[5] * fVar12 + pfVar4[6] * fVar14;
        fStack_60 = fVar10 * pfVar4[8] + fVar6 * fVar12 + pfVar4[10] * fVar14;
        fStack_5c = fVar10 * fVar6 + fVar7 * fVar12 + fVar7 * fVar14;
        local_58 = fVar11 * *pfVar4 + pfVar4[1] * fVar13 + pfVar4[2] * fVar15;
        fStack_54 = fVar11 * pfVar4[4] + pfVar4[5] * fVar13 + pfVar4[6] * fVar15;
        fStack_50 = fVar11 * pfVar4[8] + fVar6 * fVar13 + pfVar4[10] * fVar15;
        fStack_4c = fVar11 * fVar6 + fVar7 * fVar13 + fVar7 * fVar15;
        local_38 = *plVar8;
        (**(code **)(*plVar3 + 0x40))(plVar3,&local_68,*plVar8,param_2);
      }
      iVar9 = iVar9 + -1;
      plVar8 = plVar8 + 1;
    } while (iVar9 != -1);
  }
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

