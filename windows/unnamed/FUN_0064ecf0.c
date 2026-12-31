// FUN_0064ecf0  Windows 0x64ecf0

float10 FUN_0064ecf0(void)

{
  int in_EAX;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  iVar2 = 3;
  pfVar1 = (float *)(in_EAX + 0x20);
  do {
    iVar2 = iVar2 + -1;
    fVar4 = *pfVar1 * *pfVar1 + pfVar1[-4] * pfVar1[-4] + fVar4 + pfVar1[-8] * pfVar1[-8];
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  fVar3 = (float10)FUN_00623ff0(fVar4);
  return (float10)(float)fVar3;
}

