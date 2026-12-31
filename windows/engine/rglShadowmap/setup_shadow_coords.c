// rglShadowmap::setup_shadow_coords()  Windows 0x4fe670

float __fastcall FUN_004fe670(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(float *)(iVar1 + 0x284) = (*(float *)(iVar1 + 0x254) + *(float *)(iVar1 + 0x264)) * 0.5;
  *(float *)(iVar1 + 0x288) = (*(float *)(iVar1 + 0x268) + *(float *)(iVar1 + 600)) * 0.5;
  *(float *)(iVar1 + 0x28c) = (*(float *)(iVar1 + 0x26c) + *(float *)(iVar1 + 0x25c)) * 0.5;
  *(undefined4 *)(iVar1 + 0x290) = local_14;
  iVar1 = *(int *)(param_1 + 0x2c4);
  *(float *)(iVar1 + 0x294) =
       *(float *)(iVar1 + 0x2c4) * *(float *)(iVar1 + 0x28c) +
       *(float *)(iVar1 + 0x284) * *(float *)(iVar1 + 0x2a4) +
       *(float *)(iVar1 + 0x2b4) * *(float *)(iVar1 + 0x288) + *(float *)(iVar1 + 0x2d4);
  *(float *)(iVar1 + 0x298) =
       *(float *)(iVar1 + 0x2c8) * *(float *)(iVar1 + 0x28c) +
       *(float *)(iVar1 + 0x2b8) * *(float *)(iVar1 + 0x288) +
       *(float *)(iVar1 + 0x2a8) * *(float *)(iVar1 + 0x284) + *(float *)(iVar1 + 0x2d8);
  *(float *)(iVar1 + 0x29c) =
       *(float *)(iVar1 + 0x2cc) * *(float *)(iVar1 + 0x28c) +
       *(float *)(iVar1 + 700) * *(float *)(iVar1 + 0x288) +
       *(float *)(iVar1 + 0x2ac) * *(float *)(iVar1 + 0x284) + *(float *)(iVar1 + 0x2dc);
  *(undefined4 *)(iVar1 + 0x2a0) = local_14;
  iVar1 = *(int *)(param_1 + 0x2c4);
  fVar2 = *(float *)(iVar1 + 0x26c) - *(float *)(iVar1 + 0x25c);
  *(float *)(iVar1 + 0x274) = *(float *)(iVar1 + 0x264) - *(float *)(iVar1 + 0x254);
  *(float *)(iVar1 + 0x278) = *(float *)(iVar1 + 0x268) - *(float *)(iVar1 + 600);
  *(float *)(iVar1 + 0x27c) = fVar2;
  *(undefined4 *)(iVar1 + 0x280) = local_14;
  return fVar2;
}

