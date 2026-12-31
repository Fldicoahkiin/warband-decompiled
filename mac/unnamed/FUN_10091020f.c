// FUN_10091020f  macOS 0x10091020f

void FUN_10091020f(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (1 < param_2) {
    lVar5 = (long)param_3 - param_1 >> 2;
    lVar7 = (param_2 + -2) - (param_2 + -2 >> 0x3f) >> 1;
    if (lVar5 * -0x5555555555555555 <= lVar7) {
      lVar6 = lVar5 * 0x5555555555555556 + 1;
      puVar8 = (undefined8 *)(param_1 + lVar6 * 0xc);
      lVar5 = lVar5 * 0x5555555555555556 + 2;
      if ((lVar5 < param_2) &&
         (fVar2 = *(float *)(param_1 + 8 + lVar6 * 0xc),
         *(float *)((long)puVar8 + 0x14) <= fVar2 && fVar2 != *(float *)((long)puVar8 + 0x14))) {
        puVar8 = (undefined8 *)((long)puVar8 + 0xc);
        lVar6 = lVar5;
      }
      fVar2 = *(float *)(param_3 + 1);
      if (*(float *)(puVar8 + 1) <= fVar2) {
        uVar4 = *param_3;
        do {
          puVar9 = puVar8;
          *(undefined4 *)(param_3 + 1) = *(undefined4 *)(puVar9 + 1);
          *param_3 = *puVar9;
          if (lVar7 < lVar6) break;
          lVar5 = lVar6 * 2 + 1;
          puVar8 = (undefined8 *)(param_1 + lVar5 * 0xc);
          lVar1 = lVar6 * 2 + 2;
          lVar6 = lVar5;
          if ((lVar1 < param_2) &&
             (fVar3 = *(float *)(param_1 + 8 + lVar5 * 0xc),
             *(float *)((long)puVar8 + 0x14) <= fVar3 && fVar3 != *(float *)((long)puVar8 + 0x14)))
          {
            puVar8 = (undefined8 *)((long)puVar8 + 0xc);
            lVar6 = lVar1;
          }
          param_3 = puVar9;
        } while (*(float *)(puVar8 + 1) <= fVar2);
        *puVar9 = uVar4;
        *(float *)(puVar9 + 1) = fVar2;
      }
    }
  }
  return;
}

