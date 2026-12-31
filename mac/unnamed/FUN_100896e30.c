// FUN_100896e30  macOS 0x100896e30

void FUN_100896e30(float param_1,long param_2,float *param_3,undefined1 (*param_4) [16])

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 (*pauVar6) [12];
  undefined1 (*pauVar7) [12];
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 (*pauVar11) [12];
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  *(undefined8 *)*param_4 = 0x7f7fffee7f7fffee;
  *(undefined8 *)(*param_4 + 8) = 0x7f7fffee7f7fffee;
  *(undefined8 *)param_4[1] = 0xff7fffeeff7fffee;
  *(undefined8 *)(param_4[1] + 8) = 0xff7fffeeff7fffee;
  iVar12 = *(int *)(param_2 + 0x50);
  if (0 < iVar12) {
    lVar8 = 0;
    do {
      lVar3 = *(long *)(param_2 + 0x48);
      lVar9 = lVar8 * 0x50;
      if (0 < *(int *)(lVar3 + 0x24 + lVar9)) {
        piVar1 = (int *)(lVar3 + 8 + lVar9);
        iVar12 = 0;
        do {
          lVar4 = *(long *)(lVar3 + 0x10 + lVar9);
          lVar10 = (long)(*(int *)(lVar3 + 0x1c + lVar9) * iVar12);
          if (*(char *)(lVar3 + 0x18 + lVar9) == '\x01') {
            lVar5 = *(long *)(lVar3 + lVar9);
            iVar2 = *piVar1;
            pauVar7 = (undefined1 (*) [12])
                      ((int)((uint)*(ushort *)(lVar4 + lVar10) * iVar2) + lVar5);
            pauVar6 = (undefined1 (*) [12])
                      ((int)((uint)*(ushort *)(lVar4 + 2 + lVar10) * iVar2) + lVar5);
            pauVar11 = (undefined1 (*) [12])
                       ((int)((uint)*(ushort *)(lVar4 + 4 + lVar10) * iVar2) + lVar5);
          }
          else {
            lVar5 = *(long *)(lVar3 + lVar9);
            iVar2 = *piVar1;
            pauVar7 = (undefined1 (*) [12])((ulong)(uint)(*(int *)(lVar4 + lVar10) * iVar2) + lVar5)
            ;
            pauVar6 = (undefined1 (*) [12])
                      ((ulong)(uint)(*(int *)(lVar4 + 4 + lVar10) * iVar2) + lVar5);
            pauVar11 = (undefined1 (*) [12])
                       ((ulong)(uint)(iVar2 * *(int *)(lVar4 + 8 + lVar10)) + lVar5);
          }
          fVar13 = (float)*(undefined8 *)*pauVar7 * *(float *)(param_2 + 0x30);
          fVar14 = SUB124(*pauVar7,4) * *(float *)(param_2 + 0x34);
          fVar15 = SUB124(*pauVar7,8) * *(float *)(param_2 + 0x38);
          auVar17._4_4_ =
               param_3[9] * fVar15 + param_3[5] * fVar14 + param_3[1] * fVar13 + param_3[0xd];
          auVar17._0_4_ =
               param_3[8] * fVar15 + param_3[4] * fVar14 + *param_3 * fVar13 + param_3[0xc];
          auVar17._8_4_ =
               param_3[10] * fVar15 + param_3[6] * fVar14 + param_3[2] * fVar13 + param_3[0xe];
          auVar17._12_4_ =
               fVar15 * param_3[0xb] + fVar14 * param_3[7] + param_3[3] * fVar13 + param_3[0xf];
          auVar16 = minps(*param_4,auVar17);
          *param_4 = auVar16;
          auVar18 = maxps(param_4[1],auVar17);
          param_4[1] = auVar18;
          fVar13 = (float)*(undefined8 *)*pauVar6 * *(float *)(param_2 + 0x30);
          fVar14 = SUB124(*pauVar6,4) * *(float *)(param_2 + 0x34);
          fVar15 = SUB124(*pauVar6,8) * *(float *)(param_2 + 0x38);
          auVar19._4_4_ =
               param_3[9] * fVar15 + param_3[5] * fVar14 + param_3[1] * fVar13 + param_3[0xd];
          auVar19._0_4_ =
               param_3[8] * fVar15 + param_3[4] * fVar14 + *param_3 * fVar13 + param_3[0xc];
          auVar19._8_4_ =
               param_3[10] * fVar15 + param_3[6] * fVar14 + param_3[2] * fVar13 + param_3[0xe];
          auVar19._12_4_ =
               fVar15 * param_3[0xb] + fVar14 * param_3[7] + param_3[3] * fVar13 + param_3[0xf];
          auVar17 = minps(auVar16,auVar19);
          *param_4 = auVar17;
          auVar19 = maxps(auVar18,auVar19);
          param_4[1] = auVar19;
          fVar13 = (float)*(undefined8 *)*pauVar11 * *(float *)(param_2 + 0x30);
          fVar14 = SUB124(*pauVar11,4) * *(float *)(param_2 + 0x34);
          fVar15 = SUB124(*pauVar11,8) * *(float *)(param_2 + 0x38);
          auVar16._4_4_ =
               param_3[9] * fVar15 + param_3[5] * fVar14 + param_3[1] * fVar13 + param_3[0xd];
          auVar16._0_4_ =
               param_3[8] * fVar15 + param_3[4] * fVar14 + *param_3 * fVar13 + param_3[0xc];
          auVar16._8_4_ =
               param_3[10] * fVar15 + param_3[6] * fVar14 + param_3[2] * fVar13 + param_3[0xe];
          auVar16._12_4_ =
               fVar15 * param_3[0xb] + fVar14 * param_3[7] + param_3[3] * fVar13 + param_3[0xf];
          auVar17 = minps(auVar17,auVar16);
          *param_4 = auVar17;
          auVar17 = maxps(auVar19,auVar16);
          param_4[1] = auVar17;
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(lVar3 + 0x24 + lVar9));
        iVar12 = *(int *)(param_2 + 0x50);
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar12);
  }
  param_1 = param_1 + *(float *)(param_2 + 0x6c);
  fVar13 = *(float *)(*param_4 + 4);
  fVar14 = *(float *)(*param_4 + 8);
  fVar15 = *(float *)(*param_4 + 0xc);
  *(float *)*param_4 = *(float *)*param_4 - param_1;
  *(float *)(*param_4 + 4) = fVar13 - param_1;
  *(float *)(*param_4 + 8) = fVar14 - param_1;
  *(float *)(*param_4 + 0xc) = fVar15 - param_1;
  fVar13 = *(float *)(param_4[1] + 4);
  fVar14 = *(float *)(param_4[1] + 8);
  fVar15 = *(float *)(param_4[1] + 0xc);
  *(float *)param_4[1] = *(float *)param_4[1] + param_1;
  *(float *)(param_4[1] + 4) = fVar13 + param_1;
  *(float *)(param_4[1] + 8) = fVar14 + param_1;
  *(float *)(param_4[1] + 0xc) = fVar15 + param_1;
  return;
}

