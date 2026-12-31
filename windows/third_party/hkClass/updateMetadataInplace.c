// hkClass::updateMetadataInplace(hkClass*, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, int)  Windows 0x756530

void FUN_00756530(void)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00655660(in_EAX,0);
  if ((uVar1 & 4) == 0) {
    FUN_006555a0(in_EAX,uVar1 | 4);
    uVar2 = FUN_00648ca0("hkpConstraintInstance");
    iVar3 = FUN_00650150(uVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_00648ee0(2);
      iVar4 = FUN_00648e80(4);
      *(undefined1 *)((uint)*(ushort *)(iVar4 + 0x12) + iVar3) = 0x19;
    }
  }
  return;
}

