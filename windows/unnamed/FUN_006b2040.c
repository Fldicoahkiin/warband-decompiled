// FUN_006b2040  Windows 0x6b2040

void __fastcall FUN_006b2040(int param_1)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float10 fVar15;
  
  fVar15 = (float10)FUN_00629f00();
  fVar1 = (float)fVar15;
  fVar2 = *(float *)(param_1 + 0x154);
  fVar3 = *(float *)(param_1 + 0x148);
  fVar4 = *(float *)(param_1 + 0x158);
  fVar5 = *(float *)(param_1 + 0x144);
  fVar6 = *(float *)(param_1 + 0x158);
  fVar7 = *(float *)(param_1 + 0x140);
  fVar8 = *(float *)(param_1 + 0x148);
  fVar9 = *(float *)(param_1 + 0x150);
  fVar10 = *(float *)(param_1 + 0x144);
  fVar11 = *(float *)(param_1 + 0x150);
  fVar12 = *(float *)(param_1 + 0x154);
  fVar13 = *(float *)(param_1 + 0x140);
  fVar15 = (float10)FUN_00623ff0();
  fVar14 = (float)fVar15;
  fVar2 = fVar14 * *(float *)(param_1 + 0x140) + fVar1 * (fVar2 * fVar3 - fVar4 * fVar5);
  fVar4 = (fVar6 * fVar7 - fVar8 * fVar9) * fVar1 + *(float *)(param_1 + 0x144) * fVar14;
  fVar3 = (fVar10 * fVar11 - fVar12 * fVar13) * fVar1 + *(float *)(param_1 + 0x148) * fVar14;
  *(float *)(param_1 + 0x100) = fVar2;
  *(float *)(param_1 + 0x104) = fVar4;
  *(float *)(param_1 + 0x108) = fVar3;
  *(float *)(param_1 + 0x10c) = fVar1 * 0.0 + fVar14 * *(float *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x120) =
       fVar4 * *(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x154) * fVar3;
  *(float *)(param_1 + 0x124) =
       *(float *)(param_1 + 0x150) * fVar3 - *(float *)(param_1 + 0x158) * fVar2;
  *(float *)(param_1 + 0x128) =
       *(float *)(param_1 + 0x154) * fVar2 - *(float *)(param_1 + 0x150) * fVar4;
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}

