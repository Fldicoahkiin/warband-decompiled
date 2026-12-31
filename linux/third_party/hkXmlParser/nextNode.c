// hkXmlParser::nextNode(hkXmlParser::Node**, hkStreamReader*)  Linux 0x1377010

/* hkXmlParser::nextNode(hkXmlParser::Node**, hkStreamReader*) */

undefined8 __thiscall
hkXmlParser::nextNode(hkXmlParser *this,Node **param_1,hkStreamReader *param_2)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  Node *pNVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  hkStringPtr *this_00;
  hkStringPtr *phVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar22;
  char *pcVar21;
  uint uVar23;
  hkStringPtr *phVar24;
  undefined8 *in_FS_OFFSET;
  bool bVar25;
  char *local_158;
  uint local_150;
  uint local_14c;
  char *local_148;
  uint local_140;
  uint local_13c;
  long local_138;
  uint local_130;
  uint local_12c;
  hkStringPtr local_128 [8];
  hkStringPtr local_120 [8];
  hkIstream local_118 [16];
  long *local_108;
  char local_f8 [8];
  char acStack_f0 [8];
  char local_e8 [16];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  uint local_cc;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  hkIstream::hkIstream(local_118,param_2);
  if (*(int *)(this + 0x18) != 0) {
    uVar16 = 0;
    *param_1 = *(Node **)(*(long *)(this + 0x10) + -8 + (long)*(int *)(this + 0x18) * 8);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -1;
    goto LAB_01377072;
  }
  *param_1 = (Node *)0x0;
  cVar4 = hkIstream::isOk(local_118);
  if (cVar4 == '\0') {
    uVar16 = 1;
    hkStringPtr::operator=((hkStringPtr *)(this + 0x20),"End of stream");
    goto LAB_01377072;
  }
  local_158 = (char *)0x0;
  local_150 = 0;
  local_14c = 0x80000000;
