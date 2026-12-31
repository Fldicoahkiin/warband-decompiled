// Agent::ragdoll_recursive_add_force(rglVec3 const&, int const&, int const&)  Windows 0x4a4400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a4400(int param_1,float *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int local_3c;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [28];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  iVar5 = *param_3 * 0x21c + *(int *)(iVar2 + 4);
  if (*(int *)(iVar5 + 0x218) != 0) {
    local_28 = *(float *)(*(int *)(*(int *)(iVar2 + 8) + 0xa8) + 0x11c + *param_3 * 0x198) * 0.5;
    if (10.0 <= local_28) {
      local_28 = 10.0;
    }
    if (local_28 < 1.0) {
      local_28 = 1.0;
    }
    local_30 = local_28 * *param_2;
    local_2c = param_2[1] * local_28;
    local_28 = local_28 * param_2[2];
    fVar3 = _DAT_008613b0;
    if (_DAT_008613b0 < _DAT_00860c94) {
      fVar3 = _DAT_00860c94;
    }
    uVar4 = FUN_004265c0(local_20,&local_30);
    iVar2 = *(int *)(iVar5 + 0x218);
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar2 + 0xe0) + 0x5c))(fVar3,uVar4);
  }
  local_3c = 0;
  if (0 < *(int *)(iVar5 + 0x204)) {
    do {
      piVar1 = (int *)(*(int *)(iVar5 + 0x208) + local_3c * 4);
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      local_28 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.3 + 0.4;
      local_30 = local_28 * *param_2;
      local_2c = param_2[1] * local_28;
      local_28 = local_28 * param_2[2];
      if (*piVar1 != *param_3) {
        FUN_004a4400(&local_30,piVar1,param_3);
      }
      local_3c = local_3c + 1;
    } while (local_3c < *(int *)(iVar5 + 0x204));
  }
  return;
}

