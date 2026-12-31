// hkpSimpleWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Linux 0x1405a10

/* hkpSimpleWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int) */

float __thiscall
hkpSimpleWorldRayCaster::addBroadPhaseHandle
          (hkpSimpleWorldRayCaster *this,hkpBroadPhaseHandle *param_1,int param_2)

{
  float fVar1;
  long *plVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  float *pfVar13;
  hkpBroadPhaseHandle *phVar14;
  long lVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  pfVar13 = (float *)((long)param_2 * 0x50 + *(long *)(this + 0x18));
  phVar14 = param_1 + (char)param_1[5];
  plVar2 = *(long **)phVar14;
  if (plVar2 != (long *)0x0) {
    lVar15 = (long)param_2 * 0x30;
    cVar12 = (**(code **)(**(long **)(this + 0x10) + 0x10))
                       (*(long **)(this + 0x10),*(long *)(this + 8) + lVar15,phVar14);
    if (cVar12 != '\0') {
      pfVar3 = *(float **)(phVar14 + 0x10);
      pfVar16 = (float *)(lVar15 + *(long *)(this + 8));
      fVar1 = pfVar3[4];
      fVar4 = pfVar3[5];
      fVar5 = pfVar3[6];
      fVar6 = pfVar3[8];
      fVar7 = pfVar3[9];
      fVar8 = pfVar3[10];
      fVar9 = pfVar3[0xb];
      fVar17 = *pfVar16 - pfVar3[0xc];
      fVar18 = pfVar16[1] - pfVar3[0xd];
      fVar19 = pfVar16[2] - pfVar3[0xe];
      *(float *)(this + 0x20) = fVar17 * *pfVar3 + pfVar3[1] * fVar18 + pfVar3[2] * fVar19;
      *(float *)(this + 0x24) = fVar17 * fVar1 + fVar4 * fVar18 + fVar5 * fVar19;
      *(float *)(this + 0x28) = fVar17 * fVar6 + fVar7 * fVar18 + fVar8 * fVar19;
      *(float *)(this + 0x2c) = fVar17 * fVar7 + fVar9 * fVar18 + fVar9 * fVar19;
      fVar1 = pfVar3[4];
      fVar4 = pfVar3[5];
      fVar5 = pfVar3[6];
      fVar6 = pfVar3[8];
      fVar7 = pfVar3[9];
      fVar8 = pfVar3[10];
      fVar9 = pfVar3[0xb];
      fVar17 = pfVar16[4] - pfVar3[0xc];
      fVar18 = pfVar16[5] - pfVar3[0xd];
      fVar19 = pfVar16[6] - pfVar3[0xe];
      *(float *)(this + 0x30) = fVar17 * *pfVar3 + pfVar3[1] * fVar18 + pfVar3[2] * fVar19;
      *(float *)(this + 0x34) = fVar17 * fVar1 + fVar4 * fVar18 + fVar5 * fVar19;
      *(float *)(this + 0x38) = fVar17 * fVar6 + fVar7 * fVar18 + fVar8 * fVar19;
      *(float *)(this + 0x3c) = fVar17 * fVar7 + fVar9 * fVar18 + fVar9 * fVar19;
      fVar1 = pfVar16[9];
      *(hkpBroadPhaseHandle **)(this + 0x50) = phVar14;
      *(float *)(this + 0x40) = fVar1;
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(pfVar16 + 10);
      cVar12 = (**(code **)(*plVar2 + 0x38))(plVar2,this + 0x20,pfVar13);
      if (cVar12 != '\0') {
        fVar1 = *pfVar13;
        fVar4 = pfVar13[1];
        fVar5 = pfVar13[2];
        *(hkpBroadPhaseHandle **)(pfVar13 + 0x12) = phVar14;
        fVar6 = pfVar3[1];
        fVar7 = pfVar3[2];
        fVar8 = pfVar3[3];
        fVar9 = pfVar3[5];
        fVar17 = pfVar3[6];
        fVar18 = pfVar3[7];
        fVar19 = pfVar3[9];
        fVar10 = pfVar3[10];
        fVar11 = pfVar3[0xb];
        *pfVar13 = fVar1 * *pfVar3 + fVar4 * pfVar3[4] + fVar5 * pfVar3[8];
        pfVar13[1] = fVar1 * fVar6 + fVar4 * fVar9 + fVar5 * fVar19;
        pfVar13[2] = fVar1 * fVar7 + fVar4 * fVar17 + fVar5 * fVar10;
        pfVar13[3] = fVar1 * fVar8 + fVar4 * fVar18 + fVar5 * fVar11;
      }
    }
  }
  return pfVar13[4];
}