LAB_01377100:
  uVar5 = (**(code **)(*local_108 + 0x40))(local_108,local_f8,0x20);
  if (uVar5 != 0) {
    uVar15 = 0;
    if (local_f8[0] == '<') {
      if ((int)uVar5 < 2) goto LAB_01377421;
      if (local_f8[1] != '?') {
        if ((3 < (int)uVar5) && (iVar6 = hkString::strNcmp("!--",local_f8 + 1,3), iVar6 == 0)) {
          local_d8 = 0x3e2d2d;
          iVar6 = 0;
          uVar18 = 0;
          do {
            bVar25 = uVar18 == uVar5;
            if ((int)uVar5 <= (int)uVar18) {
              do {
                if (!bVar25) goto LAB_0137740f;
                (**(code **)(*local_108 + 0x38))(local_108);
                uVar5 = (**(code **)(*local_108 + 0x40))(local_108,local_f8,0x20);
                if (uVar5 == 0) goto LAB_01377100;
                uVar18 = 0;
                bVar25 = uVar5 == 0;
              } while ((int)uVar5 < 1);
            }
            if (local_f8[(int)uVar18] == local_e8[(long)iVar6 + 0x10]) {
              iVar6 = iVar6 + 1;
              if (local_e8[(long)iVar6 + 0x10] == '\0') goto LAB_0137740f;
            }
            else if (local_f8[(int)uVar18] != '-') {
              iVar6 = 0;
            }
            uVar18 = uVar18 + 1;
          } while( true );
        }
        lVar7 = (long)(int)local_150;
        if (local_150 == 0) {
          local_148 = (char *)0x0;
          lVar7 = 0;
          local_140 = 0;
          uVar23 = 0;
          local_13c = 0x80000000;
          uVar18 = 0;
          goto LAB_01377574;
        }
        if (0 < (int)local_150) {
          lVar8 = 0;
          do {
            cVar4 = local_158[lVar8];
            uVar5 = (uint)lVar8;
            if (((cVar4 != '\t') && (cVar4 != ' ')) && ((cVar4 != '\r' && (cVar4 != '\n')))) break;
            uVar5 = uVar5 + 1;
            lVar8 = lVar8 + 1;
          } while ((int)lVar8 < (int)local_150);
          if (uVar5 == local_150) {
            local_150 = 0;
            goto LAB_01377100;
          }
          if (local_150 == (local_14c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_158,1);
            lVar7 = (long)(int)local_150;
          }
        }
        pcVar20 = local_158;
        local_158[lVar7] = '\0';
        local_150 = local_150 + 1;
        iVar6 = translateEntities(local_158,local_158);
        if ((iVar6 == 1) && (*pcVar20 == '\0')) {
          pNVar9 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
          *(undefined4 *)(pNVar9 + 8) = 0xffff0001;
          *(undefined4 *)(pNVar9 + 0xc) = 3;
          *(undefined ***)pNVar9 = &PTR__Characters_019d8e70;
          hkStringPtr::hkStringPtr((hkStringPtr *)(pNVar9 + 0x10),(char *)0x0);
          *param_1 = pNVar9;
          uVar16 = 0;
        }
        else {
          pNVar9 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
          *(undefined4 *)(pNVar9 + 8) = 0xffff0001;
          *(undefined4 *)(pNVar9 + 0xc) = 3;
          *(undefined ***)pNVar9 = &PTR__Characters_019d8e70;
          hkStringPtr::hkStringPtr((hkStringPtr *)(pNVar9 + 0x10),pcVar20,iVar6);
          *param_1 = pNVar9;
          uVar16 = 0;
        }
        goto LAB_0137743d;
      }
      do {
        uVar18 = 0;
        iVar6 = -uVar5;
        if (0 < (int)uVar5) {
          do {
            if (local_f8[(int)uVar18] == '>') goto LAB_0137740f;
            uVar18 = uVar18 + 1;
            iVar6 = uVar18 - uVar5;
          } while ((int)uVar18 < (int)uVar5);
        }
        if (iVar6 != 0) goto LAB_0137740f;
        (**(code **)(*local_108 + 0x38))(local_108);
        uVar5 = (**(code **)(*local_108 + 0x40))(local_108,local_f8,0x20);
      } while (uVar5 != 0);
    }
    else {
LAB_01377130:
      while( true ) {
        uVar18 = local_150;
        uVar23 = (uint)uVar15;
        if ((int)uVar5 <= (int)uVar23) break;
        if (local_f8[(int)uVar23] == '<') {
          if ((int)(local_14c & 0x3fffffff) < (int)(uVar23 + local_150)) goto LAB_01377150;
          goto LAB_013771af;
        }
        uVar15 = (ulong)(uVar23 + 1);
      }
      if ((int)(local_14c & 0x3fffffff) < (int)(uVar23 + local_150)) {
LAB_01377150:
        iVar6 = (local_14c & 0x3fffffff) * 2;
        iVar12 = uVar23 + local_150;
        if ((int)(uVar23 + local_150) <= iVar6) {
          iVar12 = iVar6;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_158,iVar12,1);
      }
LAB_013771af:
      lVar7 = (long)(int)uVar18;
      uVar18 = uVar23 + uVar18;
      hkMemUtil::memMove(local_158 + lVar7 + (int)uVar23,local_158 + lVar7,0);
      pcVar20 = local_158 + lVar7;
      if (0 < (int)uVar23) {
        uVar19 = (uint)(uVar15 >> 4);
        uVar11 = uVar19 << 4;
        if ((local_f8 < pcVar20 + 0x10 && pcVar20 < local_e8 || uVar23 < 0x10) || (uVar19 == 0)) {
          uVar11 = 0;
        }
        else {
          lVar7 = 0;
          uVar13 = 0;
          do {
            uVar16 = *(undefined8 *)(local_f8 + lVar7 + 8);
            uVar13 = uVar13 + 1;
            *(undefined8 *)(pcVar20 + lVar7) = *(undefined8 *)(local_f8 + lVar7);
            *(undefined8 *)(pcVar20 + lVar7 + 8) = uVar16;
            lVar7 = lVar7 + 0x10;
          } while (uVar13 < uVar19);
          if (uVar23 == uVar11) goto LAB_01377253;
        }
        lVar7 = 0;
        do {
          pcVar20[lVar7 + (int)uVar11] = local_f8[lVar7 + (int)uVar11];
          lVar7 = lVar7 + 1;
        } while ((int)(uVar11 + (int)lVar7) < (int)uVar23);
      }
LAB_01377253:
      local_150 = uVar18;
      if (uVar23 == uVar5) {
        (**(code **)(*local_108 + 0x38))(local_108,uVar15);
        uVar5 = (**(code **)(*local_108 + 0x40))(local_108,local_f8,0x20);
        if (uVar5 == 0) goto LAB_01377100;
        uVar15 = 0;
        goto LAB_01377130;
      }
      (**(code **)(*local_108 + 0x38))(local_108,uVar15);
    }
    goto LAB_01377100;
  }
