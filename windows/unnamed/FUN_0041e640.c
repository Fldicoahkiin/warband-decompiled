// FUN_0041e640  Windows 0x41e640

float10 __thiscall FUN_0041e640(int param_1,short *param_2,short *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float local_10;
  float local_c;
  
  cVar2 = FUN_0040f1f0();
  if (cVar2 == '\0') {
    return (float10)0;
  }
  iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
  *param_2 = *(short *)(iVar3 + 0xc);
  iVar3 = FUN_0040f1b0(*(undefined4 **)(param_1 + 0xc64));
  sVar1 = *(short *)(iVar3 + 0xe);
  *param_3 = sVar1;
  local_10 = (float)(int)*param_2;
  local_c = (float)(int)sVar1;
  fVar4 = (float10)FUN_0041e5a0(&local_10);
  return fVar4;
}

