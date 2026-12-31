// hkLargeBlockAllocator::_insertLargeChunk(hkLargeBlockAllocator::MemTreeChunk*, unsigned long)  macOS 0x100801270

void FUN_100801270(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  
  uVar2 = 0;
  if ((param_3 >> 8 != 0) && (uVar2 = 0x1f, param_3 < 0x1000000)) {
    iVar8 = (int)(param_3 >> 8);
    uVar2 = iVar8 + 0xfff00U >> 0x10 & 8;
    iVar8 = iVar8 << (sbyte)uVar2;
    uVar4 = iVar8 + 0x7f000U >> 0x10 & 4;
    iVar8 = iVar8 << (sbyte)uVar4;
    uVar5 = iVar8 + 0x3c000U >> 0x10 & 2;
    iVar1 = -(uVar2 | uVar4 | uVar5);
    uVar2 = (uint)(iVar8 << (sbyte)uVar5) >> 0xf;
    uVar2 = (uint)(param_3 >> ((char)iVar1 + '\x15' + (char)uVar2 & 0x3fU)) & 1 |
            (iVar1 + 0xe + uVar2) * 2;
  }
  plVar9 = (long *)(param_1 + 0x38 + (ulong)uVar2 * 8);
  *(uint *)(param_2 + 0x38) = uVar2;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  if ((*(uint *)(param_1 + 0x18) >> (uVar2 & 0x1f) & 1) == 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1 << ((byte)uVar2 & 0x1f);
    *plVar9 = param_2;
LAB_100801396:
    *(long **)(param_2 + 0x30) = plVar9;
    *(long *)(param_2 + 0x10) = param_2;
    *(long *)(param_2 + 0x18) = param_2;
    return;
  }
  plVar6 = (long *)*plVar9;
  bVar3 = 0;
  if (uVar2 != 0x1f) {
    bVar3 = 0x39 - (char)((int)uVar2 >> 1);
  }
  if ((plVar6[1] & 0xfffffffffffffffcU) != param_3) {
    lVar7 = param_3 << (bVar3 & 0x3f);
    plVar9 = plVar6;
    do {
      plVar6 = (long *)plVar9[4 - (lVar7 >> 0x3f)];
      if (plVar6 == (long *)0x0) {
        plVar9[4 - (lVar7 >> 0x3f)] = param_2;
        goto LAB_100801396;
      }
      lVar7 = lVar7 * 2;
      plVar9 = plVar6;
    } while ((plVar6[1] & 0xfffffffffffffffcU) != param_3);
  }
  lVar7 = plVar6[2];
  *(long *)(lVar7 + 0x18) = param_2;
  plVar6[2] = param_2;
  *(long *)(param_2 + 0x10) = lVar7;
  *(long **)(param_2 + 0x18) = plVar6;
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

