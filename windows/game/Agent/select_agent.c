// Agent::select_agent(unsigned int, float)  Windows 0x4bf040

uint __thiscall FUN_004bf040(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_20 = 0.0;
  piVar5 = (int *)(DAT_008b829c + 4);
  local_1c = 0xffffffff;
  uVar3 = FUN_0040f7b0(piVar5);
  if (*piVar5 <= (int)uVar3) {
    return 0xffffffff;
  }
  do {
    cVar2 = FUN_004bec90(uVar3,param_2,param_3,&local_2c);
    iVar1 = DAT_008b829c;
    if (cVar2 != '\0') {
      local_28 = 3.0 / (local_2c + 2.0);
      if (1.0 <= local_28) {
        local_28 = 1.0;
      }
      iVar4 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
      local_14 = 1.0 / ((float)*(int *)(iVar4 + 0x5df0) + 7.0);
      local_24 = 1.0;
      if ((-1 < *(int *)(param_1 + 0x114)) && (local_2c < 40.0)) {
        local_10 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x40);
        local_c = *(float *)(iVar4 + 0x44) - *(float *)(param_1 + 0x44);
        local_8 = *(float *)(iVar4 + 0x48) - *(float *)(param_1 + 0x48);
        FUN_0040f340(&local_10);
        iVar4 = *(int *)(param_1 + 0x868);
        local_18 = *(float *)(iVar4 + 0x70) * local_8 +
                   *(float *)(iVar4 + 0x68) * local_10 + *(float *)(iVar4 + 0x6c) * local_c;
        if (0.0 < local_18) {
          local_24 = (40.0 - local_2c) * local_18 * local_18 + 1.0;
        }
      }
      local_14 = local_14 * local_28 * local_24;
      if (local_20 < local_14) {
        local_20 = local_14;
        local_1c = uVar3;
      }
    }
    iVar4 = *(int *)(iVar1 + 4);
    uVar3 = uVar3 + 1;
    if (iVar4 <= (int)uVar3) {
      return local_1c;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(iVar1 + 0x20) + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x6200)
          != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar4);
    if (iVar4 <= (int)uVar3) {
      return local_1c;
    }
  } while( true );
}

