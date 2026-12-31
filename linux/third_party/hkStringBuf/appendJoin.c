// hkStringBuf::appendJoin(char const*, char const*, char const*, char const*, char const*, char const*)  Linux 0x1100860

/* hkStringBuf::appendJoin(char const*, char const*, char const*, char const*, char const*, char
   const*) */

hkStringBuf * __thiscall
hkStringBuf::appendJoin
          (hkStringBuf *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
          char *param_6)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char **ppcVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_78 [5];
  char *local_50;
  
  local_98 = 0;
  local_90 = 0;
  ppcVar6 = local_78;
  for (lVar3 = 7; lVar3 != 0; lVar3 = lVar3 + -1) {
    *ppcVar6 = (char *)0x0;
    ppcVar6 = ppcVar6 + 1;
  }
  local_78[0] = param_1;
  local_88 = 0;
  local_78[1] = param_2;
  local_78[2] = param_3;
  local_78[3] = param_4;
  local_78[4] = param_5;
  local_50 = param_6;
  iVar5 = *(int *)(this + 8) + -1;
  iVar9 = iVar5;
  if (param_1 != (char *)0x0) {
    lVar3 = 0;
    pcVar7 = param_1;
    do {
      iVar2 = hkString::strLen(pcVar7);
      *(int *)((long)&local_98 + lVar3) = iVar2;
      lVar3 = lVar3 + 4;
      iVar9 = iVar9 + iVar2;
      pcVar7 = *(char **)((long)local_78 + lVar3 * 2);
    } while (pcVar7 != (char *)0x0);
  }
  iVar2 = iVar9 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar2) {
    iVar4 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar4,1);
  }
  *(int *)(this + 8) = iVar2;
  lVar3 = 0;
  *(undefined1 *)(*(long *)this + (long)iVar9) = 0;
  while (param_1 != (char *)0x0) {
    piVar1 = (int *)((long)&local_98 + lVar3);
    lVar8 = (long)iVar5;
    lVar3 = lVar3 + 4;
    iVar5 = iVar5 + *piVar1;
    hkString::memCpy((void *)(lVar8 + *(long *)this),param_1,*piVar1);
    param_1 = *(char **)((long)local_78 + lVar3 * 2);
  }
  return this;
}

