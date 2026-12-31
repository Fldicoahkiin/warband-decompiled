// Agent::select_destination(rglVec3&, rglQuad*&, rglVec3 const&, float const&)  Windows 0x5a0320

void __fastcall FUN_005a0320(int param_1)

{
  float fVar1;
  float fVar2;
  float local_18;
  undefined1 local_14 [4];
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = (*(float *)(DAT_008b829c + 0xc5cc) + *(float *)(DAT_008b829c + 0xc5c4)) * 0.5;
  fVar1 = *(float *)(DAT_008b829c + 0xc5d0);
  fVar2 = *(float *)(DAT_008b829c + 0xc5c8);
  *(float *)(param_1 + 0x39c) = local_10;
  local_c = (fVar1 + fVar2) * 0.5;
  *(float *)(param_1 + 0x3a0) = local_c;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = local_4;
  FUN_0042a180((float *)(param_1 + 0x39c),&local_18,local_14);
  *(float *)(param_1 + 0x3a4) = local_18 + 10.0;
  return;
}

