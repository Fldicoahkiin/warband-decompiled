// hkpSimpleConstraintContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007d3a60

void FUN_1007d3a60(undefined8 param_1,long param_2)

{
  if (((*(byte *)(param_2 + 0x3b) & 8) == 0) &&
     (((*(byte *)(*(long *)(param_2 + 0x10) + 0x15c) & 0xfe) != 4 ||
      ((*(byte *)(*(long *)(param_2 + 0x18) + 0x15c) & 0xfe) != 4)))) {
    FUN_1007ca4e0(*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x10));
    return;
  }
  return;
}

