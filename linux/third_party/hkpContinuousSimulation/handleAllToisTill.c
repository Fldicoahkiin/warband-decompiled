// hkpContinuousSimulation::handleAllToisTill(float)  Linux 0x124da40

/* hkpContinuousSimulation::handleAllToisTill(float) */

undefined4 __thiscall
hkpContinuousSimulation::handleAllToisTill(hkpContinuousSimulation *this,float param_1)

{
  hkpWorld *phVar1;
  hkpWorld *this_00;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined8 *puVar9;
  float *pfVar10;
  int iVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_b8 [4];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
LAB_0124da58:
  this_00 = *(hkpWorld **)(this + 0x10);
  *(int *)(this_00 + 0xe8) = *(int *)(this_00 + 0xe8) + 1;
  do {
    iVar11 = *(int *)(this + 0x48);
    do {
      local_b8[0] = *(float *)(*(long *)(this + 0x10) + 0x14c);
      if (iVar11 < 1) {
LAB_0124dc0b:
        uVar5 = 0;
LAB_0124dc0d:
        phVar1 = this_00 + 0xe8;
        *(int *)phVar1 = *(int *)phVar1 + -1;
        if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
          if (*(int *)(this_00 + 0xe0) != 0) {
            hkpWorld::internal_executePendingOperations(this_00);
          }
          if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
            hkpWorld::internal_executePendingBodyOperations(this_00);
            return uVar5;
          }
        }
        return uVar5;
      }
      pfVar10 = *(float **)(this + 0x40);
      pfVar8 = pfVar10;
      fVar13 = param_1;
      iVar7 = -1;
      iVar3 = 0;
      do {
        while( true ) {
          fVar14 = *pfVar8;
          if (fVar13 <= fVar14) break;
          iVar4 = iVar3 + 1;
          pfVar8 = pfVar8 + 0x20;
          fVar13 = fVar14;
          iVar7 = iVar3;
          iVar3 = iVar4;
          if (iVar4 == iVar11) goto LAB_0124db16;
        }
        if ((fVar13 == fVar14) && (iVar7 != -1)) {
          if (*(uint *)(*(long *)(pfVar8 + 4) + 0x134) <
              *(uint *)(*(long *)(pfVar10 + (long)iVar7 * 0x20 + 4) + 0x134)) {
            iVar7 = iVar3;
          }
          else if ((*(uint *)(*(long *)(pfVar8 + 4) + 0x134) ==
                    *(uint *)(*(long *)(pfVar10 + (long)iVar7 * 0x20 + 4) + 0x134)) &&
                  (*(uint *)(*(long *)(pfVar8 + 6) + 0x134) <
                   *(uint *)(*(long *)(pfVar10 + (long)iVar7 * 0x20 + 6) + 0x134))) {
            iVar7 = iVar3;
          }
        }
        iVar3 = iVar3 + 1;
        pfVar8 = pfVar8 + 0x20;
      } while (iVar3 != iVar11);
LAB_0124db16:
      iVar11 = iVar7;
      if (iVar11 == -1) goto LAB_0124dc0b;
      lVar12 = (long)iVar11 * 0x80;
      pfVar10 = pfVar10 + (long)iVar11 * 0x20;
      *(byte *)((long)pfVar10 + 0x3b) = *(byte *)((long)pfVar10 + 0x3b) | 1;
      cVar2 = (**(code **)(**(long **)(pfVar10 + 8) + 0x98))
                        (*(long **)(pfVar10 + 8),pfVar10,local_b8);
      if (cVar2 != '\0') {
        puVar6 = (undefined8 *)(lVar12 + *(long *)(this + 0x40));
        local_a8 = *puVar6;
        local_a0 = puVar6[1];
        local_98 = puVar6[2];
        local_90 = puVar6[3];
        local_88 = puVar6[4];
        local_80 = puVar6[5];
        local_78 = puVar6[6];
        local_70 = puVar6[7];
        local_68 = puVar6[8];
        local_60 = puVar6[9];
        local_58 = puVar6[10];
        local_50 = puVar6[0xb];
        local_48 = puVar6[0xc];
        local_40 = puVar6[0xd];
        local_38 = puVar6[0xe];
        local_30 = puVar6[0xf];
        iVar7 = *(int *)(this + 0x48) + -1;
        *(int *)(this + 0x48) = iVar7;
        if (iVar11 != iVar7) {
          puVar9 = (undefined8 *)(*(long *)(this + 0x40) + (long)iVar7 * 0x80);
          *puVar6 = *puVar9;
          puVar6[1] = puVar9[1];
          puVar6[2] = puVar9[2];
          puVar6[3] = puVar9[3];
          puVar6[4] = puVar9[4];
          puVar6[5] = puVar9[5];
          puVar6[6] = puVar9[6];
          puVar6[7] = puVar9[7];
          puVar6[8] = puVar9[8];
          puVar6[9] = puVar9[9];
          puVar6[10] = puVar9[10];
          puVar6[0xb] = puVar9[0xb];
          puVar6[0xc] = puVar9[0xc];
          puVar6[0xd] = puVar9[0xd];
          puVar6[0xe] = puVar9[0xe];
          puVar6[0xf] = puVar9[0xf];
        }
        fVar13 = *(float *)(this + 0x20);
        fVar14 = fVar13 - (float)local_a8;
        *(float *)(this + 0x1c) = (float)local_a8;
        if (fVar14 == 0.0) {
          fVar15 = 0.0;
        }
        else {
          fVar15 = 1.0 / fVar14;
        }
        lVar12 = *(long *)(this + 0x10);
        *(float *)(lVar12 + 0x2a0) = (float)local_a8;
        *(float *)(lVar12 + 0x2a4) = fVar13;
        *(float *)(lVar12 + 0x2a8) = fVar14;
        *(float *)(lVar12 + 0x2ac) = fVar15;
        lVar12 = *(long *)(*(long *)(this + 0x10) + 0xb8);
        *(float *)(lVar12 + 0x60) = (float)local_a8;
        *(float *)(lVar12 + 100) = fVar13;
        *(float *)(lVar12 + 0x68) = fVar14;
        *(float *)(lVar12 + 0x6c) = fVar15;
        if ((char)local_a0 == '\0') {
          (**(code **)(*(long *)this + 0xb8))
                    (*(undefined4 *)(this + 0x24),local_b8[0],this,*(undefined8 *)(this + 0x10),
                     &local_a8);
        }
        else {
          handleSimpleToi(this,*(hkpWorld **)(this + 0x10),(hkpToiEvent *)&local_a8,
                          *(float *)(this + 0x24),local_b8[0]);
        }
        *(int *)(this + 0x68) = *(int *)(this + 0x68) + 1;
        if (hkOutOfMemoryState == 1) {
          uVar5 = 3;
          goto LAB_0124dc0d;
        }
        phVar1 = this_00 + 0xe8;
        *(int *)phVar1 = *(int *)phVar1 + -1;
        if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
          if (*(int *)(this_00 + 0xe0) != 0) {
            hkpWorld::internal_executePendingOperations(this_00);
          }
          if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
            hkpWorld::internal_executePendingBodyOperations(this_00);
          }
        }
        goto LAB_0124da58;
      }
      iVar7 = *(int *)(this + 0x48) + -1;
      *(int *)(this + 0x48) = iVar7;
    } while (iVar11 == iVar7);
    puVar9 = (undefined8 *)((long)iVar7 * 0x80 + *(long *)(this + 0x40));
    puVar6 = (undefined8 *)(*(long *)(this + 0x40) + lVar12);
    *puVar6 = *puVar9;
    puVar6[1] = puVar9[1];
    puVar6[2] = puVar9[2];
    puVar6[3] = puVar9[3];
    puVar6[4] = puVar9[4];
    puVar6[5] = puVar9[5];
    puVar6[6] = puVar9[6];
    puVar6[7] = puVar9[7];
    puVar6[8] = puVar9[8];
    puVar6[9] = puVar9[9];
    puVar6[10] = puVar9[10];
    puVar6[0xb] = puVar9[0xb];
    puVar6[0xc] = puVar9[0xc];
    puVar6[0xd] = puVar9[0xd];
    puVar6[0xe] = puVar9[0xe];
    puVar6[0xf] = puVar9[0xf];
  } while( true );
}

