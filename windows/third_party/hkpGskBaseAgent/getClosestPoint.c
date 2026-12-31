// hkpGskBaseAgent::_getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpExtendedGskOut&)  Windows 0x6a0470

void __thiscall
FUN_006a0470(int param_1,undefined1 *param_2,int *param_3,int *param_4,int param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined1 auStack_1f2 [10];
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar4 = (int *)*param_4;
  piVar5 = (int *)*param_3;
  FUN_006450c0(param_3[2],param_4[2]);
  local_18c = (uint)*(byte *)(param_1 + 0x15);
  local_190 = (uint)*(byte *)(param_1 + 0x14);
  iVar7 = param_1 + 0xc;
  local_188 = *(byte *)(param_1 + 0x16) & 0xf;
  local_184 = (uint)(*(byte *)(param_1 + 0x16) >> 4);
  local_180 = 0;
  local_17c = 0;
  (**(code **)(*piVar5 + 0x3c))(iVar7,local_190,local_170);
  (**(code **)(*piVar4 + 0x3c))(iVar7 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00709bd0(piVar5,piVar4,&fStack_1e8,auStack_1f2 + -6);
  if (iStack_194 != 0) {
    FUN_00707830(iVar7);
  }
  FUN_00707920(auStack_1f2 + -6,param_6);
  fVar1 = *param_6;
  pfVar6 = (float *)param_3[2];
  fVar2 = param_6[1];
  fVar3 = param_6[2];
  param_6[0x10] = fVar2 * pfVar6[4] + fVar1 * *pfVar6 + fVar3 * pfVar6[8];
  param_6[0x11] = pfVar6[9] * fVar3 + pfVar6[1] * fVar1 + pfVar6[5] * fVar2;
  param_6[0x12] = fVar3 * pfVar6[10] + pfVar6[6] * fVar2 + pfVar6[2] * fVar1;
  param_6[0x13] = 0.0;
  fVar1 = (param_6[8] - (float)piVar5[4]) - (float)piVar4[4];
  param_6[8] = fVar1;
  if (fVar1 < *(float *)(param_5 + 4)) {
    fVar2 = (float)piVar5[4];
    param_6[4] = param_6[4] - fVar2 * *param_6;
    param_6[5] = param_6[5] - fVar2 * param_6[1];
    param_6[6] = param_6[6] - param_6[2] * fVar2;
    param_6[7] = param_6[7] - param_6[3] * fVar2;
    fVar1 = -fVar1;
    fStack_1b8 = (param_6[4] + fVar1 * *param_6) - fStack_1b8;
    fStack_1b4 = (fVar1 * param_6[1] + param_6[5]) - fStack_1b4;
    fStack_1b0 = (fVar1 * param_6[2] + param_6[6]) - fStack_1b0;
    param_6[0xc] = fStack_1b4 * fStack_1e4 + fStack_1b8 * fStack_1e8 + fStack_1b0 * fStack_1e0;
    param_6[0xd] = local_1d0 * fStack_1b0 + fStack_1d8 * fStack_1b8 + fStack_1d4 * fStack_1b4;
    *param_2 = 1;
    param_6[0xe] = fStack_1b0 * fStack_1c0 + fStack_1c4 * fStack_1b4 + fStack_1c8 * fStack_1b8;
    param_6[0xf] = 0.0;
    return;
  }
  *param_2 = 0;
  return;
}

