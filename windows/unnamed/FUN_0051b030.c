// FUN_0051b030  Windows 0x51b030

uint __fastcall FUN_0051b030(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_200 [512];
  
  if (((DAT_00dd8048 == 0) || (iVar1 = *param_1, iVar1 < 0)) || (1 < iVar1)) {
    FUN_00404380(local_200,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Team ID: %d",DAT_008b8014,
                 *param_1);
    uVar2 = FUN_0051aab0();
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

