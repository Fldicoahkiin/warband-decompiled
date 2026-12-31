// FUN_0063a3f0  Windows 0x63a3f0

float10 FUN_0063a3f0(void)

{
  char extraout_CL;
  char extraout_CH;
  unkbyte10 Var1;
  unkbyte10 extraout_ST1;
  float10 fVar2;
  
  Var1 = FUN_0063a42c();
  fVar2 = (float10)fpatan(extraout_ST1,Var1);
  if (extraout_CH != '\0') {
    fVar2 = (float10)3.141592653589793 - fVar2;
  }
  if (extraout_CL != '\0') {
    fVar2 = -fVar2;
  }
  return fVar2;
}

