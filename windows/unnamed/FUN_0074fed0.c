// FUN_0074fed0  Windows 0x74fed0

void __thiscall FUN_0074fed0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  iVar4 = *(int *)(param_1 + 0x18);
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  local_20 = fVar1 * *(float *)(iVar4 + 0xf0) + fVar2 * *(float *)(iVar4 + 0x100) +
             fVar3 * *(float *)(iVar4 + 0x110);
  local_1c = *(float *)(iVar4 + 0x114) * fVar3 +
             *(float *)(iVar4 + 0xf4) * fVar1 + *(float *)(iVar4 + 0x104) * fVar2;
  local_18 = fVar1 * *(float *)(iVar4 + 0xf8) + *(float *)(iVar4 + 0x108) * fVar2 +
             *(float *)(iVar4 + 0x118) * fVar3;
  local_14 = 0;
  (**(code **)(*(int *)(iVar4 + 0xe0) + 0x44))(&local_20);
  (**(code **)(*(int *)(iVar4 + 0xe0) + 0x40))(param_2 + 0x10);
  return;
}

