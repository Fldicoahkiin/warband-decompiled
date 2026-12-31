// hkpVehicleInstance::calcRPM() const  Windows 0x74f450

float10 __fastcall FUN_0074f450(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  fVar2 = (float10)FUN_00623ff0(*(float *)(iVar1 + 0x1b8) * *(float *)(iVar1 + 0x1b8) +
                                *(float *)(iVar1 + 0x1b0) * *(float *)(iVar1 + 0x1b0) +
                                *(float *)(iVar1 + 0x1b4) * *(float *)(iVar1 + 0x1b4));
  return (float10)(((float)fVar2 / 1000.0) * 3600.0);
}

