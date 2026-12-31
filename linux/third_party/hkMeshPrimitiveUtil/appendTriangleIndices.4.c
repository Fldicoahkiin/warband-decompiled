// hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection const&, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x11d27f0

/* hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection const&, hkArray<unsigned int,
   hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection *param_1,hkArray *param_2)

{
  hkMeshSection hVar1;
  ushort uVar2;
  hkLifoAllocator *phVar3;
  uint uVar4;
  void *extraout_RAX;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 *in_FS_OFFSET;
  void *local_48;
  undefined4 local_40;
  uint local_3c;
  void *local_38;
  uint local_30;
  
  hVar1 = param_1[0x14];
  if (hVar1 == (hkMeshSection)0x1) {
    if ((byte)((char)*param_1 - 3U) < 2) {
      uVar4 = *(uint *)(param_1 + 8);
      local_38 = (void *)0x0;
      local_48 = (void *)0x0;
      local_40 = 0;
      local_3c = 0x80000000;
      uVar6 = 0;
      local_30 = uVar4;
      if (uVar4 != 0) {
        uVar5 = uVar4 * 2 + 0x7f & 0xffffff80;
        phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_38 = *(void **)(phVar3 + 0x18);
        if ((*(int *)(phVar3 + 0x10) < (int)uVar5) ||
           (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)uVar5 + (long)local_38))) {
          hkLifoAllocator::allocateFromNewSlab(phVar3,uVar5);
          uVar6 = *(undefined4 *)(param_1 + 8);
          local_38 = extraout_RAX;
        }
        else {
          *(long *)(phVar3 + 0x18) = (long)(int)uVar5 + (long)local_38;
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
      }
      local_3c = uVar4 | 0x80000000;
      local_48 = local_38;
      appendTriangleIndices16(*param_1,*(undefined8 *)(param_1 + 0x18),uVar6,0,&local_48);
      if (0 < *(int *)(param_1 + 8)) {
        uVar4 = *(uint *)(param_2 + 8);
        lVar8 = 0;
        iVar7 = 0;
        do {
          uVar2 = *(ushort *)((long)local_48 + lVar8);
          if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar4) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
            uVar4 = *(uint *)(param_2 + 8);
          }
          iVar7 = iVar7 + 1;
          lVar8 = lVar8 + 2;
          *(uint *)(*(long *)param_2 + (long)(int)uVar4 * 4) = (uint)uVar2;
          uVar4 = *(int *)(param_2 + 8) + 1;
          *(uint *)(param_2 + 8) = uVar4;
        } while (iVar7 < *(int *)(param_1 + 8));
      }
      uVar6 = 0;
      if (local_48 != local_38) {
        uVar6 = local_40;
      }
      uVar4 = local_30 * 2 + 0x7f & 0xffffff80;
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar3 + 0x10) < (int)uVar4) ||
          (*(long *)(phVar3 + 0x18) != (long)(int)uVar4 + (long)local_38)) ||
         (local_38 == *(void **)(phVar3 + 0x28))) {
        local_40 = uVar6;
        hkLifoAllocator::slowBlockFree(phVar3,local_38,uVar4);
      }
      else {
        *(void **)(phVar3 + 0x18) = local_38;
      }
      local_40 = 0;
      if (-1 < (int)local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,(local_3c & 0x3fffffff) * 2);
      }
    }
  }
  else if (hVar1 == (hkMeshSection)0x0) {
    appendTriangleIndices
              (*param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
  }
  else if ((hVar1 == (hkMeshSection)0x2) && ((byte)((char)*param_1 - 3U) < 2)) {
    appendTriangleIndices32
              (*param_1,*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,param_2);
  }
  return;
}

