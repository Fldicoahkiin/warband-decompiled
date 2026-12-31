// FUN_0066f040  Windows 0x66f040

undefined4 FUN_0066f040(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  
  do {
    iVar2 = in_EAX;
    in_EAX = *(int *)(iVar2 + 0xc);
  } while (in_EAX != 0);
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  FUN_0066ec90(uVar1,*(undefined4 *)(iVar2 + 0x1c),unaff_EBX);
  return uVar1;
}

