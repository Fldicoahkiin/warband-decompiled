// FUN_007aef80  Windows 0x7aef80

void __fastcall FUN_007aef80(undefined4 param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar6 = *(float *)(unaff_ESI + 0x94) * *(float *)(unaff_ESI + 0x84);
  fVar8 = *(float *)(unaff_ESI + 0x90) * *(float *)(unaff_ESI + 0x80);
  *(float *)(unaff_EDI + 0x1c) = fVar6;
  *(float *)(unaff_EDI + 0x20) = fVar8;
  if (fVar6 * fVar6 + fVar8 * fVar8 < 1.0) {
    *(undefined4 *)(unaff_ESI + 0x98) = 0;
    return;
  }
  iVar2 = 0;
  fVar6 = param_2[0x11] * fVar6;
  local_8 = 0.0;
  local_4 = 0.0;
  fVar7 = 0.0;
  fVar1 = *param_2 * fVar8;
  fVar5 = fVar6 * fVar6 + fVar1 * fVar1;
  if (fVar5 <= 1.0) {
    while( true ) {
      local_c = fVar1;
      local_10 = fVar6;
      fVar4 = fVar5;
      iVar2 = iVar2 + 1;
      fVar5 = fVar4;
      fVar6 = local_10;
      fVar1 = local_c;
      if (0xf < iVar2) break;
      fVar6 = param_2[0x10] * local_10;
      fVar1 = param_2[iVar2] * fVar8;
      fVar5 = fVar6 * fVar6 + fVar1 * fVar1;
      fVar7 = fVar4;
      local_8 = local_10;
      local_4 = local_c;
      if (1.0 < fVar5) break;
    }
  }
  local_c = fVar1;
  local_10 = fVar6;
  fVar3 = (float10)FUN_00623ff0(fVar5,fVar7);
  fVar6 = (float)fVar3 - 1.0;
  fVar3 = (float10)FUN_00623ff0();
  fVar8 = fVar6 - ((float)fVar3 - 1.0);
  if (ABS(fVar8 - 0.0) < 1.1920929e-07) {
    fVar8 = 1.1920929e-07;
  }
  fVar1 = (1.0 / fVar8) * -((float)fVar3 - 1.0);
  fVar6 = (1.0 / fVar8) * fVar6;
  local_10 = fVar1 * local_10 + fVar6 * local_8;
  if (-1.1 <= local_10) {
    if (1.1 < local_10) {
      local_10 = 1.1;
    }
  }
  else {
    local_10 = -1.1;
  }
  fVar6 = local_c * fVar1 + local_4 * fVar6;
  if (-1.1 <= fVar6) {
    if (1.1 < fVar6) {
      fVar6 = 1.1;
    }
  }
  else {
    fVar6 = -1.1;
  }
  fVar6 = *(float *)(unaff_ESI + 0x88) * fVar6;
  *(float *)(unaff_ESI + 0x84) = *(float *)(unaff_ESI + 0x8c) * local_10;
  *(float *)(unaff_ESI + 0x98) = *(float *)(unaff_ESI + 0x80) - fVar6;
  *(float *)(unaff_ESI + 0x80) = fVar6;
  fVar3 = (float10)FUN_00623ff0();
  *(float *)(unaff_EDI + 8) = (float)fVar3;
  return;
}

