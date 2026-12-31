// FUN_1009102e9  macOS 0x1009102e9

void FUN_1009102e9(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  float fVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (1 < param_3) {
    lVar4 = (param_3 + -2) - (param_3 + -2 >> 0x3f) >> 1;
    fVar2 = *(float *)(param_2 + -4);
    if (fVar2 < *(float *)(param_1 + 8 + lVar4 * 0xc)) {
      uVar3 = *(undefined8 *)(param_2 + -0xc);
      puVar6 = (undefined8 *)(param_2 + -0xc);
      do {
        lVar5 = lVar4;
        puVar1 = (undefined8 *)(param_1 + lVar5 * 0xc);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar6 = *puVar1;
        if (lVar5 == 0) {
          lVar5 = 0;
          break;
        }
        lVar4 = (lVar5 + -1) - (lVar5 + -1 >> 0x3f) >> 1;
        puVar6 = puVar1;
      } while (fVar2 < *(float *)(param_1 + 8 + lVar4 * 0xc));
      *puVar1 = uVar3;
      *(float *)(param_1 + 8 + lVar5 * 0xc) = fVar2;
    }
  }
  return;
}

