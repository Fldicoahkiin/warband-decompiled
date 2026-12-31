// FUN_0042a180  Windows 0x42a180

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0042a180(float *param_1,float *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int local_8018;
  float local_8014;
  float local_8010;
  float local_800c;
  float local_8008;
  int local_8004;
  int local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x42a18a;
  *param_2 = -1e+06;
  iVar4 = 0;
  local_8018 = 0;
  FUN_00429f40(param_1,&local_800c);
  local_8004 = 0;
  FUN_0042a0a0(param_1,&local_8018,&DAT_01200302,local_8000,&local_8004);
  local_800c = *param_1;
  local_8008 = param_1[1];
  *param_3 = 0;
  local_8018 = 0;
  local_8010 = 100000.0;
  if (0 < local_8004) {
    do {
      iVar2 = local_8000[iVar4];
      if ((-1 < *(int *)(iVar2 + 4)) &&
         ((((*(uint *)(iVar2 + 8) & 4) == 0 || ((*(uint *)(iVar2 + 8) & 0x10000) != 0)) &&
          (cVar3 = FUN_00429dd0(&local_800c), cVar3 != '\0')))) {
        fVar1 = *(float *)(iVar2 + 0x4c) -
                ((local_800c - *(float *)(iVar2 + 0x44)) * *(float *)(iVar2 + 0xc4) +
                (local_8008 - *(float *)(iVar2 + 0x48)) * *(float *)(iVar2 + 200)) /
                *(float *)(iVar2 + 0xcc);
        local_8014 = param_1[2] + 1.0;
        if (local_8014 <= fVar1) {
          if (*param_2 < local_8010) {
            local_8018 = iVar2;
            local_8010 = fVar1;
          }
        }
        else if (*param_2 < fVar1) {
          *param_2 = fVar1;
          *param_3 = iVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8004);
  }
  fVar1 = *param_2;
  if (!NAN(fVar1) && fVar1 < -900000.0 != (fVar1 == -900000.0)) {
    *param_2 = local_8010;
    *param_3 = local_8018;
  }
  return;
}

