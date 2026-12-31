// FUN_01360ed0  Linux 0x1360ed0

void FUN_01360ed0(long *param_1)

{
  hkLifoAllocator *phVar1;
  uint uVar2;
  undefined1 (*extraout_RAX) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *in_FS_OFFSET;
  
  uVar2 = (**(code **)(*param_1 + 0x50))();
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pauVar3 = *(undefined1 (**) [16])(phVar1 + 0x18);
  if ((*(int *)(phVar1 + 0x10) < 0x80) || (*(undefined1 (**) [16])(phVar1 + 0x20) < pauVar3 + 8)) {
    hkLifoAllocator::allocateFromNewSlab(phVar1,0x80);
    pauVar3 = extraout_RAX;
  }
  else {
    *(undefined1 (**) [16])(phVar1 + 0x18) = pauVar3 + 8;
  }
  *pauVar3 = (undefined1  [16])0x0;
  if ((uVar2 & 0xf) != 0) {
    (**(code **)(*param_1 + 0x30))(param_1,pauVar3,0x10 - (uVar2 & 0xf));
  }
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < 0x80) || (*(undefined1 (**) [16])(phVar1 + 0x18) != pauVar3 + 8))
     || (pauVar3 == *(undefined1 (**) [16])(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,pauVar3,0x80);
    return;
  }
  *(undefined1 (**) [16])(phVar1 + 0x18) = pauVar3;
  return;
}

