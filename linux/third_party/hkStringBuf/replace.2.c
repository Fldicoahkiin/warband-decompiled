// hkStringBuf::replace(char const*, char const*, hkStringBuf::ReplaceType)  Linux 0x1101870

/* hkStringBuf::replace(char const*, char const*, hkStringBuf::ReplaceType) */

undefined8 __thiscall
hkStringBuf::replace(hkStringBuf *this,char *param_1,char *param_2,int param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  long in_FS_OFFSET;
  char *local_d8;
  int local_d0;
  uint local_cc;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar8 = hkString::strLen(param_1);
  iVar12 = (int)uVar8;
  uVar9 = hkString::strLen(param_2);
  uVar3 = (uint)uVar9;
  iVar7 = (int)param_1;
  if (iVar12 < (int)uVar3) {
    hkStringBuf((hkStringBuf *)&local_d8,this);
    clear(this);
    if (param_4 == 0) {
      iVar7 = indexOf((char *)&local_d8,iVar7,0);
      if (iVar7 < 0) {
        uVar21 = 0;
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
        append(this,local_d8,iVar7);
        append(this,param_2,uVar3);
        uVar21 = iVar7 + iVar12;
      }
    }
    else {
      uVar8 = 0;
      uVar21 = 0;
      while (iVar6 = indexOf((char *)&local_d8,iVar7,uVar21), -1 < iVar6) {
        uVar8 = 1;
        append(this,local_d8 + (int)uVar21,iVar6 - uVar21);
        append(this,param_2,uVar3);
        uVar21 = iVar12 + iVar6;
      }
    }
    append(this,local_d8 + (int)uVar21,~uVar21 + local_d0);
    local_d0 = 0;
    if (-1 < (int)local_cc) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
    }
  }
  else {
    lVar1 = *(long *)this;
    uVar2 = (uint)(uVar9 >> 4);
    uVar4 = uVar2 * 0x10;
    iVar6 = 0;
    iVar5 = 0;
    uVar21 = 0;
    do {
      iVar5 = indexOf((char *)this,iVar7,iVar5);
      if (iVar5 == -1) break;
      if ((int)uVar21 < iVar5) {
        uVar17 = iVar6 + lVar1;
        uVar9 = (int)uVar21 + lVar1;
        iVar20 = ~uVar21 + iVar5;
        uVar11 = iVar20 + 1;
        uVar18 = uVar11 >> 4;
        uVar19 = uVar18 * 0x10;
        if ((uVar9 < uVar17 + 0x10 && uVar17 < uVar9 + 0x10 || uVar11 < 0x10) || (uVar18 == 0)) {
          iVar16 = iVar6;
          uVar18 = uVar21;
LAB_011019b4:
          lVar13 = 0;
          do {
            *(undefined1 *)(iVar16 + lVar1 + lVar13) = *(undefined1 *)((int)uVar18 + lVar1 + lVar13)
            ;
            lVar13 = lVar13 + 1;
          } while ((int)(uVar18 + (int)lVar13) < iVar5);
        }
        else {
          lVar13 = 0;
          uVar14 = 0;
          do {
            uVar8 = ((undefined8 *)(uVar9 + lVar13))[1];
            uVar14 = uVar14 + 1;
            *(undefined8 *)(uVar17 + lVar13) = *(undefined8 *)(uVar9 + lVar13);
            ((undefined8 *)(uVar17 + lVar13))[1] = uVar8;
            lVar13 = lVar13 + 0x10;
          } while (uVar14 < uVar18);
          iVar16 = iVar6 + uVar19;
          uVar18 = uVar21 + uVar19;
          if (uVar11 != uVar19) goto LAB_011019b4;
        }
        iVar6 = iVar6 + 1 + iVar20;
        uVar21 = uVar21 + 1 + iVar20;
      }
      if (0 < (int)uVar3) {
        pcVar15 = (char *)(iVar6 + lVar1);
        if ((param_2 < pcVar15 + 0x10 && pcVar15 < param_2 + 0x10 || uVar3 < 0x10) || (uVar4 == 0))
        {
          uVar11 = 0;
          iVar20 = iVar6;
LAB_01101a50:
          lVar13 = 0;
          do {
            *(char *)(iVar20 + lVar1 + lVar13) = param_2[lVar13 + (int)uVar11];
            lVar13 = lVar13 + 1;
          } while ((int)(uVar11 + (int)lVar13) < (int)uVar3);
        }
        else {
          lVar13 = 0;
          uVar11 = 0;
          do {
            uVar8 = *(undefined8 *)(param_2 + lVar13 + 8);
            uVar11 = uVar11 + 1;
            *(undefined8 *)(pcVar15 + lVar13) = *(undefined8 *)(param_2 + lVar13);
            *(undefined8 *)(pcVar15 + lVar13 + 8) = uVar8;
            lVar13 = lVar13 + 0x10;
          } while (uVar11 < (uVar2 & 0xfffffff));
          if (uVar3 != uVar4) {
            iVar20 = uVar4 + iVar6;
            uVar11 = uVar4;
            goto LAB_01101a50;
          }
        }
        iVar6 = iVar6 + uVar3;
      }
      uVar21 = uVar21 + iVar12;
      iVar5 = iVar12 + iVar5;
    } while (param_4 != 0);
    iVar12 = iVar6;
    if ((int)uVar21 < *(int *)(this + 8) + -1) {
      puVar10 = (undefined1 *)(lVar1 + (int)uVar21);
      do {
        iVar12 = iVar12 + 1;
        puVar10[(long)iVar6 - (long)(int)uVar21] = *puVar10;
        puVar10 = puVar10 + 1;
      } while ((int)((uVar21 + iVar12) - iVar6) < *(int *)(this + 8) + -1);
    }
    iVar7 = iVar12 + 1;
    *(undefined1 *)(lVar1 + iVar12) = 0;
    if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar7) {
      iVar6 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
      if (iVar6 <= iVar7) {
        iVar6 = iVar7;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar6,1);
    }
    *(int *)(this + 8) = iVar7;
    uVar8 = 0;
    *(undefined1 *)(*(long *)this + (long)iVar12) = 0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

