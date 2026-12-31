// hkpConvexPenetrationUtil::tryToExpandPolytope(hkcdWingedEdge&, hkcdWingedEdge::Triangle*, hkcdWingedEdge::Vertex*, hkpGskStatus&)  Windows 0x7329f0

undefined4 __thiscall
FUN_007329f0(int param_1,int param_2,int param_3,float *param_4,undefined4 *param_5)

{
  float *pfVar1;
  int iVar2;
  int local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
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
  
  pfVar1 = *(float **)(param_3 + 0x10);
  local_40 = *param_4 - *pfVar1;
  local_3c = param_4[1] - pfVar1[1];
  local_38 = param_4[2] - pfVar1[2];
  local_34 = param_4[3] - pfVar1[3];
  pfVar1 = *(float **)(param_3 + 0x20);
  local_30 = *param_4 - *pfVar1;
  local_2c = param_4[1] - pfVar1[1];
  local_28 = param_4[2] - pfVar1[2];
  local_24 = param_4[3] - pfVar1[3];
  pfVar1 = *(float **)(param_3 + 0x30);
  local_20 = *param_4 - *pfVar1;
  local_1c = param_4[1] - pfVar1[1];
  local_18 = param_4[2] - pfVar1[2];
  local_14 = param_4[3] - pfVar1[3];
  FUN_00686110(&local_40,param_3);
  if ((local_48 < *(float *)(param_1 + 0x48) || local_4c < *(float *)(param_1 + 0x44)) ||
      local_50 < *(float *)(param_1 + 0x40)) {
    *param_5 = 0;
    return 1;
  }
  local_58 = 0;
  iVar2 = FUN_00734610(param_3,param_4,&local_58,&local_54);
  if (iVar2 != 0) {
    *param_5 = 3;
    return 1;
  }
  if ((*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10)) + 100 < local_58) {
    *param_5 = 2;
    return 1;
  }
  iVar2 = FUN_00734ba0(local_58,local_54,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  *param_5 = 3;
  return 1;
}

