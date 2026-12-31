// _hkMatrix6fSub  Windows 0x7b2970

void FUN_007b2970(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_4c;
  int local_48;
  int local_44;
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
  
  local_4c = param_2;
  pfVar3 = (float *)(param_1 + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    iVar2 = param_3;
    pfVar4 = pfVar3;
    do {
      FUN_0064eef0(&local_40,local_4c,iVar2);
      pfVar1 = pfVar4 + -6;
      FUN_0064eef0(pfVar1,local_4c + 0x30,iVar2 + 0x60);
      iVar2 = iVar2 + 0x30;
      pfVar3 = pfVar4 + 0xc;
      local_48 = local_48 + -1;
      *pfVar1 = *pfVar1 + local_40;
      pfVar4[-5] = local_3c + pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] + local_38;
      pfVar4[-3] = pfVar4[-3] + local_34;
      pfVar4[-2] = pfVar4[-2] + local_30;
      pfVar4[-1] = pfVar4[-1] + local_2c;
      *pfVar4 = *pfVar4 + local_28;
      pfVar4[1] = local_24 + pfVar4[1];
      pfVar4[2] = local_20 + pfVar4[2];
      pfVar4[3] = local_1c + pfVar4[3];
      pfVar4[4] = pfVar4[4] + local_18;
      pfVar4[5] = pfVar4[5] + local_14;
      pfVar4 = pfVar3;
    } while (local_48 != 0);
    local_4c = local_4c + 0x60;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}

