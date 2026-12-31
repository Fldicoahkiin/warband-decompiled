// FUN_1008c9380  macOS 0x1008c9380

void FUN_1008c9380(long param_1,undefined8 param_2,int param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0x58))();
  if (0 < param_3) {
    pfVar3 = (float *)(param_4 + 8);
    do {
      fVar1 = *(float *)(param_1 + 0x44);
      fVar2 = *(float *)(param_1 + 0x48);
      pfVar3[-2] = pfVar3[-2] + *(float *)(param_1 + 0x40);
      pfVar3[-1] = pfVar3[-1] + fVar1;
      *pfVar3 = *pfVar3 + fVar2;
      pfVar3 = pfVar3 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

