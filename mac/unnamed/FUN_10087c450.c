// FUN_10087c450  macOS 0x10087c450

void FUN_10087c450(long param_1,undefined8 param_2,int param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0x58))();
  if (0 < param_3) {
    param_4 = param_4 + 0xc;
    do {
      fVar11 = (*(float *)(param_4 + -0xc) - *(float *)(param_1 + 0x4c)) *
               *(float *)(param_1 + 0x70) + *(float *)(param_4 + -0xc) * *(float *)(param_1 + 0x60);
      fVar4 = (*(float *)(param_4 + -8) - *(float *)(param_1 + 0x6c)) * *(float *)(param_1 + 0x74) +
              *(float *)(param_4 + -8) * *(float *)(param_1 + 100);
      fVar8 = (*(float *)(param_4 + -4) - *(float *)(param_1 + 0x7c)) * *(float *)(param_1 + 0x78) +
              *(float *)(param_4 + -4) * *(float *)(param_1 + 0x68);
      fVar1 = *(float *)(param_1 + 0x5c);
      fVar9 = fVar1 * fVar1 - 0.5;
      fVar2 = *(float *)(param_1 + 0x50);
      fVar7 = *(float *)(param_1 + 0x54);
      fVar3 = *(float *)(param_1 + 0x58);
      fVar10 = fVar8 * fVar3 + fVar4 * fVar7 + fVar11 * fVar2;
      fVar5 = fVar1 * (fVar8 * fVar7 - fVar4 * fVar3) + fVar2 * fVar10 + fVar9 * fVar11;
      fVar6 = fVar1 * (fVar3 * fVar11 - fVar8 * fVar2) + fVar7 * fVar10 + fVar9 * fVar4;
      fVar7 = fVar1 * (fVar4 * fVar2 - fVar11 * fVar7) + fVar3 * fVar10 + fVar9 * fVar8;
      fVar1 = *(float *)(param_1 + 0x44);
      fVar2 = *(float *)(param_1 + 0x48);
      *(float *)(param_4 + -0xc) = *(float *)(param_1 + 0x40) + fVar5 + fVar5;
      *(float *)(param_4 + -8) = fVar6 + fVar6 + fVar1;
      *(float *)(param_4 + -4) = fVar7 + fVar7 + fVar2;
      param_4 = param_4 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

