// FUN_00545dc0  Windows 0x545dc0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00545dc0(undefined4 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int local_8020 [2];
  undefined1 local_8018 [8];
  undefined4 local_8010;
  undefined4 local_800c;
  undefined4 local_8008;
  int local_8000 [8191];
  undefined4 uStack_4;
  
  uStack_4 = 0x545dca;
  if ((param_2 != 0) && (cVar2 = FUN_00429dd0(param_1), cVar2 != '\0')) {
    return param_2;
  }
  local_8010 = *param_1;
  local_800c = param_1[1];
  local_8008 = 0;
  local_8020[1] = 0;
  FUN_00429f40(&local_8010,local_8018);
  local_8020[0] = 0;
  FUN_0042a0a0(&local_8010,local_8020 + 1,&DAT_01200100,local_8000,local_8020);
  iVar1 = local_8020[0];
  iVar3 = 0;
  if (0 < local_8020[0]) {
    do {
      if ((-1 < *(int *)(local_8000[iVar3] + 4)) && (cVar2 = FUN_00429dd0(param_1), cVar2 != '\0'))
      {
        return local_8000[iVar3];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}

