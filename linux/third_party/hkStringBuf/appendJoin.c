// hkStringBuf::appendJoin(char const*, char const*, char const*, char const*, char const*, char const*)  Linux 0x1100860

/* hkStringBuf::appendJoin(char const*, char const*, char const*, char const*, char const*, char
   const*) */

hkStringBuf * __thiscall
hkStringBuf::appendJoin
          (hkStringBuf *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
          char *param_6)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  char **ppcVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_78 [5];
  char *local_50;
  
  local_98 = 0;
  local_90 = 0;
  ppcVar7 = local_78;
  for (lVar4 = 7; lVar4 != 0; lVar4 = lVar4 + -1) {
    *ppcVar7 = (char *)0x0;
    ppcVar7 = ppcVar7 + 1;
  }
  local_78[0] = param_1;
  local_88 = 0;
  local_78[1] = param_2;
  local_78[2] = param_3;
  local_78[3] = param_4;
  local_78[4] = param_5;
  local_50 = param_6;
  iVar6 = *(int *)(this + 8) + -1;
  iVar10 = iVar6;
  if (param_1 != (char *)0x0) {
    lVar4 = 0;
    pcVar8 = param_1;
    do {
      uVar3 = hkString::strLen(pcVar8);
      *(int *)((long)&local_98 + lVar4) = (int)uVar3;
      lVar4 = lVar4 + 4;
      iVar10 = iVar10 + (int)uVar3;
      pcVar8 = *(char **)((long)local_78 + lVar4 * 2);
    } while (pcVar8 != (char *)0x0);
  }
  iVar1 = iVar10 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar5,1);
  }
  *(int *)(this + 8) = iVar1;
  lVar4 = 0;
  *(undefined1 *)(*(long *)this + (long)iVar10) = 0;
  while (param_1 != (char *)0x0) {
    piVar2 = (int *)((long)&local_98 + lVar4);
    lVar9 = (long)iVar6;
    lVar4 = lVar4 + 4;
    iVar6 = iVar6 + *piVar2;
    hkString::memCpy((void *)(lVar9 + *(long *)this),param_1,*piVar2);
    param_1 = *(char **)((long)local_78 + lVar4 * 2);
  }
  return this;
}

