// FUN_007b1c40  Windows 0x7b1c40

void __thiscall FUN_007b1c40(int param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_00648be0(param_2);
  FUN_007b1210();
  iVar3 = 4;
  pfVar1 = (float *)(param_3 + 8);
  pfVar2 = (float *)(param_1 + 8);
  do {
    iVar3 = iVar3 + -1;
    pfVar2[-2] = pfVar1[1] * local_44 +
                 *pfVar1 * local_48 + pfVar1[-1] * local_4c + pfVar1[-2] * local_50;
    pfVar2[-1] = pfVar1[1] * local_34 +
                 *pfVar1 * local_38 + pfVar1[-1] * local_3c + pfVar1[-2] * local_40;
    *pfVar2 = local_24 * pfVar1[1] +
              *pfVar1 * local_28 + pfVar1[-1] * local_2c + pfVar1[-2] * local_30;
    pfVar2[1] = local_14 * pfVar1[1] +
                local_18 * *pfVar1 + local_1c * pfVar1[-1] + local_20 * pfVar1[-2];
    pfVar1 = pfVar1 + 4;
    pfVar2 = pfVar2 + 4;
  } while (iVar3 != 0);
  return;
}

