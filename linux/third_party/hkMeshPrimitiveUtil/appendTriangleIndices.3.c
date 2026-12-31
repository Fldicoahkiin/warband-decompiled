// hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection const&, hkArray<unsigned short, hkContainerHeapAllocator>&)  Linux 0x11d2590

/* hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection const&, hkArray<unsigned short,
   hkContainerHeapAllocator>&) */

void hkMeshPrimitiveUtil::appendTriangleIndices(hkMeshSection *param_1,hkArray *param_2)

{
  hkMeshSection hVar1;
  hkLifoAllocator *phVar2;
  uint uVar3;
  void *extraout_RAX;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *in_FS_OFFSET;
  void *local_48;
  undefined4 local_40;
  uint local_3c;
  void *local_38;
  uint local_30;
  
  hVar1 = param_1[0x14];
  if (hVar1 == (hkMeshSection)0x1) {
    if ((byte)((char)*param_1 - 3U) < 2) {
      appendTriangleIndices16
                (*param_1,*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,param_2);
    }
  }
  else if (hVar1 == (hkMeshSection)0x0) {
    appendTriangleIndices
              (*param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2,
               &hkContainerHeapAllocator::s_alloc);
  }
  else if ((hVar1 == (hkMeshSection)0x2) && ((byte)((char)*param_1 - 3U) < 2)) {
    uVar3 = *(uint *)(param_1 + 8);
    local_38 = (void *)0x0;
    local_48 = (void *)0x0;
    local_40 = 0;
    local_3c = 0x80000000;
    uVar5 = 0;
    local_30 = uVar3;
    if (uVar3 != 0) {
      uVar4 = uVar3 * 4 + 0x7f & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_38 = *(void **)(phVar2 + 0x18);
      if ((*(int *)(phVar2 + 0x10) < (int)uVar4) ||
         (*(ulong *)(phVar2 + 0x20) < (ulong)((long)(int)uVar4 + (long)local_38))) {
        hkLifoAllocator::allocateFromNewSlab(phVar2,uVar4);
        uVar5 = *(undefined4 *)(param_1 + 8);
        local_38 = extraout_RAX;
      }
      else {
        *(long *)(phVar2 + 0x18) = (long)(int)uVar4 + (long)local_38;
        uVar5 = *(undefined4 *)(param_1 + 8);
      }
    }
    local_3c = uVar3 | 0x80000000;
    local_48 = local_38;
    appendTriangleIndices32(*param_1,*(undefined8 *)(param_1 + 0x18),uVar5,0,&local_48);
    if (0 < *(int *)(param_1 + 8)) {
      uVar3 = *(uint *)(param_2 + 8);
      lVar7 = 0;
      iVar6 = 0;
      do {
        uVar5 = *(undefined4 *)((long)local_48 + lVar7);
        if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar3) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
          uVar3 = *(uint *)(param_2 + 8);
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 4;
        *(short *)(*(long *)param_2 + (long)(int)uVar3 * 2) = (short)uVar5;
        uVar3 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar3;
      } while (iVar6 < *(int *)(param_1 + 8));
    }
    uVar5 = 0;
    if (local_48 != local_38) {
      uVar5 = local_40;
    }
    uVar3 = local_30 * 4 + 0x7f & 0xffffff80;
    phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar2 + 0x10) < (int)uVar3) ||
        (*(long *)(phVar2 + 0x18) != (long)(int)uVar3 + (long)local_38)) ||
       (local_38 == *(void **)(phVar2 + 0x28))) {
      local_40 = uVar5;
      hkLifoAllocator::slowBlockFree(phVar2,local_38,uVar3);
    }
    else {
      *(void **)(phVar2 + 0x18) = local_38;
    }
    local_40 = 0;
    if (-1 < (int)local_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
    }
  }
  return;
}

