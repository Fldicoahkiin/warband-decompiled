// String_manager::get_string(int, int)  macOS 0x100ae40bc

void FUN_100ae40bc(undefined4 *param_1,uint param_2,int param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  if (param_3 == 0x16) {
    if (((int)param_2 < 0) || (DAT_101846cd4 <= (int)param_2)) {
      pcVar4 = "Invalid Quick-String!";
      goto LAB_100ae417a;
    }
    lVar1 = DAT_101846cc8;
  }
  else {
    if (param_3 == 0) {
      if (0x7f < param_2) {
        pcVar4 = "Invalid String-register!";
        goto LAB_100ae417a;
      }
      puVar3 = &DAT_10145fb38 + (long)(int)param_2 * 0x26;
      goto LAB_100ae4158;
    }
    if (DAT_101846cd0 <= (int)param_2 || (int)param_2 < 0) {
      pcVar4 = "Unexisting String!";
LAB_100ae417a:
      FUN_100ab16ee(param_1,pcVar4);
      return;
    }
    lVar1 = DAT_101846cc0;
  }
  puVar2 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,lVar1 + 0x98 + (long)(int)param_2 * 0x130);
  puVar3 = (undefined4 *)(lVar1 + (long)(int)param_2 * 0x130);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
  }
LAB_100ae4158:
  FUN_100ab1754(param_1,(long)puVar3);
  return;
}

