// FUN_0063ec92  Windows 0x63ec92

void FUN_0063ec92(void)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_EBP;
  
  puVar2 = *(uint **)(unaff_EBP + 0x18);
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    if (*(int *)(unaff_EBP + -0x20) != 0) {
      uVar3 = *puVar2;
      pbVar1 = (byte *)((&DAT_02db2300)[(int)uVar3 >> 5] + 4 + (uVar3 & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*puVar2);
  }
  return;
}

