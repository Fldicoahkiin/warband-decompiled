// FUN_10076faf0  macOS 0x10076faf0

void FUN_10076faf0(undefined8 param_1,float *param_2,float *param_3,ulong param_4)

{
  byte bVar1;
  code *pcVar2;
  float *pfVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_28 [6];
  
  pfVar6 = (float *)(-(ulong)(param_4 == 0) | param_4);
  while( true ) {
    while( true ) {
      if (pfVar6 <= param_3) {
        return;
      }
      bVar1 = *(byte *)param_3;
      if (1 < bVar1 - 1) break;
      pfVar3 = param_3 + 0x10;
      *(undefined1 *)((long)param_3 + 1) = 1;
      fVar10 = param_3[0x1a];
      fVar9 = param_3[0x10] + param_3[0x15] + fVar10;
      if (fVar9 <= 0.0) {
        uVar4 = (ulong)(param_3[0x10] < param_3[0x15]);
        uVar7 = 2;
        if (fVar10 < pfVar3[uVar4 * 5] || fVar10 == pfVar3[uVar4 * 5]) {
          uVar7 = uVar4;
        }
        lVar5 = (long)*(int *)(&DAT_100b44550 + uVar7 * 4);
        lVar8 = (long)*(int *)(&DAT_100b44550 + lVar5 * 4);
        fVar10 = SQRT((pfVar3[uVar7 * 5] - (pfVar3[lVar5 * 5] + pfVar3[lVar8 * 5])) + 1.0);
        fVar9 = 0.5 / fVar10;
        local_28[uVar7] = fVar10 * 0.5;
        local_28[3] = (pfVar3[lVar5 * 4 + lVar8] - pfVar3[lVar8 * 4 + lVar5]) * fVar9;
        local_28[lVar5] = (pfVar3[uVar7 * 4 + lVar5] + pfVar3[lVar5 * 4 + uVar7]) * fVar9;
        local_28[lVar8] = (pfVar3[uVar7 * 4 + lVar8] + pfVar3[lVar8 * 4 + uVar7]) * fVar9;
      }
      else {
        local_28[3] = SQRT(fVar9 + 1.0);
        fVar10 = 0.5 / local_28[3];
        local_28[0] = (param_3[0x16] - param_3[0x19]) * fVar10;
        local_28[1] = (param_3[0x18] - param_3[0x12]) * fVar10;
        local_28[2] = (param_3[0x11] - param_3[0x14]) * fVar10;
        local_28[3] = local_28[3] * 0.5;
      }
      param_3[0x18] = local_28[0];
      param_3[0x19] = local_28[1];
      param_3[0x1a] = local_28[2];
      param_3[0x1b] = local_28[3];
      param_3[0x16] = 0.0;
      param_3[0x17] = 0.0;
      param_3[0x14] = 0.0;
      param_3[0x15] = 0.0;
      param_3[0x12] = 0.0;
      param_3[0x13] = 0.0;
      pfVar3[0] = 0.0;
      pfVar3[1] = 0.0;
      param_3 = param_3 + 0x20;
    }
    if (bVar1 != 0) break;
    pfVar3 = param_3 + 0x10;
    do {
      param_3 = pfVar3;
      fVar10 = param_3[-0xe];
      *(undefined1 *)((long)param_3 + -0x3f) = 1;
      fVar9 = param_3[10];
      fVar11 = *param_3 + param_3[5] + fVar9;
      if (fVar11 <= 0.0) {
        uVar4 = (ulong)(*param_3 < param_3[5]);
        uVar7 = 2;
        if (fVar9 < param_3[uVar4 * 5] || fVar9 == param_3[uVar4 * 5]) {
          uVar7 = uVar4;
        }
        lVar8 = (long)*(int *)(&DAT_100b44550 + uVar7 * 4);
        lVar5 = (long)*(int *)(&DAT_100b44550 + lVar8 * 4);
        fVar9 = SQRT((param_3[uVar7 * 5] - (param_3[lVar8 * 5] + param_3[lVar5 * 5])) + 1.0);
        fVar11 = 0.5 / fVar9;
        local_28[uVar7] = fVar9 * 0.5;
        local_28[3] = (param_3[lVar5 + lVar8 * 4] - param_3[lVar8 + lVar5 * 4]) * fVar11;
        local_28[lVar8] = (param_3[lVar8 + uVar7 * 4] + param_3[uVar7 + lVar8 * 4]) * fVar11;
        local_28[lVar5] = (param_3[lVar5 + uVar7 * 4] + param_3[uVar7 + lVar5 * 4]) * fVar11;
      }
      else {
        local_28[3] = SQRT(fVar11 + 1.0);
        fVar9 = 0.5 / local_28[3];
        local_28[0] = (param_3[6] - param_3[9]) * fVar9;
        local_28[1] = (param_3[8] - param_3[2]) * fVar9;
        local_28[2] = (param_3[1] - param_3[4]) * fVar9;
        local_28[3] = local_28[3] * 0.5;
      }
      param_3[8] = local_28[0];
      param_3[9] = local_28[1];
      param_3[10] = local_28[2];
      param_3[0xb] = local_28[3];
      param_3[6] = 0.0;
      param_3[7] = 0.0;
      param_3[4] = 0.0;
      param_3[5] = 0.0;
      param_3[2] = 0.0;
      param_3[3] = 0.0;
      param_3[0] = 0.0;
      param_3[1] = 0.0;
      param_3[-0xc] = *param_2 * fVar10 + param_3[-0xc];
      param_3[-0xb] = param_2[1] * fVar10 + param_3[-0xb];
      param_3[-10] = param_2[2] * fVar10 + param_3[-10];
      param_3[-9] = fVar10 * param_2[3] + param_3[-9];
    } while ((*(char *)(param_3 + 0x10) == '\0') &&
            (pfVar3 = param_3 + 0x20, param_3 + 0x10 < pfVar6));
    param_3 = param_3 + 0x10;
  }
  if (bVar1 == 3) {
    return;
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

