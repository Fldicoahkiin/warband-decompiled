// FUN_00746fd0  Windows 0x746fd0

void __thiscall FUN_00746fd0(int param_1,float param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  int local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_7c = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    param_2 = 0.4 / param_2;
    do {
      fVar2 = (float)local_7c;
      local_30 = fVar2 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x40);
      local_2c = *(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x44);
      local_28 = fVar2 * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x48);
      local_24 = fVar2 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x4c);
      FUN_00646150(param_3,&local_30);
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + local_7c * 4);
      local_50 = *(float *)(iVar1 + 0x140);
      local_4c = *(float *)(iVar1 + 0x144);
      local_48 = *(float *)(iVar1 + 0x148);
      local_44 = *(float *)(iVar1 + 0x14c);
      local_60 = param_2 * (local_20 - local_50);
      local_5c = (local_1c - local_4c) * param_2;
      local_58 = (local_18 - local_48) * param_2;
      local_54 = param_2 * (local_14 - local_44);
      local_70 = local_60 +
                 *(float *)(iVar1 + 0x1b0) * 0.19999999 + *(float *)(param_4 + 0x1b0) * 0.8;
      local_6c = local_5c +
                 *(float *)(param_4 + 0x1b4) * 0.8 + *(float *)(iVar1 + 0x1b4) * 0.19999999;
      local_68 = local_58 +
                 *(float *)(param_4 + 0x1b8) * 0.8 + *(float *)(iVar1 + 0x1b8) * 0.19999999;
      local_64 = local_54 +
                 *(float *)(iVar1 + 0x1bc) * 0.19999999 + *(float *)(param_4 + 0x1bc) * 0.8;
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar1 + 0xe0) + 0x40))(&local_70);
      fStack_40 = *(float *)(iVar1 + 0x1c0) * 0.8;
      fStack_3c = *(float *)(iVar1 + 0x1c4) * 0.8;
      fStack_38 = *(float *)(iVar1 + 0x1c8) * 0.8;
      fStack_34 = *(float *)(iVar1 + 0x1cc) * 0.8;
      if (1.0 < fStack_38 * fStack_38 + fStack_40 * fStack_40 + fStack_3c * fStack_3c) {
        FUN_006a39a0();
        (**(code **)(*(int *)(iVar1 + 0xe0) + 0x44))(&fStack_40);
      }
      local_7c = local_7c + 1;
    } while (local_7c < *(int *)(param_1 + 0x24));
  }
  return;
}

