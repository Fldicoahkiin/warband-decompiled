// FUN_0051bf50  Windows 0x51bf50

undefined4 FUN_0051bf50(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0051beb0();
  if ((iVar1 != 0) && ((in_EAX == -0x32 || (in_EAX == -0x33)))) {
    if ((-1 < *(int *)(DAT_008b82a0 + 0x19530)) &&
       (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                              (*(uint *)(DAT_008b82a0 + 0x19520) >> 4) * 4) + 0x7d4 +
                     ((*(uint *)(DAT_008b82a0 + 0x19520) & 0xf) * 0xc40 +
                     *(int *)(DAT_008b82a0 + 0x19530)) * 8))) {
      uVar2 = FUN_004a00c0();
      return uVar2;
    }
  }
  return 0xffffffff;
}

