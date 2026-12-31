// FUN_00503970  Windows 0x503970

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint FUN_00503970(undefined4 param_1,float *param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8020 [2];
  undefined1 local_8018 [8];
  float local_8010;
  float local_800c;
  undefined4 local_8008;
  int local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x50397a;
  local_8010 = *param_2;
  local_800c = param_2[1];
  local_8008 = 0;
  local_8020[1] = 0;
  FUN_00429f40(&local_8010,local_8018);
  local_8020[0] = 0;
  uVar2 = FUN_0042a0a0(&local_8010,local_8020 + 1,&DAT_01200100,local_8000,local_8020);
  iVar1 = local_8020[0];
  iVar3 = 0;
  if (0 < local_8020[0]) {
    do {
      if ((-1 < *(int *)(local_8000[iVar3] + 4)) &&
         (((uVar2 = *(uint *)(local_8000[iVar3] + 8), (uVar2 & 4) == 0 || ((uVar2 & 0x10000) != 0))
          && (uVar2 = FUN_00429dd0(param_2), (char)uVar2 != '\0')))) {
        iVar1 = local_8000[iVar3];
        *param_3 = *(float *)(iVar1 + 0x4c) -
                   ((*param_2 - *(float *)(iVar1 + 0x44)) * *(float *)(iVar1 + 0xc4) +
                   (param_2[1] - *(float *)(iVar1 + 0x48)) * *(float *)(iVar1 + 200)) /
                   *(float *)(iVar1 + 0xcc);
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return uVar2 & 0xffffff00;
}

