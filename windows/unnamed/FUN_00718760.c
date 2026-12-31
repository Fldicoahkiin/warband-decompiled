// FUN_00718760  Windows 0x718760

void FUN_00718760(void)

{
  ushort uVar1;
  int in_EAX;
  
  uVar1 = *(ushort *)(in_EAX + 6);
  *(int *)(*(int *)(*(int *)(in_EAX + 0x10) + 0x50) + (uint)*(ushort *)(in_EAX + 4) * 8) = in_EAX;
  *(int *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x50) + (uint)uVar1 * 8) = in_EAX;
  return;
}

