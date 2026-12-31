// FUN_10090be30  macOS 0x10090be30

void FUN_10090be30(long *param_1,undefined8 *param_2)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  two_doubles tVar10;
  
  if (0 < (int)param_1[0x24]) {
    pfVar1 = (float *)(param_1 + 0x12);
    lVar2 = 0;
    do {
      tVar10 = FUN_1008e15d6(param_2,pfVar1);
      *(two_doubles *)(pfVar1 + -0x10) = tVar10;
      lVar2 = lVar2 + 1;
      pfVar1 = pfVar1 + 4;
    } while (lVar2 < (int)param_1[0x24]);
  }
  fVar4 = *(float *)(param_1 + 0xe) - *(float *)(param_1 + 0xc);
  fVar5 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 10);
  fVar9 = (float)*(undefined8 *)((long)param_1 + 100);
  fVar8 = (float)((ulong)*(undefined8 *)((long)param_1 + 100) >> 0x20);
  fVar6 = fVar9 - (float)*(undefined8 *)((long)param_1 + 0x54);
  fVar7 = fVar8 - (float)((ulong)*(undefined8 *)((long)param_1 + 0x54) >> 0x20);
  fVar8 = *(float *)(param_1 + 0xf) - fVar8;
  fVar9 = *(float *)((long)param_1 + 0x74) - fVar9;
  fVar3 = fVar6 * fVar8 - fVar7 * fVar9;
  *(float *)(param_1 + 0x1a) = fVar3;
  *(float *)((long)param_1 + 0xd4) = fVar7 * fVar4 - fVar5 * fVar8;
  *(float *)(param_1 + 0x1b) = fVar9 * fVar5 - fVar6 * fVar4;
  fVar5 = (float)*(undefined8 *)((long)param_1 + 0xd4);
  fVar4 = (float)((ulong)*(undefined8 *)((long)param_1 + 0xd4) >> 0x20);
  fVar9 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5);
  if (fVar9 <= 1e-10) {
    param_1[0x1a] = 0x3f80000000000000;
    fVar4 = 0.0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    *(float *)(param_1 + 0x1a) = fVar3 * fVar9;
    *(float *)((long)param_1 + 0xd4) = fVar5 * fVar9;
    fVar4 = fVar4 * fVar9;
  }
  *(float *)(param_1 + 0x1b) = fVar4;
  FUN_10090c132(param_1);
                    /* WARNING: Could not recover jumptable at 0x00010090bf95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

