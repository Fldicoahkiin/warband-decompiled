// FUN_0051b880  Windows 0x51b880

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0051b880(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_200 [512];
  
  iVar1 = *param_1;
  uVar2 = 1;
  if ((iVar1 < 0) || (DAT_00dd8a78 - _DAT_00dd8a74 >> 2 <= iVar1)) {
    if ((DAT_008619c4 == 0) && (DAT_008619c8 == 0)) {
      FUN_00404380(local_200,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Track ID: %d",DAT_008b8014,
                   iVar1);
      FUN_0051aab0();
    }
    uVar2 = 0;
  }
  return uVar2;
}

