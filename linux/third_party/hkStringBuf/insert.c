// hkStringBuf::insert(int, char const*, int)  Linux 0x1101010

/* hkStringBuf::insert(int, char const*, int) */

void __thiscall hkStringBuf::insert(hkStringBuf *this,int param_1,char *param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  
  lVar8 = (long)param_1;
  if (param_2 == (char *)0x0) {
    return;
  }
  if (param_3 < 0) {
    uVar3 = hkString::strLen(param_2);
    param_3 = (int)uVar3;
    iVar6 = param_3 + *(int *)(this + 8);
    iVar9 = *(int *)(this + 8) - param_1;
    uVar1 = *(uint *)(this + 0xc) & 0x3fffffff;
    if ((int)uVar1 < iVar6) goto LAB_0110114e;
  }
  else {
    iVar6 = param_3 + *(int *)(this + 8);
    iVar9 = *(int *)(this + 8) - param_1;
    uVar1 = *(uint *)(this + 0xc) & 0x3fffffff;
    if ((int)uVar1 < iVar6) {
LAB_0110114e:
      iVar5 = iVar6;
      if (iVar6 <= (int)(uVar1 * 2)) {
        iVar5 = uVar1 * 2;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar5,1);
    }
  }
  hkMemUtil::memMove((void *)(param_3 + lVar8 + *(long *)this),(void *)(*(long *)this + lVar8),iVar9
                    );
  pcVar2 = (char *)(*(long *)this + lVar8);
  if (0 < param_3) {
    uVar1 = (uint)param_3 >> 4;
    uVar4 = uVar1 << 4;
    if (((uint)param_3 < 0x10 || param_2 < pcVar2 + 0x10 && pcVar2 < param_2 + 0x10) || (uVar1 == 0)
       ) {
      uVar4 = 0;
    }
    else {
      lVar8 = 0;
      uVar7 = 0;
      do {
        uVar3 = *(undefined8 *)(param_2 + lVar8 + 8);
        uVar7 = uVar7 + 1;
        *(undefined8 *)(pcVar2 + lVar8) = *(undefined8 *)(param_2 + lVar8);
        *(undefined8 *)(pcVar2 + lVar8 + 8) = uVar3;
        lVar8 = lVar8 + 0x10;
      } while (uVar7 < uVar1);
      if (param_3 == uVar4) goto LAB_0110110e;
    }
    lVar8 = 0;
    do {
      pcVar2[lVar8 + (int)uVar4] = param_2[lVar8 + (int)uVar4];
      lVar8 = lVar8 + 1;
    } while ((int)(uVar4 + (int)lVar8) < param_3);
  }
LAB_0110110e:
  *(int *)(this + 8) = iVar6;
  return;
}

