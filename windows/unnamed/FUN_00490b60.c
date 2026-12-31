// FUN_00490b60  Windows 0x490b60

undefined4 __fastcall FUN_00490b60(float *param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (((NAN(*param_1)) || (NAN(param_1[1]))) || (NAN(param_1[2]))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((((*param_1 != 0.0) && (NAN(*param_1 / *param_1))) ||
      ((param_1[1] != 0.0 && (NAN(param_1[1] / param_1[1]))))) ||
     ((param_1[2] != 0.0 && (NAN(param_1[2] / param_1[2]))))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar2) || (bVar1)) {
    return 0;
  }
  return 1;
}

