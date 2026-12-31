// hkStorageSkinnedMeshShape::getBoneSetBones(hkHandle<unsigned short, (unsigned short)65535, hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkArray<short, hkContainerHeapAllocator>&) const  Linux 0x11dafe0

/* hkStorageSkinnedMeshShape::getBoneSetBones(hkHandle<unsigned short, (unsigned short)65535,
   hkSkinnedMeshShape::BoneSetIdDiscriminant>, hkArray<short, hkContainerHeapAllocator>&) const */

void __thiscall
hkStorageSkinnedMeshShape::getBoneSetBones
          (hkStorageSkinnedMeshShape *this,ushort param_2,ulong *param_3)

{
  ushort *puVar1;
  ulong uVar2;
  ushort uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  
  lVar6 = *(long *)(this + 0x20);
  *(undefined4 *)(param_3 + 1) = 0;
  puVar1 = (ushort *)(lVar6 + (ulong)param_2 * 4);
  uVar3 = puVar1[1];
  uVar5 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
  uVar2 = *(long *)(this + 0x10) + (ulong)*puVar1 * 2;
  uVar9 = (uint)uVar3;
  if (uVar5 < uVar3) {
    uVar5 = uVar5 * 2;
    uVar8 = (uint)uVar3;
    if (uVar3 <= uVar5) {
      uVar8 = uVar5;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,uVar8,2);
    uVar10 = *param_3 + (long)(int)param_3[1] * 2;
  }
  else {
    uVar10 = *param_3;
    if (uVar3 == 0) goto LAB_011db0c4;
  }
  uVar8 = (uint)(uVar3 >> 3);
  uVar5 = uVar8 * 8;
  if ((uVar2 < uVar10 + 0x10 && uVar10 < uVar2 + 0x10 || uVar3 < 0xb) || (uVar8 == 0)) {
    uVar5 = 0;
  }
  else {
    lVar6 = 0;
    uVar7 = 0;
    do {
      uVar4 = ((undefined8 *)(uVar2 + lVar6))[1];
      uVar7 = uVar7 + 1;
      *(undefined8 *)(uVar10 + lVar6) = *(undefined8 *)(uVar2 + lVar6);
      ((undefined8 *)(uVar10 + lVar6))[1] = uVar4;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < uVar8);
    if (uVar9 == uVar5) goto LAB_011db0c4;
  }
  lVar6 = 0;
  do {
    *(undefined2 *)((long)(int)uVar5 * 2 + uVar10 + lVar6 * 2) =
         *(undefined2 *)(uVar2 + (long)(int)uVar5 * 2 + lVar6 * 2);
    lVar6 = lVar6 + 1;
  } while ((int)(uVar5 + (int)lVar6) < (int)uVar9);
LAB_011db0c4:
  *(uint *)(param_3 + 1) = uVar9;
  return;
}

