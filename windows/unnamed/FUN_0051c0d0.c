// FUN_0051c0d0  Windows 0x51c0d0

uint __fastcall FUN_0051c0d0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_200 [512];
  
  if (((DAT_008b829c != 0) && (uVar2 = *param_2, -1 < (int)uVar2)) &&
     ((int)uVar2 < *(int *)(DAT_008b829c + 8))) {
    iVar1 = (uVar2 & 0xf) * 0x6200;
    if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 + iVar1) != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  FUN_00404380(local_200,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Agent ID: %d",DAT_008b8014,
               *param_2);
  uVar2 = FUN_0051aab0();
  return uVar2 & 0xffffff00;
}

