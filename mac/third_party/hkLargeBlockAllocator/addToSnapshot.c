// hkLargeBlockAllocator::addToSnapshot(hkMemorySnapshot&, int)  macOS 0x100801d40

undefined4 FUN_100801d40(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  uVar3 = FUN_1007fb780(param_2,"hkLargeBlockAllocator");
  for (lVar2 = *(long *)(param_1 + 0x180); lVar2 != param_1 + 0x178; lVar2 = *(long *)(lVar2 + 8)) {
    FUN_1007fb870(param_2,param_3,1,lVar2,*(undefined4 *)(lVar2 + 0x14));
    lVar5 = *(long *)(lVar2 + 0x18);
    lVar4 = *(long *)(lVar2 + 0x20) + -0x10;
    iVar1 = *(int *)(lVar2 + 0x14);
    FUN_1007fb870(param_2,uVar3,0,lVar2,(int)lVar5 - (int)lVar2);
    for (; lVar5 != lVar4; lVar5 = lVar5 + (*(ulong *)(lVar5 + 8) & 0xfffffffffffffffc)) {
      FUN_1007fb870(param_2,uVar3,0,lVar5,0x10);
      FUN_1007fb870(param_2,uVar3,2 - (*(uint *)(lVar5 + 8) >> 1 & 1),lVar5 + 0x10,
                    *(uint *)(lVar5 + 8) - 0x10 & 0xfffffffc);
    }
    FUN_1007fb870(param_2,uVar3,0,lVar4,(iVar1 + (int)lVar2) - (int)lVar4);
  }
  return uVar3;
}

