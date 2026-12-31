// hkpMouseSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Windows 0x745e20

int __thiscall FUN_00745e20(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  if ((param_2[1] != 1) || (*(int *)(param_3 + 4) != 0)) {
    return 0;
  }
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x60,0x2a);
  *(undefined2 *)(iVar2 + 4) = 0x60;
  iVar2 = FUN_00745b10(*(undefined4 *)*param_2);
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  uVar1 = *(uint *)(iVar2 + 0x5c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_1 + 0x58)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar2 + 0x54),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(int *)(param_1 + 0x58) * 4,0x18);
    *(undefined4 *)(iVar2 + 0x54) = uVar3;
    *(uint *)(iVar2 + 0x5c) = *(uint *)(iVar2 + 0x5c) & 0x40000000 | *(uint *)(param_1 + 0x58);
  }
  iVar5 = *(int *)(param_1 + 0x58);
  puVar4 = *(undefined4 **)(iVar2 + 0x54);
  *(int *)(iVar2 + 0x58) = iVar5;
  if (0 < iVar5) {
    iVar6 = *(int *)(param_1 + 0x54) - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return iVar2;
}

