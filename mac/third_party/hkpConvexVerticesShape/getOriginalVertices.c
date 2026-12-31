// hkpConvexVerticesShape::getOriginalVertices(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  macOS 0x10087f9f0

void FUN_10087f9f0(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x48) * 4;
  uVar1 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar1 < iVar2) {
    iVar3 = uVar1 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar3,0x10);
  }
  *(int *)(param_2 + 1) = iVar2;
  FUN_100816450(*(undefined8 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),*param_2);
  iVar2 = *(int *)(param_1 + 0x50);
  uVar1 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar1 < iVar2) {
    iVar3 = uVar1 * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar3,0x10);
  }
  *(int *)(param_2 + 1) = iVar2;
  return;
}

