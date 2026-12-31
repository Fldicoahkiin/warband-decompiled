// hkpRigidBody::setPositionAndRotationAsCriticalOperation(hkVector4f const&, hkQuaternionf const&)  Windows 0x6afcc0

void __thiscall FUN_006afcc0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 local_c [4];
  int local_8;
  undefined4 *local_4;
  
  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0x90) == 0)) {
    FUN_006afc60(param_2,param_3);
    return;
  }
  local_c[0] = 0x18;
  local_8 = param_1;
  TlsGetValue(DAT_02dad240);
  local_4 = (undefined4 *)FUN_00645ab0(0x20,4);
  *local_4 = *param_2;
  local_4[1] = param_2[1];
  local_4[2] = param_2[2];
  local_4[3] = param_2[3];
  local_4[4] = *param_3;
  local_4[5] = param_3[1];
  local_4[6] = param_3[2];
  local_4[7] = param_3[3];
  FUN_006a4f30(local_c);
  return;
}

