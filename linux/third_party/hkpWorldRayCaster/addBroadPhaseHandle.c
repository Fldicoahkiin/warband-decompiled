// hkpWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int)  Linux 0x1407cd0

/* hkpWorldRayCaster::addBroadPhaseHandle(hkpBroadPhaseHandle const*, int) */

undefined4 __thiscall
hkpWorldRayCaster::addBroadPhaseHandle
          (hkpWorldRayCaster *this,hkpBroadPhaseHandle *param_1,int param_2)

{
  undefined4 uVar1;
  long *plVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  long lVar13;
  long lVar14;
  hkpBroadPhaseHandle *phVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  phVar15 = param_1 + (char)param_1[5];
  plVar2 = *(long **)phVar15;
  lVar14 = (long)(*(int *)(this + 0x20) * param_2) + *(long *)(this + 0x18);
  if (plVar2 != (long *)0x0) {
    lVar13 = (long)param_2 * 0x30 + *(long *)(this + 8);
    cVar12 = (**(code **)(**(long **)(this + 0x10) + 0x10))(*(long **)(this + 0x10),lVar13,phVar15);
    if (cVar12 != '\0') {
      pfVar3 = *(float **)(phVar15 + 0x10);
      pfVar4 = *(float **)(this + 8);
      fVar5 = pfVar3[4];
      fVar6 = pfVar3[5];
      fVar7 = pfVar3[6];
      fVar8 = pfVar3[8];
      fVar9 = pfVar3[9];
      fVar10 = pfVar3[10];
      fVar11 = pfVar3[0xb];
      fVar16 = *pfVar4 - pfVar3[0xc];
      fVar17 = pfVar4[1] - pfVar3[0xd];
      fVar18 = pfVar4[2] - pfVar3[0xe];
      *(float *)(this + 0x30) = fVar16 * *pfVar3 + pfVar3[1] * fVar17 + pfVar3[2] * fVar18;
      *(float *)(this + 0x34) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
      *(float *)(this + 0x38) = fVar16 * fVar8 + fVar9 * fVar17 + fVar10 * fVar18;
      *(float *)(this + 0x3c) = fVar16 * fVar9 + fVar11 * fVar17 + fVar11 * fVar18;
      fVar5 = pfVar3[4];
      fVar6 = pfVar3[5];
      fVar7 = pfVar3[6];
      fVar8 = pfVar3[8];
      fVar9 = pfVar3[9];
      fVar10 = pfVar3[10];
      fVar11 = pfVar3[0xb];
      fVar16 = *(float *)(lVar13 + 0x10) - pfVar3[0xc];
      fVar17 = *(float *)(lVar13 + 0x14) - pfVar3[0xd];
      fVar18 = *(float *)(lVar13 + 0x18) - pfVar3[0xe];
      *(float *)(this + 0x40) = fVar16 * *pfVar3 + pfVar3[1] * fVar17 + pfVar3[2] * fVar18;
      *(float *)(this + 0x44) = fVar16 * fVar5 + fVar6 * fVar17 + fVar7 * fVar18;
      *(float *)(this + 0x48) = fVar16 * fVar8 + fVar9 * fVar17 + fVar10 * fVar18;
      *(float *)(this + 0x4c) = fVar16 * fVar9 + fVar11 * fVar17 + fVar11 * fVar18;
      uVar1 = *(undefined4 *)(lVar13 + 0x24);
      *(hkpBroadPhaseHandle **)(this + 0x60) = phVar15;
      *(undefined4 *)(this + 0x50) = uVar1;
      *(undefined8 *)(this + 0x68) = *(undefined8 *)(lVar13 + 0x28);
      (**(code **)(*plVar2 + 0x40))(plVar2,this + 0x30,phVar15,lVar14);
    }
  }
  return *(undefined4 *)(lVar14 + 8);
}

