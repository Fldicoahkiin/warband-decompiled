// hkDefaultError::showMessage(char const*, int, char const*, char const*, int, hkBool)  macOS 0x100803bb0

void FUN_100803bb0(long param_1,undefined8 param_2,int param_3,undefined8 param_4,long param_5,
                  undefined4 param_6,char param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined1 local_2430 [8];
  undefined1 local_2428 [16];
  undefined1 local_2418 [1008];
  undefined1 local_2028 [8191];
  undefined1 local_29;
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((param_3 == 0) && (param_5 == 0)) {
    FUN_10080c250(local_2028,0x2000,"%s");
  }
  else if (param_3 + 1U < 2) {
    FUN_10080c250(local_2028,0x2000,"%s(%d): %s: %s",param_5,param_6,param_2,param_4);
  }
  else {
    FUN_10080c250(local_2028,0x2000,"%s(%d): [0x%08X] %s: %s",param_5,param_6,param_3,param_2,
                  param_4);
  }
  local_29 = 0;
  (**(code **)(param_1 + 0x30))(local_2028,*(undefined8 *)(param_1 + 0x38));
  if (param_7 != '\0') {
    FUN_100814c00(local_2430);
    iVar2 = FUN_100814c30(local_2430,local_2428,0x80,0);
    if (2 < iVar2) {
      (**(code **)(param_1 + 0x30))("Stack trace is:\n",*(undefined8 *)(param_1 + 0x38));
      FUN_100814c10(local_2430,local_2418,iVar2 + -2,*(undefined8 *)(param_1 + 0x30),
                    *(undefined8 *)(param_1 + 0x38));
    }
    FUN_100814c20(local_2430);
  }
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

