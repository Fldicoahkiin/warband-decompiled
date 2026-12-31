// std::vector<rglString, std::allocator<rglString>>::~vector()  Windows 0x5996d0

void __fastcall FUN_005996d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)(param_1 + 0xdf34);
  iVar2 = 0xdf3;
  do {
    FUN_0043eb20(local_c,*puVar1,puVar1[1]);
    FUN_0043eb20(local_8,puVar1[-0x37cc],puVar1[-0x37cb]);
    FUN_0043eb20(local_4,puVar1[0x37cc],puVar1[0x37cd]);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1 + 0x29eb0) = 0;
  return;
}

