// hkpWeldingUtility::initWeldingTable(float, float)  macOS 0x1008bddf0

void FUN_1008bddf0(float param_1,float param_2)

{
  undefined4 *puVar1;
  long lVar2;
  float fVar3;
  float fVar5;
  undefined4 uVar4;
  float fVar6;
  
  puVar1 = &DAT_103b8f814;
  lVar2 = 0;
  do {
    fVar6 = (float)(int)lVar2 * 0.20943952 + -3.1415927;
    if (0.0 <= fVar6) {
      uVar4 = _cosf(fVar6);
      puVar1[-5] = uVar4;
      uVar4 = _sinf(fVar6);
      puVar1[-4] = uVar4;
      fVar6 = fVar6 + param_1;
      fVar3 = fVar6;
      if (3.1415927 <= fVar6) {
        fVar3 = 3.1415927;
      }
      uVar4 = _cosf(fVar3);
      puVar1[-3] = uVar4;
      if (fVar6 < 3.1415927 - param_2) {
        uVar4 = _cosf(3.1415927 - param_2);
      }
      puVar1[-2] = uVar4;
      *(undefined8 *)(puVar1 + -1) = 0xbf800000;
    }
    else {
      fVar6 = 3.1415927 - ABS(fVar6);
      fVar3 = fVar6 - param_1;
      *(undefined8 *)(puVar1 + -5) = 0x3f800000;
      if (fVar3 <= param_2) {
        fVar5 = fVar3;
        if (fVar3 <= 0.0) {
          fVar5 = 0.0;
        }
      }
      else {
        fVar5 = param_2;
      }
      uVar4 = _cosf(fVar5);
      puVar1[-3] = uVar4;
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      uVar4 = _cosf(fVar3);
      puVar1[-2] = uVar4;
      uVar4 = _cosf(fVar6);
      puVar1[-1] = uVar4;
      uVar4 = _sinf(fVar6);
      *puVar1 = uVar4;
    }
    lVar2 = lVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (lVar2 != 0x1f);
  return;
}

