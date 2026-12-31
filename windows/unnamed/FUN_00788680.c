// FUN_00788680  Windows 0x788680

float * FUN_00788680(int param_1,undefined4 *param_2,float param_3,undefined1 param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  pfVar1 = (float *)*param_2;
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x50);
  fVar4 = *(float *)(param_1 + 0x48);
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(short *)((int)pfVar1 + 6) = (short)uVar2;
  pfVar1[3] = fVar4;
  *(short *)(pfVar1 + 1) = (short)uVar3;
  pfVar1[2] = param_3;
  *(undefined1 *)pfVar1 = 1;
  *(undefined1 *)((int)pfVar1 + 1) = param_4;
  *param_2 = pfVar1 + 4;
  return pfVar1 + 4;
}

