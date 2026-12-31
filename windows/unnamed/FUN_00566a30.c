// FUN_00566a30  Windows 0x566a30

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00566a30(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStack_2886 [9798];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 *puStack_228;
  code *pcStack_224;
  char cStack_21f;
  undefined4 uStack_4;
  
  uStack_4 = 0x566a3a;
  FUN_00567070();
  piVar1 = (int *)SteamUGC();
  lVar2 = (**(code **)(*piVar1 + 0x68))(param_1,param_2);
  if ((int)uStack_230 != 0 || uStack_230._4_4_ != 0) {
    SteamAPI_UnregisterCallResult(auStack_240,(int)uStack_230,uStack_230._4_4_);
  }
  puStack_228 = auStack_2886 + -10;
  pcStack_224 = FUN_00566650;
  uStack_230 = lVar2;
  if (lVar2 != 0) {
    SteamAPI_RegisterCallResult(auStack_240,lVar2);
  }
  cStack_21f = '\0';
  do {
    SteamAPI_RunCallbacks();
  } while (cStack_21f == '\0');
  FUN_00567000();
  return;
}

