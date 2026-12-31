// hkArrayStreamWriter::clear()  Linux 0x1107a10

/* hkArrayStreamWriter::clear() */

void __thiscall hkArrayStreamWriter::clear(hkArrayStreamWriter *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  
  *(undefined4 *)(*(long *)(this + 0x10) + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  plVar4 = *(long **)(this + 0x10);
  iVar1 = (int)plVar4[1];
  iVar3 = iVar1 + 1;
  uVar2 = *(uint *)((long)plVar4 + 0xc) & 0x3fffffff;
  if ((int)uVar2 < iVar3) {
    iVar1 = uVar2 * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    hkArrayUtil::_reserve(*(hkMemoryAllocator **)(this + 0x18),plVar4,iVar3,1);
    plVar4 = *(long **)(this + 0x10);
    iVar1 = (int)plVar4[1];
  }
  *(undefined1 *)(*plVar4 + (long)iVar1) = 0;
  return;
}

