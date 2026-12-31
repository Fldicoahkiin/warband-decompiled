// FUN_00566be0  Windows 0x566be0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00566d89) */
/* WARNING: Removing unreachable block (ram,0x00566d35) */
/* WARNING: Removing unreachable block (ram,0x00566d38) */
/* WARNING: Removing unreachable block (ram,0x00566d42) */
/* WARNING: Removing unreachable block (ram,0x00566d3e) */
/* WARNING: Removing unreachable block (ram,0x00566d44) */
/* WARNING: Removing unreachable block (ram,0x00566d50) */
/* WARNING: Removing unreachable block (ram,0x00566d56) */
/* WARNING: Removing unreachable block (ram,0x00566d5a) */
/* WARNING: Removing unreachable block (ram,0x00566d70) */
/* WARNING: Removing unreachable block (ram,0x00566d62) */
/* WARNING: Removing unreachable block (ram,0x00566d6c) */
/* WARNING: Removing unreachable block (ram,0x00566d75) */
/* WARNING: Removing unreachable block (ram,0x00566dc9) */
/* WARNING: Removing unreachable block (ram,0x00566d79) */
/* WARNING: Removing unreachable block (ram,0x00566d81) */
/* WARNING: Removing unreachable block (ram,0x00566dd1) */
/* WARNING: Removing unreachable block (ram,0x00566def) */

uint FUN_00566be0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_28b6 [6];
  undefined1 auStack_28b0 [4];
  uint uStack_28ac;
  undefined4 uStack_289c;
  uint uStack_2898;
  undefined1 auStack_2894 [8187];
  char acStack_899 [1589];
  undefined1 auStack_264 [16];
  undefined8 uStack_254;
  undefined1 *puStack_24c;
  code *pcStack_248;
  char cStack_224;
  undefined4 uStack_4;
  
  uStack_4 = 0x566bea;
  FUN_00567070();
  uVar2 = FUN_00452f30();
  uVar6 = FUN_00626c1b(uVar2);
  piVar3 = (int *)SteamUGC();
  lVar7 = (**(code **)(*piVar3 + 0x38))(uVar6,0x3c);
  if ((int)uStack_254 != 0 || uStack_254._4_4_ != 0) {
    SteamAPI_UnregisterCallResult(auStack_264,(int)uStack_254,uStack_254._4_4_);
  }
  puStack_24c = auStack_2894;
  pcStack_248 = FUN_00566e20;
  uStack_254 = lVar7;
  if (lVar7 != 0) {
    SteamAPI_RegisterCallResult(auStack_264,lVar7);
  }
  cStack_224 = '\0';
  do {
    SteamAPI_RunCallbacks();
  } while (cStack_224 == '\0');
  pcVar4 = acStack_899;
  uStack_2898 = 0xf;
  uStack_289c = 0;
  uStack_28ac = uStack_28ac & 0xffffff00;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004072b0(acStack_899,(int)pcVar4 - (int)(acStack_899 + 1));
  FUN_00566b00(auStack_28b6 + -0xe,auStack_28b0,0x2c);
  if (0xf < uStack_2898) {
    FUN_00624159(uStack_28ac);
  }
  FUN_00567000();
  uVar5 = FUN_00452ed0();
  return uVar5 & 0xffffff00;
}

