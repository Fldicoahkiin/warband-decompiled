// FUN_0064ed50  Windows 0x64ed50

float10 __fastcall FUN_0064ed50(int param_1)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
  
  iVar1 = 0;
  fVar4 = 0.0;
  pfVar2 = (float *)(param_1 + 0x20);
  do {
    if (iVar1 != 0) {
      fVar4 = pfVar2[-8] * pfVar2[-8] + fVar4;
    }
    if (iVar1 != 1) {
      fVar4 = pfVar2[-4] * pfVar2[-4] + fVar4;
    }
    if (iVar1 != 2) {
      fVar4 = *pfVar2 * *pfVar2 + fVar4;
    }
    iVar1 = iVar1 + 1;
    pfVar2 = pfVar2 + 1;
  } while (iVar1 < 3);
  fVar3 = (float10)FUN_00623ff0(fVar4);
  return (float10)(float)fVar3;
}

