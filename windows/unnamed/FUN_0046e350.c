// FUN_0046e350  Windows 0x46e350

float * __thiscall
FUN_0046e350(int param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_10 [4];
  
  pfVar2 = param_2;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  iVar1 = param_1 + 0x5f0;
  if (*(int *)(param_1 + 0x5f0) + 1 + *param_3 * 2 <= *(int *)(param_1 + 0x5ec)) {
    if (*param_3 == 0x20) {
      param_3 = (int *)0x0;
      param_2 = (float *)0x40;
      FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),iVar1,pfVar2,&param_2,&param_3);
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      param_2 = (float *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_20,param_3,&param_2);
      param_2 = (float *)0x0;
      FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_1c,param_3,&param_2);
      local_18 = 0;
      pfVar3 = (float *)FUN_0046c820(&local_20,local_10,param_4,param_5);
      *pfVar2 = *pfVar3;
      pfVar2[1] = pfVar3[1];
      pfVar2[2] = pfVar3[2];
      pfVar2[3] = pfVar3[3];
    }
    param_3 = (int *)(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1]);
    if ((float)param_3 <= 1.0) {
      param_3 = (int *)(1.0 - (float)param_3);
      fVar4 = (float10)FUN_00623ff0();
      pfVar2[2] = (float)fVar4;
    }
    else {
      pfVar2[2] = 0.0;
      FUN_0040f340(pfVar2);
    }
    param_3 = (int *)0x0;
    param_2 = (float *)0x0;
    param_5 = (float *)0x1;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),iVar1,&param_3,&param_5,&param_2);
    if (param_3 != (int *)0x0) {
      pfVar2[2] = -pfVar2[2];
      return pfVar2;
    }
  }
  return pfVar2;
}

