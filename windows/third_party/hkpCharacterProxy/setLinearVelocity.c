// hkpCharacterProxy::setLinearVelocity(hkVector4f const&)  Windows 0x73d1b0

void __thiscall FUN_0073d1b0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  *(undefined4 *)(param_1 + 0x1c) = param_2[3];
  return;
}

