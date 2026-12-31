// FUN_00699480  Windows 0x699480

void __fastcall FUN_00699480(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x5c);
  fVar1 = *(float *)(param_1 + 0xc0);
  fVar2 = *(float *)(param_1 + 0xc4);
  fVar3 = *(float *)(param_1 + 200);
  *(float *)(param_1 + 0xd0) =
       fVar2 * *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x20) +
       fVar3 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0xd4) =
       *(float *)(param_1 + 0x38) * fVar3 +
       *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x34) * fVar2;
  *(float *)(param_1 + 0xd8) =
       fVar3 * *(float *)(param_1 + 0x48) +
       *(float *)(param_1 + 0x44) * fVar2 + *(float *)(param_1 + 0x40) * fVar1;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  return;
}

