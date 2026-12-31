// hkpWeldingUtility::initWeldingTable(float, float)  Windows 0x77b380

void FUN_0077b380(float param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  int local_1c;
  
  local_1c = 0;
  pfVar2 = (float *)&DAT_02daf1e4;
  do {
    fVar1 = (float)local_1c * 0.20943952 - 3.1415927;
    if (0.0 <= fVar1) {
      fVar3 = (float10)FUN_00629d40();
      pfVar2[-1] = (float)fVar3;
      fVar3 = (float10)FUN_00629f00();
      *pfVar2 = (float)fVar3;
      fVar3 = (float10)FUN_00629d40();
      pfVar2[1] = (float)fVar3;
      if (3.1415927 - param_2 <= fVar1 + param_1) {
        fVar3 = (float10)FUN_00629d40();
      }
      else {
        fVar3 = (float10)FUN_00629d40();
      }
      pfVar2[2] = (float)fVar3;
      pfVar2[3] = -1.0;
      pfVar2[4] = 0.0;
    }
    else {
      pfVar2[-1] = 1.0;
      *pfVar2 = 0.0;
      if ((3.1415927 - ABS(fVar1)) - param_1 <= param_2) {
        fVar3 = (float10)FUN_00629d40();
      }
      else {
        fVar3 = (float10)FUN_00629d40();
      }
      pfVar2[1] = (float)fVar3;
      fVar3 = (float10)FUN_00629d40();
      pfVar2[2] = (float)fVar3;
      fVar3 = (float10)FUN_00629d40();
      pfVar2[3] = (float)fVar3;
      fVar3 = (float10)FUN_00629f00();
      pfVar2[4] = (float)fVar3;
    }
    local_1c = local_1c + 1;
    pfVar2 = pfVar2 + 6;
  } while ((int)pfVar2 < 0x2daf4cc);
  return;
}

