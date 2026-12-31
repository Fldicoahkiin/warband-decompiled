// FUN_012c89a0  Linux 0x12c89a0

int FUN_012c89a0(long *param_1,hkpMoppCodeGenerator *param_2,long param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  hkLifoAllocator *phVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  void *extraout_RAX;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  void *pvVar14;
  undefined8 *in_FS_OFFSET;
  
  iVar6 = *(int *)(param_3 + 0x10);
  uVar4 = -iVar6;
  if (*param_1 == 0) {
    *(undefined4 *)(param_4 + 1) = 0;
    iVar6 = *(int *)(param_3 + 0x10);
  }
  else if (*(int *)(param_4 + 1) != 0) {
    iVar13 = 0;
    iVar6 = (**(code **)(*(long *)*param_1 + 0x10))((long *)*param_1,*param_4,*(int *)(param_4 + 1))
    ;
    if (0 < iVar6) {
      do {
        *(undefined1 *)
         (*(long *)(param_2 + 0x18) + -1 +
         (long)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10))) = 0xcd;
        iVar8 = *(int *)(param_2 + 0x10);
        *(int *)(param_2 + 0x10) = iVar8 + 1;
        if (*(int *)(param_2 + 0xc) <= iVar8 + 1) {
          hkpMoppCodeGenerator::resize(param_2);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 != iVar6);
    }
    uVar10 = iVar6 + 0x7fU & 0xffffff80;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar14 = *(void **)(phVar3 + 0x18);
    if ((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
       (uVar7 = (long)(int)uVar10 + (long)pvVar14, *(ulong *)(phVar3 + 0x20) < uVar7)) {
      hkLifoAllocator::allocateFromNewSlab(phVar3,uVar10);
      pvVar14 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar3 + 0x18) = uVar7;
    }
    (**(code **)(*(long *)*param_1 + 0x18))
              ((long *)*param_1,*param_4,*(undefined4 *)(param_4 + 1),pvVar14);
    hkString::memCpy((void *)((long)(*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10)) +
                             *(long *)(param_2 + 0x18)),pvVar14,iVar6);
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)uVar10) ||
        (*(long *)(phVar3 + 0x18) != (long)(int)uVar10 + (long)pvVar14)) ||
       (pvVar14 == *(void **)(phVar3 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar3,pvVar14,uVar10);
      iVar6 = *(int *)(param_3 + 0x10);
    }
    else {
      *(void **)(phVar3 + 0x18) = pvVar14;
      iVar6 = *(int *)(param_3 + 0x10);
    }
  }
  iVar9 = 0;
  iVar13 = *(int *)(param_2 + 0x10);
  iVar8 = *(int *)(param_2 + 0xc);
  iVar11 = (uVar4 & 3) + iVar6;
  iVar5 = iVar13;
  if (0 < iVar11) {
    do {
      *(undefined1 *)(*(long *)(param_2 + 0x18) + -1 + (long)(iVar8 - iVar5)) = 0xcd;
      iVar8 = *(int *)(param_2 + 0xc);
      iVar5 = *(int *)(param_2 + 0x10) + 1;
      *(int *)(param_2 + 0x10) = iVar5;
      if (iVar8 <= iVar5) {
        hkpMoppCodeGenerator::resize(param_2);
        iVar8 = *(int *)(param_2 + 0xc);
        iVar5 = *(int *)(param_2 + 0x10);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar11);
    iVar6 = *(int *)(param_3 + 0x10);
  }
  lVar12 = 0;
  iVar9 = 0;
  hkString::memCpy((void *)((long)(iVar8 - iVar5) + *(long *)(param_2 + 0x18)),
                   (void *)((long)(*(int *)(param_3 + 0xc) - iVar6) + *(long *)(param_3 + 0x18)),
                   iVar6);
  hkpMoppCodeGenerator::validateJumpCommands();
  iVar6 = *(int *)(param_2 + 0x10);
  iVar8 = *(int *)(param_3 + 0x10);
  if (0 < *(int *)(param_3 + 0x28)) {
    do {
      uVar4 = *(uint *)(param_2 + 0x28);
      if (uVar4 == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,8);
        uVar4 = *(uint *)(param_2 + 0x28);
      }
      *(uint *)(param_2 + 0x28) = uVar4 + 1;
      iVar9 = iVar9 + 1;
      piVar1 = (int *)(*(long *)(param_2 + 0x20) + (long)(int)uVar4 * 8);
      piVar1[1] = *(int *)(*(long *)(param_3 + 0x20) + 4 + lVar12);
      piVar2 = (int *)(*(long *)(param_3 + 0x20) + lVar12);
      lVar12 = lVar12 + 8;
      *piVar1 = *piVar2 + (iVar6 - iVar8);
    } while (iVar9 < *(int *)(param_3 + 0x28));
  }
  hkpMoppCodeGenerator::validateJumpCommands();
  return *(int *)(param_2 + 0x10) - iVar13;
}

