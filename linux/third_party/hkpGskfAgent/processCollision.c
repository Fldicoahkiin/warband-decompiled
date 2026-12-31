// hkpGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1205f30

/* hkpGskfAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpGskfAgent::processCollision
          (hkpGskfAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  float fVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long lVar10;
  undefined8 *in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  plVar2 = (long *)*in_FS_OFFSET;
  lVar10 = *plVar2;
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = "LtGskAgent";
    puVar3[2] = "StTim";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 3;
    lVar10 = *plVar2;
  }
  if (*(float *)(this + 0x24) != *(float *)(param_3 + 0x60)) {
    lVar4 = *(long *)(param_2 + 0x10);
    fVar14 = *(float *)(param_3 + 0x68);
    lVar5 = *(long *)(param_1 + 0x10);
    fVar7 = *(float *)(lVar4 + 0x5c);
    fVar8 = *(float *)(lVar5 + 0x5c);
    fVar11 = *(float *)(lVar5 + 0x9c) * fVar8 * fVar14 * *(float *)(lVar5 + 0xa0) +
             *(float *)(lVar4 + 0x9c) * fVar7 * fVar14 * *(float *)(lVar4 + 0xa0);
    fVar9 = *(float *)(this + 0x3c);
    fVar1 = *(float *)(param_3 + 0x10);
    if (fVar1 < fVar9) {
      fVar12 = ((*(float *)(lVar5 + 0x40) - *(float *)(lVar5 + 0x50)) * fVar8 * fVar14 +
               (*(float *)(lVar4 + 0x50) - *(float *)(lVar4 + 0x40)) * fVar7 * fVar14) *
               *(float *)(this + 0x30);
      fVar13 = ((*(float *)(lVar5 + 0x44) - *(float *)(lVar5 + 0x54)) * fVar8 * fVar14 +
               (*(float *)(lVar4 + 0x54) - *(float *)(lVar4 + 0x44)) * fVar7 * fVar14) *
               *(float *)(this + 0x34);
      fVar14 = ((*(float *)(lVar5 + 0x48) - *(float *)(lVar5 + 0x58)) * fVar8 * fVar14 +
               (*(float *)(lVar4 + 0x58) - *(float *)(lVar4 + 0x48)) * fVar7 * fVar14) *
               *(float *)(this + 0x38);
      *(float *)(this + 0x30) = *(float *)(this + 0x30);
      *(float *)(this + 0x34) = *(float *)(this + 0x34);
      *(float *)(this + 0x38) = *(float *)(this + 0x38);
      *(float *)(this + 0x3c) = fVar9 - (fVar12 + fVar14 + fVar13 + fVar11);
      if (fVar1 < fVar9 - (fVar11 + fVar13 + fVar14 + fVar12)) goto LAB_01205fee;
    }
  }
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = "StGsk";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 2;
  }
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 100);
  processCollisionNoTim(this,param_1,param_2,param_3,0,param_4);
  lVar10 = *(long *)*in_FS_OFFSET;
LAB_01205fee:
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = &DAT_014f5411;
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 2;
  }
  return;
}

