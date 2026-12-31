// hkStringBuf::operator+=(char const*)  Linux 0x1100710

/* hkStringBuf::TEMPNAMEPLACEHOLDERVALUE(char const*) */

hkStringBuf * __thiscall hkStringBuf::operator+=(hkStringBuf *this,char *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  
  if (param_1 == (char *)0x0) {
    return this;
  }
  uVar7 = hkString::strLen(param_1);
  iVar2 = *(int *)(this + 8);
  uVar4 = (uint)uVar7;
  iVar13 = uVar4 + iVar2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar13) {
    iVar10 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar10 <= iVar13) {
      iVar10 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar10,1);
  }
  lVar14 = (long)(iVar2 + -1);
  hkMemUtil::memMove((void *)((int)uVar4 + lVar14 + *(long *)this),(void *)(*(long *)this + lVar14),
                     1);
  lVar3 = *(long *)this;
  if (0 < (int)uVar4) {
    uVar5 = (uint)(uVar7 >> 4);
    lVar8 = iVar2 + lVar3;
    uVar12 = uVar5 << 4;
    if ((uVar4 < 0x10 || param_1 < (char *)(lVar8 + 0xfU) && (char *)(lVar8 - 1U) < param_1 + 0x10)
       || (uVar12 == 0)) {
      uVar12 = 0;
    }
    else {
      lVar11 = 0;
      uVar9 = 0;
      do {
        uVar6 = *(undefined8 *)(param_1 + lVar11 + 8);
        uVar9 = uVar9 + 1;
        puVar1 = (undefined8 *)(lVar8 + -1 + lVar11);
        *puVar1 = *(undefined8 *)(param_1 + lVar11);
        puVar1[1] = uVar6;
        lVar11 = lVar11 + 0x10;
      } while (uVar9 < (uVar5 & 0xfffffff));
      if (uVar4 == uVar12) goto LAB_01100814;
    }
    lVar8 = 0;
    do {
      *(char *)((long)(int)uVar12 + lVar14 + lVar3 + lVar8) = param_1[lVar8 + (int)uVar12];
      lVar8 = lVar8 + 1;
    } while ((int)(uVar12 + (int)lVar8) < (int)uVar4);
  }
LAB_01100814:
  *(int *)(this + 8) = iVar13;
  return this;
}

