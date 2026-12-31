// hkStringBuf::pathAppend(char const*, char const*, char const*)  Linux 0x11012a0

/* hkStringBuf::pathAppend(char const*, char const*, char const*) */

hkStringBuf * __thiscall
hkStringBuf::pathAppend(hkStringBuf *this,char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  char **ppcVar10;
  int iVar11;
  bool bVar12;
  char *local_40 [3];
  
  bVar12 = false;
  local_40[2] = (char *)0x0;
  local_40[0] = param_2;
  local_40[1] = param_3;
  uVar3 = *(int *)(this + 8) - 1;
  *(uint *)(this + 8) = uVar3;
  if (uVar3 != 0) {
    bVar12 = *(char *)(*(long *)this + -1 + (long)(int)uVar3) != '/';
  }
  if (param_1 != (char *)0x0) {
    ppcVar10 = local_40;
    do {
      while (cVar1 = *param_1, cVar1 == '\0') {
LAB_011013ed:
        param_1 = *ppcVar10;
        ppcVar10 = ppcVar10 + 1;
        if (param_1 == (char *)0x0) goto LAB_011013fe;
      }
      while (cVar1 == '/') {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
      uVar3 = hkString::strLen(param_1);
      if (uVar3 != 0) {
        pcVar5 = param_1 + (long)(int)uVar3 + -1;
        do {
          if (*pcVar5 != '/') {
            if ((uVar3 != 0) && (bVar12)) {
              uVar7 = *(uint *)(this + 8);
              if (uVar7 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,1);
                uVar7 = *(uint *)(this + 8);
              }
              *(undefined1 *)(*(long *)this + (long)(int)uVar7) = 0x2f;
              iVar4 = *(int *)(this + 8) + 1;
              iVar11 = iVar4 + uVar3;
              uVar7 = *(uint *)(this + 0xc) & 0x3fffffff;
              *(int *)(this + 8) = iVar4;
              if (iVar11 <= (int)uVar7) goto LAB_01101360;
              goto LAB_0110148d;
            }
            break;
          }
          pcVar5 = pcVar5 + -1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        iVar4 = *(int *)(this + 8);
        iVar11 = iVar4 + uVar3;
        uVar7 = *(uint *)(this + 0xc) & 0x3fffffff;
        if ((int)uVar7 < iVar11) {
LAB_0110148d:
          iVar4 = uVar7 * 2;
          if ((int)(uVar7 * 2) < iVar11) {
            iVar4 = iVar11;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar4,1);
          iVar4 = *(int *)(this + 8);
        }
LAB_01101360:
        pcVar5 = (char *)((long)iVar4 + *(long *)this);
        if (0 < (int)uVar3) {
          uVar9 = uVar3 >> 4;
          uVar7 = uVar9 << 4;
          if ((param_1 < pcVar5 + 0x10 && pcVar5 < param_1 + 0x10 || uVar3 < 0x10) || (uVar9 == 0))
          {
            uVar7 = 0;
          }
          else {
            lVar8 = 0;
            uVar6 = 0;
            do {
              uVar2 = *(undefined8 *)(param_1 + lVar8 + 8);
              uVar6 = uVar6 + 1;
              *(undefined8 *)(pcVar5 + lVar8) = *(undefined8 *)(param_1 + lVar8);
              *(undefined8 *)(pcVar5 + lVar8 + 8) = uVar2;
              lVar8 = lVar8 + 0x10;
            } while (uVar6 < uVar9);
            if (uVar3 == uVar7) goto LAB_011013e2;
          }
          lVar8 = 0;
          do {
            pcVar5[lVar8 + (int)uVar7] = param_1[lVar8 + (int)uVar7];
            lVar8 = lVar8 + 1;
          } while ((int)(uVar7 + (int)lVar8) < (int)uVar3);
        }
LAB_011013e2:
        *(int *)(this + 8) = iVar11;
        bVar12 = true;
        goto LAB_011013ed;
      }
      bVar12 = true;
      param_1 = *ppcVar10;
      ppcVar10 = ppcVar10 + 1;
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

