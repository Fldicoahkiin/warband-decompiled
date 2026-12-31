// hkIstream::operator>>(hkStringBuf&)  Linux 0x1381d80

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(hkStringBuf&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,hkStringBuf *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined1 *puVar14;
  uint uVar15;
  long lVar16;
  long in_FS_OFFSET;
  char local_88 [8];
  char acStack_80 [8];
  undefined1 local_78 [56];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  hkStringBuf::clear(param_1);
  plVar7 = (long *)hkStringBuf::getArray(param_1);
  plVar2 = *(long **)(this + 0x10);
  while (iVar4 = (**(code **)(*plVar2 + 0x40))(plVar2,local_88,0x40), iVar4 != 0) {
    if (0 < iVar4) {
      lVar11 = 0;
      do {
        cVar1 = local_88[lVar11];
        if ((((cVar1 != '\t') && (cVar1 != ' ')) && (cVar1 != '\n')) && (cVar1 != '\r')) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          goto LAB_01381e18;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != (ulong)(iVar4 - 1) + 1);
    }
    (**(code **)(*plVar2 + 0x38))(plVar2,iVar4);
  }
LAB_01381e18:
  do {
    uVar5 = (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),local_88,0x40);
    if (uVar5 == 0) {
      uVar5 = *(uint *)(plVar7 + 1);
      if (uVar5 == 0) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),1);
        uVar5 = *(uint *)(plVar7 + 1);
      }
      if ((*(uint *)((long)plVar7 + 0xc) & 0x3fffffff) == uVar5) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar7,1);
        uVar5 = *(uint *)(plVar7 + 1);
      }
      *(undefined1 *)(*plVar7 + (long)(int)uVar5) = 0;
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
LAB_0138205a:
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return this;
    }
    if (0 < (int)uVar5) {
      if ((local_88[0] == '\t') || (local_88[0] == ' ')) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),0);
        uVar5 = *(uint *)((long)plVar7 + 0xc);
        uVar6 = *(uint *)(plVar7 + 1);
        uVar15 = uVar5 & 0x3fffffff;
        if ((int)uVar6 <= (int)uVar15) goto LAB_01382037;
        uVar12 = 0;
LAB_01382108:
        uVar5 = uVar6;
        if ((int)uVar6 <= (int)(uVar15 * 2)) {
          uVar5 = uVar15 * 2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar7,uVar5,1);
        iVar4 = (int)plVar7[1];
      }
      else {
        if ((local_88[0] != '\r') && (local_88[0] != '\n')) {
          pcVar8 = local_88;
          uVar12 = 0;
          while (pcVar8 = pcVar8 + 1, uVar12 = uVar12 + 1, uVar12 != uVar5) {
            cVar1 = *pcVar8;
            if ((((cVar1 == '\t') || (cVar1 == ' ')) || (cVar1 == '\n')) || (cVar1 == '\r'))
            goto LAB_01381f80;
          }
          (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),uVar5);
          lVar11 = (long)(int)plVar7[1];
          iVar4 = uVar5 + (int)plVar7[1];
          uVar6 = *(uint *)((long)plVar7 + 0xc) & 0x3fffffff;
          if ((int)uVar6 < iVar4) goto LAB_013820a4;
          lVar13 = *plVar7;
          lVar16 = lVar13 + lVar11;
          goto LAB_01381ed1;
        }
        uVar12 = 0;
LAB_01381f80:
        (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),uVar12);
        iVar4 = (int)plVar7[1];
        uVar6 = uVar12 + iVar4;
        uVar15 = *(uint *)((long)plVar7 + 0xc) & 0x3fffffff;
        if ((int)uVar15 < (int)uVar6) goto LAB_01382108;
      }
      puVar14 = (undefined1 *)((long)iVar4 + *plVar7);
      if ((int)uVar12 < 1) goto LAB_01382034;
      uVar15 = uVar12 >> 4;
      uVar5 = uVar15 << 4;
      if ((local_88 < puVar14 + 0x10 && puVar14 < local_78 || uVar12 < 0x10) || (uVar15 == 0)) {
        uVar5 = 0;
        goto LAB_0138200b;
      }
      lVar11 = 0;
      uVar9 = 0;
      do {
        uVar3 = *(undefined8 *)(local_88 + lVar11 + 8);
        uVar9 = uVar9 + 1;
        *(undefined8 *)(puVar14 + lVar11) = *(undefined8 *)(local_88 + lVar11);
        *(undefined8 *)((long)(puVar14 + lVar11) + 8) = uVar3;
        lVar11 = lVar11 + 0x10;
      } while (uVar9 < uVar15);
      if (uVar12 != uVar5) {
LAB_0138200b:
        lVar11 = 0;
        do {
          puVar14[lVar11 + (int)uVar5] = local_88[lVar11 + (int)uVar5];
          lVar11 = lVar11 + 1;
        } while ((int)(uVar5 + (int)lVar11) < (int)uVar12);
      }
LAB_01382034:
      uVar5 = *(uint *)((long)plVar7 + 0xc);
LAB_01382037:
      *(uint *)(plVar7 + 1) = uVar6;
      if (uVar6 == (uVar5 & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar7,1);
        uVar6 = *(uint *)(plVar7 + 1);
      }
      *(undefined1 *)(*plVar7 + (long)(int)uVar6) = 0;
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      goto LAB_0138205a;
    }
    (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),uVar5);
    iVar4 = (int)plVar7[1] + uVar5;
    uVar6 = *(uint *)((long)plVar7 + 0xc) & 0x3fffffff;
    if ((int)uVar6 < iVar4) {
LAB_013820a4:
      iVar10 = iVar4;
      if (iVar4 <= (int)(uVar6 * 2)) {
        iVar10 = uVar6 * 2;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar7,iVar10,1)
      ;
      lVar13 = *plVar7;
      lVar11 = (long)(int)plVar7[1];
      lVar16 = lVar13 + lVar11;
      if (0 < (int)uVar5) {
LAB_01381ed1:
        puVar14 = (undefined1 *)(lVar13 + lVar11);
        uVar15 = uVar5 >> 4;
        uVar6 = uVar15 << 4;
        if ((local_88 < puVar14 + 0x10 && puVar14 < local_78 || uVar5 < 0x10) || (uVar15 == 0)) {
          uVar6 = 0;
        }
        else {
          lVar11 = 0;
          uVar12 = 0;
          do {
            uVar3 = *(undefined8 *)(local_88 + lVar11 + 8);
            uVar12 = uVar12 + 1;
            *(undefined8 *)(puVar14 + lVar11) = *(undefined8 *)(local_88 + lVar11);
            *(undefined8 *)((long)(puVar14 + lVar11) + 8) = uVar3;
            lVar11 = lVar11 + 0x10;
          } while (uVar12 < uVar15);
          if (uVar5 == uVar6) goto LAB_01381f53;
        }
        lVar11 = 0;
        do {
          *(char *)((int)uVar6 + lVar16 + lVar11) = local_88[lVar11 + (int)uVar6];
          lVar11 = lVar11 + 1;
        } while ((int)(uVar6 + (int)lVar11) < (int)uVar5);
      }
    }
LAB_01381f53:
    *(int *)(plVar7 + 1) = iVar4;
  } while( true );
}

