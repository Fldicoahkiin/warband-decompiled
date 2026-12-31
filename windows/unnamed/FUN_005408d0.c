// FUN_005408d0  Windows 0x5408d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005408d0(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)_DAT_008b84c8;
  fVar1 = (float)(fVar3 / (float10)100000.0) - *(float *)(param_1 + 0x143c4);
  iVar2 = FUN_005407d0();
  *(float *)(param_1 + 0x143bc) =
       *(float *)(param_1 + 0x143c0) * *(float *)(param_1 + 0x143bc) + fVar1 * (float)iVar2;
  fVar1 = fVar1 + *(float *)(param_1 + 0x143c0);
  *(float *)(param_1 + 0x143c0) = fVar1;
  *(float *)(param_1 + 0x143bc) = *(float *)(param_1 + 0x143bc) / fVar1;
  *(float *)(param_1 + 0x143c4) = (float)(fVar3 / (float10)100000.0);
  return;
}

