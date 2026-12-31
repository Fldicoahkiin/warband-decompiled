// hkStringBuf::pathAppend(char const*, char const*, char const*)  Linux 0x11012a0

/* hkStringBuf::pathAppend(char const*, char const*, char const*) */

hkStringBuf * __thiscall
hkStringBuf::pathAppend(hkStringBuf *this,char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  char **ppcVar12;
  int iVar13;
  bool bVar14;
  char *local_40 [3];
  
  bVar14 = false;
  local_40[2] = (char *)0x0;
  local_40[0] = param_2;
  local_40[1] = param_3;
  uVar3 = *(int *)(this + 8) - 1;
  *(uint *)(this + 8) = uVar3;
  if (uVar3 != 0) {
    bVar14 = *(char *)(*(long *)this + -1 + (long)(int)uVar3) != '/';
  }
  if (param_1 != (char *)0x0) {
    ppcVar12 = local_40;
    do {
      while (cVar1 = *param_1, cVar1 == '\0') {
LAB_011013ed:
        param_1 = *ppcVar12;
        ppcVar12 = ppcVar12 + 1;
        if (param_1 == (char *)0x0) goto LAB_011013fe;
      }
      while (cVar1 == '/') {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
      uVar5 = hkString::strLen(param_1);
      uVar10 = uVar5 & 0xffffffff;
      if ((int)uVar5 != 0) {
        pcVar6 = param_1 + (long)(int)uVar5 + -1;
        do {
          uVar3 = (uint)uVar10;
          if (*pcVar6 != '/') {
            if ((uVar3 != 0) && (bVar14)) {
              uVar8 = *(uint *)(this + 8);
              if (uVar8 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,1);
                uVar8 = *(uint *)(this + 8);
              }
              *(undefined1 *)(*(long *)this + (long)(int)uVar8) = 0x2f;
              iVar4 = *(int *)(this + 8) + 1;
              iVar13 = iVar4 + uVar3;
              uVar8 = *(uint *)(this + 0xc) & 0x3fffffff;
              *(int *)(this + 8) = iVar4;
              if (iVar13 <= (int)uVar8) goto LAB_01101360;
              goto LAB_0110148d;
            }
            break;
          }
          pcVar6 = pcVar6 + -1;
          uVar8 = uVar3 - 1;
          uVar10 = (ulong)uVar8;
          uVar3 = 0;
        } while (uVar8 != 0);
        iVar4 = *(int *)(this + 8);
        iVar13 = iVar4 + uVar3;
        uVar8 = *(uint *)(this + 0xc) & 0x3fffffff;
        if ((int)uVar8 < iVar13) {
LAB_0110148d:
          iVar4 = uVar8 * 2;
          if ((int)(uVar8 * 2) < iVar13) {
            iVar4 = iVar13;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar4,1);
          iVar4 = *(int *)(this + 8);
        }
LAB_01101360:
        pcVar6 = (char *)((long)iVar4 + *(long *)this);
        if (0 < (int)uVar3) {
          uVar11 = uVar3 >> 4;
          uVar8 = uVar11 << 4;
          if ((param_1 < pcVar6 + 0x10 && pcVar6 < param_1 + 0x10 || uVar3 < 0x10) || (uVar11 == 0))
          {
            uVar8 = 0;
          }
          else {
            lVar9 = 0;
            uVar7 = 0;
            do {
              uVar2 = *(undefined8 *)(param_1 + lVar9 + 8);
              uVar7 = uVar7 + 1;
              *(undefined8 *)(pcVar6 + lVar9) = *(undefined8 *)(param_1 + lVar9);
              *(undefined8 *)(pcVar6 + lVar9 + 8) = uVar2;
              lVar9 = lVar9 + 0x10;
            } while (uVar7 < uVar11);
            if (uVar3 == uVar8) goto LAB_011013e2;
          }
          lVar9 = 0;
          do {
            pcVar6[lVar9 + (int)uVar8] = param_1[lVar9 + (int)uVar8];
            lVar9 = lVar9 + 1;
          } while ((int)(uVar8 + (int)lVar9) < (int)uVar3);
        }
LAB_011013e2:
        *(int *)(this + 8) = iVar13;
        bVar14 = true;
        goto LAB_011013ed;
      }
      bVar14 = true;
      param_1 = *ppcVar12;
      ppcVar12 = ppcVar12 + 1;
    } while (param_1 != (char *)0x0);
LAB_011013fe:
    uVar3 = *(uint *)(this + 8);
  }
  if ((*(uint *)(this + 0xc) & 0x3fffffff) == uVar3) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,1);
    uVar3 = *(uint *)(this + 8);
  }
  *(undefined1 *)(*(long *)this + (long)(int)uVar3) = 0;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return this;
}

