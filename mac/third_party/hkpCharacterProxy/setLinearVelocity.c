// hkpCharacterProxy::setLinearVelocity(hkVector4f const&)  macOS 0x1008213c0

void FUN_1008213c0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x60) = *param_2;
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  return;
}

