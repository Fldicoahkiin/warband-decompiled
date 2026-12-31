// FUN_007505a0  Windows 0x7505a0

void __thiscall FUN_007505a0(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_40;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  iVar5 = param_4 * 0xe0 + *(int *)(param_1 + 0x48);
  FUN_00653580(iVar5 + 0x90,-*(float *)(iVar5 + 0xc4));
  FUN_006533f0(param_2 + 0x160,iVar5 + 0xb0);
  FUN_006533f0(local_20,local_30);
  local_40 = *(float *)(iVar5 + 0x70);
  if (local_40 < 0.0) {
    local_40 = 0.0;
  }
  pfVar4 = (float *)(param_4 * 0x30 + *(int *)(param_3 + 8));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  *param_5 = fVar1 * *(float *)(param_2 + 0xf0) + fVar2 * *(float *)(param_2 + 0x100) +
             fVar3 * *(float *)(param_2 + 0x110) + *(float *)(param_2 + 0x120);
  param_5[1] = *(float *)(param_2 + 0x114) * fVar3 +
               *(float *)(param_2 + 0xf4) * fVar1 + *(float *)(param_2 + 0x104) * fVar2 +
               *(float *)(param_2 + 0x124);
  param_5[2] = fVar1 * *(float *)(param_2 + 0xf8) + *(float *)(param_2 + 0x108) * fVar2 +
               *(float *)(param_2 + 0x118) * fVar3 + *(float *)(param_2 + 0x128);
  param_5[3] = 0.0;
  *param_5 = *param_5 + local_40 * *(float *)(iVar5 + 0x80);
  param_5[1] = *(float *)(iVar5 + 0x84) * local_40 + param_5[1];
  param_5[2] = *(float *)(iVar5 + 0x88) * local_40 + param_5[2];
  param_5[3] = local_40 * *(float *)(iVar5 + 0x8c) + param_5[3];
  return;
}

