// rglEntity::set_radius(float const&, bool)  macOS 0x10090a510

void FUN_10090a510(long param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x104) = fVar1;
  if (param_3 != '\0') {
    fVar2 = (float)*(undefined8 *)(param_1 + 0xf4);
    fVar3 = (float)((ulong)*(undefined8 *)(param_1 + 0xf4) >> 0x20);
    *(ulong *)(param_1 + 0xe4) = CONCAT44(fVar3 + fVar1,fVar2 + fVar1);
    *(ulong *)(param_1 + 0xec) = (ulong)(uint)(*(float *)(param_1 + 0xfc) + fVar1);
    *(ulong *)(param_1 + 0xd4) = CONCAT44(fVar3 - fVar1,fVar2 - fVar1);
    *(ulong *)(param_1 + 0xdc) = (ulong)(uint)(*(float *)(param_1 + 0xfc) - fVar1);
  }
  return;
}

