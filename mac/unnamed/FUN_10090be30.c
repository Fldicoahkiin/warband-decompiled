// FUN_10090be30  macOS 0x10090be30

void FUN_10090be30(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (0 < (int)param_3[0x24]) {
    plVar1 = param_3 + 0x12;
    lVar2 = 0;
    do {
      lVar4 = FUN_1008e15d6(param_4,plVar1);
      plVar1[-8] = lVar4;
      plVar1[-7] = param_2;
      lVar2 = lVar2 + 1;
      plVar1 = plVar1 + 2;
    } while (lVar2 < (int)param_3[0x24]);
  }
  fVar5 = *(float *)(param_3 + 0xe) - *(float *)(param_3 + 0xc);
  fVar6 = *(float *)(param_3 + 0xc) - *(float *)(param_3 + 10);
  fVar10 = (float)*(undefined8 *)((long)param_3 + 100);
  fVar9 = (float)((ulong)*(undefined8 *)((long)param_3 + 100) >> 0x20);
  fVar7 = fVar10 - (float)*(undefined8 *)((long)param_3 + 0x54);
  fVar8 = fVar9 - (float)((ulong)*(undefined8 *)((long)param_3 + 0x54) >> 0x20);
  fVar9 = *(float *)(param_3 + 0xf) - fVar9;
  fVar10 = *(float *)((long)param_3 + 0x74) - fVar10;
  fVar3 = fVar7 * fVar9 - fVar8 * fVar10;
  *(float *)(param_3 + 0x1a) = fVar3;
  *(float *)((long)param_3 + 0xd4) = fVar8 * fVar5 - fVar6 * fVar9;
  *(float *)(param_3 + 0x1b) = fVar10 * fVar6 - fVar7 * fVar5;
  fVar6 = (float)*(undefined8 *)((long)param_3 + 0xd4);
  fVar5 = (float)((ulong)*(undefined8 *)((long)param_3 + 0xd4) >> 0x20);
  fVar10 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar6 * fVar6);
  if (fVar10 <= 1e-10) {
    param_3[0x1a] = 0x3f80000000000000;
    fVar5 = 0.0;
  }
  else {
    fVar10 = 1.0 / fVar10;
    *(float *)(param_3 + 0x1a) = fVar3 * fVar10;
    *(float *)((long)param_3 + 0xd4) = fVar6 * fVar10;
    fVar5 = fVar5 * fVar10;
  }
  *(float *)(param_3 + 0x1b) = fVar5;
  FUN_10090c132(param_3);
                    /* WARNING: Could not recover jumptable at 0x00010090bf95. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 0x78))(param_3);
  return;
}