LAB_01377421:
  uVar16 = 1;
  hkStringPtr::printf((char *)(this + 0x20),"premature end of stream");
  goto LAB_0137743d;
LAB_0137740f:
  (**(code **)(*local_108 + 0x38))(local_108,uVar18 + 1);
  goto LAB_01377100;
LAB_01377574:
  iVar6 = (int)lVar7;
  if ((int)uVar23 < (int)uVar5) {
    if (local_f8[(int)uVar23] == '>') {
      if ((int)(uVar18 & 0x3fffffff) < (int)(uVar23 + iVar6)) goto LAB_0137758b;
      goto LAB_013775e3;
    }
    uVar23 = uVar23 + 1;
    goto LAB_01377574;
  }
  if ((int)(uVar18 & 0x3fffffff) < (int)(uVar23 + iVar6)) {
LAB_0137758b:
    iVar12 = (uVar18 & 0x3fffffff) * 2;
    iVar14 = uVar23 + iVar6;
    if ((int)(uVar23 + iVar6) <= iVar12) {
      iVar14 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,iVar14,1);
  }
LAB_013775e3:
  hkMemUtil::memMove(local_148 + (int)uVar23 + lVar7,local_148 + lVar7,0);
  pcVar20 = local_148 + lVar7;
  if (0 < (int)uVar23) {
    uVar19 = uVar23 >> 4;
    uVar18 = uVar19 << 4;
    if ((local_f8 < pcVar20 + 0x10 && pcVar20 < local_e8 || uVar23 < 0x10) || (uVar19 == 0)) {
      uVar18 = 0;
    }
    else {
      lVar7 = 0;
      uVar11 = 0;
      do {
        uVar16 = *(undefined8 *)(local_f8 + lVar7 + 8);
        uVar11 = uVar11 + 1;
        *(undefined8 *)(pcVar20 + lVar7) = *(undefined8 *)(local_f8 + lVar7);
        *(undefined8 *)(pcVar20 + lVar7 + 8) = uVar16;
        lVar7 = lVar7 + 0x10;
      } while (uVar11 < uVar19);
      if (uVar23 == uVar18) goto LAB_01377693;
    }
    lVar7 = 0;
    do {
      pcVar20[lVar7 + (int)uVar18] = local_f8[lVar7 + (int)uVar18];
      lVar7 = lVar7 + 1;
    } while ((int)(uVar18 + (int)lVar7) < (int)uVar23);
  }
LAB_01377693:
  local_140 = uVar23 + iVar6;
  if (uVar23 == uVar5) {
    (**(code **)(*local_108 + 0x38))(local_108,uVar23);
    uVar5 = (**(code **)(*local_108 + 0x40))(local_108,local_f8,0x20);
    if (uVar5 == 0) goto LAB_013776e2;
    lVar7 = (long)(int)local_140;
    uVar23 = 0;
    uVar18 = local_13c;
    goto LAB_01377574;
  }
  (**(code **)(*local_108 + 0x38))(local_108,uVar23 + 1);
