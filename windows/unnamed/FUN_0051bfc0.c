// FUN_0051bfc0  Windows 0x51bfc0

uint FUN_0051bfc0(void)

{
  int iVar1;
  uint *in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_200 [512];
  
  iVar1 = DAT_008b82a0;
  uVar4 = *in_EAX;
  if (uVar4 < *(uint *)(DAT_008b82a0 + 0x140c4)) {
    uVar2 = FUN_004a1f70(uVar4);
    if ((-1 < (int)uVar2) &&
       (iVar3 = (uVar2 & 0xf) * 0x5d28,
       *(int *)(*(int *)(*(int *)(iVar1 + 0x140b8) + (uVar2 >> 4) * 4) + 4 + iVar3) == 1)) {
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  FUN_00404380(local_200,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Party ID: %d",DAT_008b8014,uVar4)
  ;
  uVar4 = FUN_0051aab0();
  return uVar4 & 0xffffff00;
}

