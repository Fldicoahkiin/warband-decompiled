// hkMemorySnapshot::addProvider(char const*, int)  Linux 0x1111b80

/* hkMemorySnapshot::addProvider(char const*, int) */

uint __thiscall hkMemorySnapshot::addProvider(hkMemorySnapshot *this,char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar1 = *(uint *)(this + 0x20);
  uVar4 = uVar1;
  if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)this,this + 0x18,0x30);
    uVar4 = *(uint *)(this + 0x20);
  }
  lVar3 = (long)(int)uVar4 * 0x30 + *(long *)(this + 0x18);
  *(undefined8 *)(lVar3 + 0x20) = 0;
  *(undefined4 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x2c) = 0x80000000;
  iVar2 = *(int *)(this + 0x20);
  *(int *)(this + 0x20) = iVar2 + 1;
  pcVar5 = (char *)((long)iVar2 * 0x30 + *(long *)(this + 0x18));
  hkString::strNcpy(pcVar5,param_1,0x1f);
  pcVar5[0x1f] = '\0';
  if (param_2 != -1) {
    uVar4 = *(uint *)(pcVar5 + 0x28);
    if (uVar4 == (*(uint *)(pcVar5 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)this,pcVar5 + 0x20,4);
      uVar4 = *(uint *)(pcVar5 + 0x28);
    }
    *(int *)(*(long *)(pcVar5 + 0x20) + (long)(int)uVar4 * 4) = param_2;
    *(int *)(pcVar5 + 0x28) = *(int *)(pcVar5 + 0x28) + 1;
  }
  return uVar1;
}