LAB_013776e2:
  if (local_140 == 0) {
    uVar16 = 1;
    hkStringPtr::printf((char *)(this + 0x20),"Empty tag");
  }
  else {
    if (local_140 == (local_13c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_148,1);
    }
    local_148[(int)local_140] = '\0';
    local_140 = local_140 + 1;
    iVar6 = translateEntities(local_148,local_148);
    if (iVar6 == -1) {
      uVar16 = 1;
      hkStringPtr::printf((char *)(this + 0x20),"Bad tag");
    }
    else {
      local_140 = iVar6;
      if (local_148[1] == '/') {
        hkStringBuf::hkStringBuf((hkStringBuf *)&local_d8,local_148 + 2);
        pcVar20 = (char *)CONCAT44(uStack_d4,local_d8);
        pNVar9 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
        *(undefined4 *)(pNVar9 + 8) = 0xffff0001;
        *(undefined4 *)(pNVar9 + 0xc) = 2;
        *(undefined ***)pNVar9 = &PTR__EndElement_019d8ed0;
        hkStringPtr::hkStringPtr((hkStringPtr *)(pNVar9 + 0x10),pcVar20);
        local_d0 = 0;
        *param_1 = pNVar9;
        uVar16 = 0;
        if (-1 < (int)local_cc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,CONCAT44(uStack_d4,local_d8),
                     local_cc & 0x3fffffff);
        }
      }
      else {
        bVar25 = local_148[(long)iVar6 + -1] == '/';
        if (bVar25) {
          local_148[(long)iVar6 + -1] = '\0';
          local_140 = iVar6 + -1;
        }
        if ((int)local_140 < 1) {
          iVar6 = 0;
LAB_013777ca:
          local_130 = 0;
          local_138 = 0;
          local_12c = 0x80000000;
          if (iVar6 != local_140) {
            lVar7 = (long)iVar6;
            pcVar20 = local_148 + lVar7;
            goto LAB_013777f2;
          }
        }
        else {
          lVar7 = 1;
          pcVar20 = local_148;
          if (*local_148 != ' ') {
            while( true ) {
              pcVar20 = pcVar20 + 1;
              iVar6 = (int)lVar7;
              if ((int)local_140 <= iVar6) break;
              if (*pcVar20 == ' ') goto LAB_013777f2;
              lVar7 = lVar7 + 1;
            }
            goto LAB_013777ca;
          }
          lVar7 = 0;
          iVar6 = 0;
LAB_013777f2:
          local_12c = 0x80000000;
          local_130 = 0;
          local_138 = 0;
          while( true ) {
            for (; (((cVar4 = *pcVar20, cVar4 == '\t' || (cVar4 == ' ')) || (cVar4 == '\r')) ||
                   (cVar4 == '\n')); pcVar20 = pcVar20 + 1) {
            }
            if (cVar4 == '\0') goto LAB_013779b0;
            hkStringPtr::hkStringPtr(local_128);
            hkStringPtr::hkStringPtr(local_120);
            pcVar21 = pcVar20;
            while (((cVar4 = *pcVar21, cVar4 != '\t' && (cVar4 != ' ')) &&
                   ((cVar4 != '\r' && ((cVar4 != '\n' && (cVar4 != '='))))))) {
              pcVar21 = pcVar21 + 1;
              if (cVar4 == '\0') goto LAB_0137799c;
            }
            hkStringPtr::set(local_128,pcVar20,(int)pcVar21 - (int)pcVar20);
            for (; (((cVar4 = *pcVar21, cVar4 == '\t' || (cVar4 == ' ')) || (cVar4 == '\r')) ||
                   (cVar4 == '\n')); pcVar21 = pcVar21 + 1) {
            }
            if (cVar4 != '=') break;
            do {
              do {
                pcVar22 = pcVar21;
                pcVar21 = pcVar22 + 1;
                cVar4 = *pcVar21;
              } while (cVar4 == '\t');
            } while (((cVar4 == ' ') || (cVar4 == '\r')) || (cVar4 == '\n'));
            if (cVar4 != '\"') break;
            pcVar22 = pcVar22 + 2;
            pcVar20 = pcVar22;
            while (cVar4 = *pcVar20, cVar4 != '\"') {
              pcVar20 = pcVar20 + 1;
              if (cVar4 == '\0') goto LAB_0137799c;
            }
            hkStringPtr::set(local_120,pcVar22,(int)pcVar20 - (int)pcVar22);
            if (local_130 == (local_12c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_138,0x10);
            }
            pcVar20 = pcVar20 + 1;
            phVar24 = (hkStringPtr *)((long)(int)local_130 * 0x10 + local_138);
            hkStringPtr::hkStringPtr(phVar24,local_128);
            hkStringPtr::hkStringPtr(phVar24 + 8,local_120);
            local_130 = local_130 + 1;
            hkStringPtr::~hkStringPtr(local_120);
            hkStringPtr::~hkStringPtr(local_128);
          }
LAB_0137799c:
          hkStringPtr::~hkStringPtr(local_120);
          hkStringPtr::~hkStringPtr(local_128);
LAB_013779b0:
          local_148[lVar7] = '\0';
          local_140 = iVar6;
        }
        pcVar20 = local_148 + 1;
        plVar1 = (long *)*in_FS_OFFSET;
        plVar2 = *(long **)(*plVar1 + 0x58);
        pNVar9 = (Node *)(**(code **)(*plVar2 + 0x10))(plVar2,0x28);
        *(undefined4 *)(pNVar9 + 8) = 0xffff0001;
        *(undefined4 *)(pNVar9 + 0xc) = 1;
        *(undefined ***)pNVar9 = &PTR__StartElement_019d8f30;
        hkStringPtr::hkStringPtr((hkStringPtr *)(pNVar9 + 0x10),pcVar20);
        uVar18 = local_12c;
        uVar5 = local_130;
        lVar7 = local_138;
        local_138 = 0;
        *(long *)(pNVar9 + 0x18) = lVar7;
        local_130 = 0;
        *(uint *)(pNVar9 + 0x20) = uVar5;
        local_12c = -0x80000000;
        *(uint *)(pNVar9 + 0x24) = uVar18;
        if (bVar25) {
          pcVar3 = *(code **)(*(long *)this + 0x30);
          plVar1 = *(long **)(*plVar1 + 0x58);
          puVar10 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1,0x18);
          *(undefined4 *)(puVar10 + 1) = 0xffff0001;
          *(undefined4 *)((long)puVar10 + 0xc) = 2;
          *puVar10 = &PTR__EndElement_019d8ed0;
          hkStringPtr::hkStringPtr((hkStringPtr *)(puVar10 + 2),pcVar20);
          (*pcVar3)(this,puVar10);
          *param_1 = pNVar9;
          if (-1 < (int)(local_130 + -1)) {
            phVar24 = (hkStringPtr *)(local_138 + -0x10);
            this_00 = (hkStringPtr *)((long)(int)(local_130 + -1) * 0x10 + local_138);
            do {
              hkStringPtr::~hkStringPtr(this_00 + 8);
              phVar17 = this_00 + -0x10;
              hkStringPtr::~hkStringPtr(this_00);
              this_00 = phVar17;
            } while (phVar17 != phVar24);
          }
        }
        else {
          *param_1 = pNVar9;
        }
        uVar16 = 0;
        local_130 = 0;
        if (-1 < (int)local_12c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_138,local_12c << 4);
        }
        local_138 = 0;
        local_12c = 0x80000000;
      }
    }
  }
  local_140 = 0;
  if (-1 < (int)local_13c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,local_13c & 0x3fffffff);
  }
LAB_0137743d:
  local_150 = 0;
  if (-1 < (int)local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c & 0x3fffffff);
  }
  local_158 = (char *)0x0;
  local_14c = 0x80000000;
LAB_01377072:
  hkIstream::~hkIstream(local_118);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16;
}

