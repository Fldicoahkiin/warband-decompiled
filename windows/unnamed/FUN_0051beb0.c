// FUN_0051beb0  Windows 0x51beb0

undefined4 FUN_0051beb0(void)

{
  uint uVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  
  iVar2 = DAT_008b829c;
  if (((in_EAX == -0x28) || (in_EAX == -0x2b)) || (in_EAX == -0x2a)) {
    return *(undefined4 *)
            (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(DAT_008b82a0 + 0x1951c) >> 4) * 4
                     ) + 0x254 + (*(uint *)(DAT_008b82a0 + 0x1951c) & 0xf) * 0x298);
  }
  if ((in_EAX != -0x32) && (in_EAX != -0x33)) {
    return 0;
  }
  uVar1 = *(uint *)(DAT_008b82a0 + 0x19520);
  iVar3 = FUN_00474f50(uVar1);
  if (iVar3 == 0) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(iVar2 + 0x20) + (uVar1 >> 4) * 4) + 0x868 + (uVar1 & 0xf) * 0x6200);
}

