// hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpWorldRayCastOutput&) const  Linux 0x127f2d0

/* hkpAabbPhantom::castRay(hkpWorldRayCastInput const&, hkpWorldRayCastOutput&) const */

void __thiscall
hkpAabbPhantom::castRay
          (hkpAabbPhantom *this,hkpWorldRayCastInput *param_1,hkpWorldRayCastOutput *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  long *plVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  local_38 = 0;
  if (param_1[0x20] != (hkpWorldRayCastInput)0x0) {
    local_40 = 0;
    if (*(long *)(*(long *)(this + 0x10) + 0xc0) != 0) {
      local_40 = *(long *)(*(long *)(this + 0x10) + 0xc0) + 0x20;
    }
  }
  plVar9 = *(long **)(this + 0x110);
  local_30 = *(undefined8 *)(param_1 + 0x28);
  iVar10 = *(int *)(this + 0x118) + -1;
  if (-1 < iVar10) {
    do {
      plVar3 = *(long **)*plVar9;
      if (plVar3 != (long *)0x0) {
        pfVar4 = (float *)((long *)*plVar9)[2];
        fVar6 = pfVar4[9];
        fVar7 = pfVar4[0xb];
        fVar11 = *(float *)param_1 - pfVar4[0xc];
        fVar13 = *(float *)(param_1 + 4) - pfVar4[0xd];
        fVar15 = *(float *)(param_1 + 8) - pfVar4[0xe];
        fVar12 = *(float *)(param_1 + 0x10) - pfVar4[0xc];
        fVar14 = *(float *)(param_1 + 0x14) - pfVar4[0xd];
        fVar16 = *(float *)(param_1 + 0x18) - pfVar4[0xe];
        local_68 = fVar11 * *pfVar4 + pfVar4[1] * fVar13 + pfVar4[2] * fVar15;
        fStack_64 = fVar11 * pfVar4[4] + pfVar4[5] * fVar13 + pfVar4[6] * fVar15;
        fStack_60 = fVar11 * pfVar4[8] + fVar6 * fVar13 + pfVar4[10] * fVar15;
        fStack_5c = fVar11 * fVar6 + fVar7 * fVar13 + fVar7 * fVar15;
        local_58 = fVar12 * *pfVar4 + pfVar4[1] * fVar14 + pfVar4[2] * fVar16;
        fStack_54 = fVar12 * pfVar4[4] + pfVar4[5] * fVar14 + pfVar4[6] * fVar16;
        fStack_50 = fVar12 * pfVar4[8] + fVar6 * fVar14 + pfVar4[10] * fVar16;
        fStack_4c = fVar12 * fVar6 + fVar7 * fVar14 + fVar7 * fVar16;
        local_38 = *plVar9;
        cVar8 = (**(code **)(*plVar3 + 0x38))(plVar3,&local_68,param_2);
        if (cVar8 != '\0') {
          *(long *)(param_2 + 0x48) = *plVar9;
        }
      }
      iVar10 = iVar10 + -1;
      plVar9 = plVar9 + 1;
    } while (iVar10 != -1);
  }
  if (*(long *)(param_2 + 0x48) != 0) {
    hkVector4f::setRotatedDir
              ((hkVector4f *)param_2,*(hkMatrix3f **)(*(long *)(param_2 + 0x48) + 0x10),
               (hkVector4f *)param_2);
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

