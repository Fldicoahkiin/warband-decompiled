// hkStringBuf::replace(char const*, char const*, hkStringBuf::ReplaceType)  Linux 0x1101870

/* hkStringBuf::replace(char const*, char const*, hkStringBuf::ReplaceType) */

undefined4 __thiscall
hkStringBuf::replace(hkStringBuf *this,char *param_1,char *param_2,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  long in_FS_OFFSET;
  char *local_d8;
  int local_d0;
  uint local_cc;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = hkString::strLen(param_1);
  uVar4 = hkString::strLen(param_2);
  iVar8 = (int)param_1;
  if (iVar3 < (int)uVar4) {
    hkStringBuf((hkStringBuf *)&local_d8,this);
    clear(this);
    if (param_4 == 0) {
      iVar8 = indexOf((char *)&local_d8,iVar8,0);
      if (iVar8 < 0) {
        uVar22 = 0;
        uVar21 = 0;
      }
      else {
        uVar21 = 1;
        append(this,local_d8,iVar8);
        append(this,param_2,uVar4);
        uVar22 = iVar8 + iVar3;
      }
    }
    else {
      uVar21 = 0;
      uVar22 = 0;
      while (iVar7 = indexOf((char *)&local_d8,iVar8,uVar22), -1 < iVar7) {
        uVar21 = 1;
        append(this,local_d8 + (int)uVar22,iVar7 - uVar22);
        append(this,param_2,uVar4);
        uVar22 = iVar3 + iVar7;
      }
    }
    append(this,local_d8 + (int)uVar22,~uVar22 + local_d0);
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
    }
  }
  else {
    lVar1 = *(long *)this;
    uVar20 = uVar4 >> 4;
    uVar5 = uVar20 * 0x10;
    iVar7 = 0;
    iVar6 = 0;
    uVar22 = 0;
    do {
      iVar6 = indexOf((char *)this,iVar8,iVar6);
      if (iVar6 == -1) break;
      if ((int)uVar22 < iVar6) {
        uVar16 = iVar7 + lVar1;
        uVar12 = (int)uVar22 + lVar1;
        iVar19 = ~uVar22 + iVar6;
        uVar10 = iVar19 + 1;
        uVar17 = uVar10 >> 4;
        uVar18 = uVar17 * 0x10;
        if ((uVar12 < uVar16 + 0x10 && uVar16 < uVar12 + 0x10 || uVar10 < 0x10) || (uVar17 == 0)) {
          iVar15 = iVar7;
          uVar17 = uVar22;
LAB_011019b4:
          lVar11 = 0;
          do {
            *(undefined1 *)(iVar15 + lVar1 + lVar11) = *(undefined1 *)((int)uVar17 + lVar1 + lVar11)
            ;
            lVar11 = lVar11 + 1;
          } while ((int)(uVar17 + (int)lVar11) < iVar6);
        }
        else {
          lVar11 = 0;
          uVar13 = 0;
          do {
            uVar2 = ((undefined8 *)(uVar12 + lVar11))[1];
            uVar13 = uVar13 + 1;
            *(undefined8 *)(uVar16 + lVar11) = *(undefined8 *)(uVar12 + lVar11);
            ((undefined8 *)(uVar16 + lVar11))[1] = uVar2;
            lVar11 = lVar11 + 0x10;
          } while (uVar13 < uVar17);
          iVar15 = iVar7 + uVar18;
          uVar17 = uVar22 + uVar18;
          if (uVar10 != uVar18) goto LAB_011019b4;
        }
        iVar7 = iVar7 + 1 + iVar19;
        uVar22 = uVar22 + 1 + iVar19;
      }
      if (0 < (int)uVar4) {
        pcVar14 = (char *)(iVar7 + lVar1);
        if ((param_2 < pcVar14 + 0x10 && pcVar14 < param_2 + 0x10 || uVar4 < 0x10) || (uVar20 == 0))
        {
          uVar10 = 0;
          iVar19 = iVar7;
LAB_01101a50:
          lVar11 = 0;
          do {
            *(char *)(iVar19 + lVar1 + lVar11) = param_2[lVar11 + (int)uVar10];
            lVar11 = lVar11 + 1;
          } while ((int)(uVar10 + (int)lVar11) < (int)uVar4);
        }
        else {
          lVar11 = 0;
          uVar10 = 0;
          do {
            uVar2 = *(undefined8 *)(param_2 + lVar11 + 8);
            uVar10 = uVar10 + 1;
            *(undefined8 *)(pcVar14 + lVar11) = *(undefined8 *)(param_2 + lVar11);
            *(undefined8 *)(pcVar14 + lVar11 + 8) = uVar2;
            lVar11 = lVar11 + 0x10;
          } while (uVar10 < uVar20);
          if (uVar4 != uVar5) {
            iVar19 = uVar5 + iVar7;
            uVar10 = uVar5;
            goto LAB_01101a50;
          }
        }
        iVar7 = iVar7 + uVar4;
      }
      uVar22 = uVar22 + iVar3;
      iVar6 = iVar3 + iVar6;
    } while (param_4 != 0);
    iVar3 = iVar7;
    if ((int)uVar22 < *(int *)(this + 8) + -1) {
      puVar9 = (undefined1 *)(lVar1 + (int)uVar22);
      do {
        iVar3 = iVar3 + 1;
        puVar9[(long)iVar7 - (long)(int)uVar22] = *puVar9;
        puVar9 = puVar9 + 1;
      } while ((int)((uVar22 + iVar3) - iVar7) < *(int *)(this + 8) + -1);
    }
    iVar8 = iVar3 + 1;
    *(undefined1 *)(lVar1 + iVar3) = 0;
    if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar8) {
      iVar7 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
      if (iVar7 <= iVar8) {
        iVar7 = iVar8;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar7,1);
    }
    *(int *)(this + 8) = iVar8;
    uVar21 = 0;
    *(undefined1 *)(*(long *)this + (long)iVar3) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar21;
}

