// hkArrayStreamWriter::write(void const*, int)  Linux 0x1107940

/* hkArrayStreamWriter::write(void const*, int) */

int __thiscall hkArrayStreamWriter::write(hkArrayStreamWriter *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = *(long **)(this + 0x10);
  lVar6 = (long)*(int *)(this + 0x20);
  iVar4 = (int)plVar5[1];
  iVar3 = iVar4 - *(int *)(this + 0x20);
  if (iVar3 < param_2) {
    iVar3 = (iVar4 + param_2) - iVar3;
    iVar4 = iVar3 + 1;
    uVar2 = *(uint *)((long)plVar5 + 0xc) & 0x3fffffff;
    if ((int)uVar2 < iVar4) {
      iVar1 = uVar2 * 2;
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      hkArrayUtil::_reserve(*(hkMemoryAllocator **)(this + 0x18),plVar5,iVar4,1);
      plVar5 = *(long **)(this + 0x10);
    }
    *(int *)(plVar5 + 1) = iVar3;
    *(undefined1 *)(**(long **)(this + 0x10) + (long)iVar3) = 0;
    plVar5 = *(long **)(this + 0x10);
    lVar6 = (long)*(int *)(this + 0x20);
  }
  else if (iVar4 < (int)(*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
    *(undefined1 *)(*plVar5 + (long)iVar4) = 0;
    plVar5 = *(long **)(this + 0x10);
    lVar6 = (long)*(int *)(this + 0x20);
  }
  hkString::memCpy((void *)(lVar6 + *plVar5),param_1,param_2);
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + param_2;
  return param_2;
}

