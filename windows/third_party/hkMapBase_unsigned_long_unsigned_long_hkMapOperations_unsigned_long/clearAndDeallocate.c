// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::clearAndDeallocate(hkMemoryAllocator&)  Windows 0x655b10

void __fastcall FUN_00655b10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[1] & 0x80000000) == 0) {
    iVar1 = param_1[2];
    uVar2 = *param_1;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uVar2,(iVar1 + 1) * 8,0x18);
  }
  return;
}

