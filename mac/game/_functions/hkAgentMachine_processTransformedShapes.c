// _hkAgentMachine_processTransformedShapes  macOS 0x1008bc7d0

long * FUN_1008bc7d0(long *param_1,long *param_2,float *param_3,undefined8 param_4,
                    undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  lVar14 = *param_1;
  if (*(char *)(lVar14 + 0xc) != '\x0e') {
    return param_1;
  }
  plVar13 = param_2 + -4;
  do {
    plVar15 = param_2;
    pfVar4 = (float *)param_1[2];
    fVar16 = *pfVar4;
    fVar17 = pfVar4[1];
    fVar18 = pfVar4[2];
    fVar20 = pfVar4[3];
    fVar3 = pfVar4[4];
    fVar5 = pfVar4[5];
    fVar6 = pfVar4[6];
    fVar7 = pfVar4[7];
    fVar19 = *(float *)(lVar14 + 0x40);
    fVar1 = *(float *)(lVar14 + 0x44);
    fVar8 = pfVar4[8];
    fVar9 = pfVar4[9];
    fVar10 = pfVar4[10];
    fVar11 = pfVar4[0xb];
    fVar2 = *(float *)(lVar14 + 0x48);
    *param_3 = fVar2 * fVar8 + fVar1 * fVar3 + fVar19 * fVar16;
    param_3[1] = fVar2 * fVar9 + fVar1 * fVar5 + fVar19 * fVar17;
    param_3[2] = fVar2 * fVar10 + fVar1 * fVar6 + fVar19 * fVar18;
    param_3[3] = fVar2 * fVar11 + fVar1 * fVar7 + fVar19 * fVar20;
    fVar19 = *(float *)(lVar14 + 0x50);
    fVar1 = *(float *)(lVar14 + 0x54);
    fVar2 = *(float *)(lVar14 + 0x58);
    param_3[4] = fVar2 * fVar8 + fVar1 * fVar3 + fVar19 * fVar16;
    param_3[5] = fVar2 * fVar9 + fVar1 * fVar5 + fVar19 * fVar17;
    param_3[6] = fVar2 * fVar10 + fVar1 * fVar6 + fVar19 * fVar18;
    param_3[7] = fVar2 * fVar11 + fVar1 * fVar7 + fVar19 * fVar20;
    fVar19 = *(float *)(lVar14 + 0x60);
    fVar1 = *(float *)(lVar14 + 100);
    fVar2 = *(float *)(lVar14 + 0x68);
    param_3[8] = fVar2 * fVar8 + fVar1 * fVar3 + fVar19 * fVar16;
    param_3[9] = fVar2 * fVar9 + fVar1 * fVar5 + fVar19 * fVar17;
    param_3[10] = fVar2 * fVar10 + fVar1 * fVar6 + fVar19 * fVar18;
    param_3[0xb] = fVar2 * fVar11 + fVar1 * fVar7 + fVar19 * fVar20;
    fVar19 = *(float *)(lVar14 + 0x70);
    fVar1 = *(float *)(lVar14 + 0x74);
    fVar2 = *(float *)(lVar14 + 0x78);
    fVar16 = fVar2 * fVar8 + fVar1 * fVar3 + fVar19 * fVar16;
    fVar17 = fVar2 * fVar9 + fVar1 * fVar5 + fVar19 * fVar17;
    fVar18 = fVar2 * fVar10 + fVar1 * fVar6 + fVar19 * fVar18;
    fVar19 = fVar2 * fVar11 + fVar1 * fVar7 + fVar19 * fVar20;
    param_3[0xc] = fVar16;
    param_3[0xd] = fVar17;
    param_3[0xe] = fVar18;
    param_3[0xf] = fVar19;
    param_3[0xc] = pfVar4[0xc] + fVar16;
    param_3[0xd] = fVar17 + pfVar4[0xd];
    param_3[0xe] = fVar18 + pfVar4[0xe];
    param_3[0xf] = fVar19 + pfVar4[0xf];
    uVar12 = *(undefined8 *)(pfVar4 + 0x12);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pfVar4 + 0x10);
    *(undefined8 *)(param_3 + 0x12) = uVar12;
    uVar12 = *(undefined8 *)(pfVar4 + 0x16);
    *(undefined8 *)(param_3 + 0x14) = *(undefined8 *)(pfVar4 + 0x14);
    *(undefined8 *)(param_3 + 0x16) = uVar12;
    fVar19 = pfVar4[0x18];
    fVar1 = pfVar4[0x19];
    fVar2 = pfVar4[0x1a];
    fVar16 = pfVar4[0x1b];
    fVar17 = *(float *)(lVar14 + 0x30);
    fVar18 = *(float *)(lVar14 + 0x34);
    fVar20 = *(float *)(lVar14 + 0x38);
    fVar3 = *(float *)(lVar14 + 0x3c);
    param_3[0x18] = fVar19 * fVar3 + fVar16 * fVar17 + (fVar1 * fVar20 - fVar2 * fVar18);
    param_3[0x19] = fVar1 * fVar3 + fVar16 * fVar18 + (fVar2 * fVar17 - fVar19 * fVar20);
    param_3[0x1a] = fVar3 * fVar2 + fVar16 * fVar20 + (fVar19 * fVar18 - fVar1 * fVar17);
    param_3[0x1b] = fVar16 * fVar3 - (fVar2 * fVar20 + fVar1 * fVar18 + fVar19 * fVar17);
    fVar19 = pfVar4[0x1c];
    fVar1 = pfVar4[0x1d];
    fVar2 = pfVar4[0x1e];
    fVar16 = pfVar4[0x1f];
    fVar17 = *(float *)(lVar14 + 0x30);
    fVar18 = *(float *)(lVar14 + 0x34);
    fVar20 = *(float *)(lVar14 + 0x38);
    fVar3 = *(float *)(lVar14 + 0x3c);
    param_3[0x1c] = fVar19 * fVar3 + fVar16 * fVar17 + (fVar1 * fVar20 - fVar2 * fVar18);
    param_3[0x1d] = fVar1 * fVar3 + fVar16 * fVar18 + (fVar2 * fVar17 - fVar19 * fVar20);
    param_3[0x1e] = fVar3 * fVar2 + fVar16 * fVar20 + (fVar19 * fVar18 - fVar1 * fVar17);
    param_3[0x1f] = fVar16 * fVar3 - (fVar2 * fVar20 + fVar1 * fVar18 + fVar19 * fVar17);
    fVar17 = pfVar4[0x20] - *(float *)(lVar14 + 0x70);
    fVar16 = pfVar4[0x21] - *(float *)(lVar14 + 0x74);
    fVar18 = pfVar4[0x22] - *(float *)(lVar14 + 0x78);
    fVar19 = *(float *)(lVar14 + 0x50);
    fVar1 = *(float *)(lVar14 + 0x54);
    fVar2 = *(float *)(lVar14 + 0x58);
    fVar20 = fVar18 * *(float *)(lVar14 + 0x68) +
             fVar16 * *(float *)(lVar14 + 100) + fVar17 * *(float *)(lVar14 + 0x60);
    param_3[0x20] =
         *(float *)(lVar14 + 0x48) * fVar18 +
         *(float *)(lVar14 + 0x44) * fVar16 + *(float *)(lVar14 + 0x40) * fVar17;
    param_3[0x21] = fVar2 * fVar18 + fVar1 * fVar16 + fVar19 * fVar17;
    param_3[0x22] = fVar20;
    param_3[0x23] = fVar20;
    uVar12 = *(undefined8 *)(pfVar4 + 0x26);
    *(undefined8 *)(param_3 + 0x24) = *(undefined8 *)(pfVar4 + 0x24);
    *(undefined8 *)(param_3 + 0x26) = uVar12;
    param_3[0x28] = pfVar4[0x28];
    plVar13[7] = (long)param_1;
    plVar13[6] = (long)param_3;
    lVar14 = *(long *)(lVar14 + 0x20);
    plVar13[4] = lVar14;
    *(undefined4 *)(plVar13 + 5) = 0;
    plVar13 = plVar13 + 4;
    *param_5 = 8;
    param_3 = param_3 + 0x2c;
    param_2 = plVar15 + 4;
    param_1 = plVar15;
  } while (*(char *)(lVar14 + 0xc) == '\x0e');
  return plVar13;
}

