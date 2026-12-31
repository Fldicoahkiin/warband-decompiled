// hkpMoppCompiler::compile(hkpMoppMediator*, char*, int)  Linux 0x12c8100

/* hkpMoppCompiler::compile(hkpMoppMediator*, char*, int) */

undefined8 * __thiscall
hkpMoppCompiler::compile(hkpMoppCompiler *this,hkpMoppMediator *param_1,char *param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  char *pcVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  undefined1 *puVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  undefined8 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  int iVar25;
  long lVar26;
  undefined8 *in_FS_OFFSET;
  bool bVar27;
  char *local_1d8;
  char *local_1d0;
  char *local_1c8;
  undefined **local_1b8 [6];
  hkpMoppCodeGenerator local_188 [48];
  undefined4 *local_158;
  int local_150;
  int local_14c;
  long local_d8 [5];
  undefined8 local_b0;
  
  iVar25 = *(int *)(this + 0x14);
  iVar4 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  iVar25 = iVar25 + iVar4;
  hkpMoppCodeGenerator::hkpMoppCodeGenerator(local_188,iVar25 * 0xc);
  hkpMoppCostFunction::hkpMoppCostFunction
            ((hkpMoppCostFunction *)local_1b8,(hkpMoppSplitCostParams *)(this + 0x28));
  hkpMoppDefaultAssembler::hkpMoppDefaultAssembler
            ((hkpMoppDefaultAssembler *)local_d8,(hkpMoppAssemblerParams *)(this + 0x40),local_188,
             param_1);
  local_b0 = *(undefined8 *)(this + 8);
  pcVar2 = *(code **)(*(long *)param_1 + 0x28);
  uVar5 = (**(code **)(local_d8[0] + 0x28))(local_d8);
  uVar8 = (**(code **)(local_d8[0] + 0x30))(local_d8);
  (*pcVar2)(param_1,uVar8,uVar5);
  iVar4 = calculateRequiredBufferSize(this,param_1);
  if ((param_3 < iVar4) || (pcVar11 = param_2, param_2 == (char *)0x0)) {
    pcVar11 = (char *)hkMemoryRouter::easyAlloc
                                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),iVar4);
  }
  lVar13 = 0x98000;
  local_1d0 = pcVar11 + (long)iVar25 * 0x14;
  if (this[0x24] == (hkpMoppCompiler)0x0) {
    lVar13 = (long)iVar25 * 0x98;
  }
  local_1c8 = local_1d0 + lVar13;
  local_1d8 = pcVar11;
  (**(code **)(*(long *)param_1 + 0x38))(param_1,pcVar11);
  hkpMoppDefaultSplitter::hkpMoppDefaultSplitter((hkpMoppDefaultSplitter *)&local_158);
  lVar13 = hkpMoppDefaultSplitter::buildTree
                     ((hkpMoppDefaultSplitter *)&local_158,param_1,(hkpMoppCostFunction *)local_1b8,
                      (hkpMoppAssembler *)local_d8,(hkpMoppSplitParams *)(this + 0x10),
                      (hkpMoppScratchArea *)&local_1d8);
  hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter((hkpMoppDefaultSplitter *)&local_158);
  if (pcVar11 != param_2) {
    hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),pcVar11);
  }
  if (lVar13 == 0) {
    puVar9 = (undefined8 *)0x0;
    goto LAB_012c863f;
  }
  *(long *)this = lVar13;
  if (*(long *)(this + 8) == 0) {
    puVar9 = (undefined8 *)hkpMoppCodeGenerator::compileCode(local_188);
  }
  else {
    local_158 = (undefined4 *)0x0;
    local_150 = 0;
    local_14c = -0x80000000;
    iVar25 = *(int *)(*(long *)(this + 8) + 0x20);
    iVar4 = iVar25 + 1;
    if (0 < iVar4) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_158,iVar4,4);
    }
    iVar20 = 0;
    *local_158 = 0;
    puVar14 = *(uint **)(this + 8);
    lVar16 = 0;
    if (0 < (int)puVar14[8]) {
      while( true ) {
        if (*(long *)(puVar14 + 10) == 0) {
          uVar23 = *(int *)(*(long *)(*(long *)(puVar14 + 6) + lVar16 * 4) + 0x10) + 0xfU &
                   0xfffffff0;
        }
        else {
          uVar23 = *puVar14;
        }
        iVar20 = iVar20 + 1;
        *(uint *)((long)local_158 + lVar16 + 4) = uVar23 + *(int *)((long)local_158 + lVar16);
        puVar14 = *(uint **)(this + 8);
        if ((int)puVar14[8] <= iVar20) break;
        lVar16 = lVar16 + 4;
      }
      if (0 < (int)puVar14[8]) {
        lVar16 = 0;
        iVar20 = 0;
        do {
          lVar26 = *(long *)(puVar14 + 6);
          lVar21 = 0;
          iVar6 = 0;
          lVar3 = *(long *)(lVar26 + lVar16);
          lVar19 = lVar3;
          if (0 < *(int *)(lVar3 + 0x28)) {
            while( true ) {
              iVar6 = iVar6 + 1;
              piVar1 = (int *)(*(long *)(lVar3 + 0x20) + lVar21);
              lVar21 = lVar21 + 8;
              lVar19 = ((long)*(int *)(lVar19 + 0xc) - (long)*piVar1) + *(long *)(lVar19 + 0x18);
              uVar5 = local_158[(int)((uint)*(byte *)(lVar19 + 3) * 0x100 +
                                      (uint)*(byte *)(lVar19 + 1) * 0x1000000 +
                                      (uint)*(byte *)(lVar19 + 2) * 0x10000 +
                                     (uint)*(byte *)(lVar19 + 4))];
              *(char *)(lVar19 + 4) = (char)uVar5;
              *(char *)(lVar19 + 3) = (char)((uint)uVar5 >> 8);
              *(char *)(lVar19 + 1) = (char)((uint)uVar5 >> 0x18);
              *(char *)(lVar19 + 2) = (char)((uint)uVar5 >> 0x10);
              if (*(int *)(lVar3 + 0x28) <= iVar6) break;
              lVar19 = *(long *)(lVar26 + lVar16);
            }
            puVar14 = *(uint **)(this + 8);
          }
          iVar20 = iVar20 + 1;
          lVar16 = lVar16 + 0x10;
        } while (iVar20 < (int)puVar14[8]);
      }
    }
    iVar25 = local_158[iVar25] + 3;
    local_150 = iVar4;
    puVar9 = (undefined8 *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
    *(undefined4 *)(puVar9 + 1) = 0xffff0001;
    puVar9[4] = 0;
    *(undefined4 *)(puVar9 + 5) = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    *puVar9 = &PTR__hkpMoppCode_019ce370;
    *(undefined4 *)((long)puVar9 + 0x2c) = 0x80000000;
    *(undefined1 *)(puVar9 + 6) = 2;
    if (iVar25 < 1) {
      puVar24 = (undefined1 *)0x0;
      iVar4 = 0;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar9 + 4,iVar25,1);
      uVar23 = *(uint *)((long)puVar9 + 0x2c) & 0x3fffffff;
      if ((int)uVar23 < iVar25) {
        iVar4 = uVar23 * 2;
        iVar20 = iVar25;
        if (iVar25 <= iVar4) {
          iVar20 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar9 + 4,iVar20,1);
      }
      iVar4 = *(int *)(puVar9 + 5);
      puVar24 = (undefined1 *)((long)iVar4 + puVar9[4]);
    }
    uVar23 = iVar25 - iVar4;
    if (0 < (int)uVar23) {
      uVar17 = -(int)puVar24 & 0xf;
      if (uVar23 < uVar17) {
        uVar17 = uVar23;
      }
      if (uVar23 < 0x13) {
        uVar17 = uVar23;
      }
      uVar7 = 0;
      puVar15 = puVar24;
      if (uVar17 != 0) {
        do {
          uVar7 = uVar7 + 1;
          *puVar15 = 0xcd;
          puVar15 = puVar15 + 1;
        } while (uVar7 < uVar17);
        if (uVar17 == uVar23) goto LAB_012c853f;
      }
      uVar18 = uVar23 - uVar17 >> 4;
      if (uVar18 != 0) {
        puVar22 = (undefined8 *)(puVar24 + uVar17);
        uVar12 = 0;
        do {
          uVar12 = uVar12 + 1;
          *puVar22 = 0xcdcdcdcdcdcdcdcd;
          puVar22[1] = 0xcdcdcdcdcdcdcdcd;
          puVar22 = puVar22 + 2;
        } while (uVar12 < uVar18);
        uVar7 = uVar7 + uVar18 * 0x10;
        if (uVar23 - uVar17 == uVar18 * 0x10) goto LAB_012c853f;
      }
      lVar16 = 0;
      do {
        puVar24[lVar16 + (int)uVar7] = 0xcd;
        lVar16 = lVar16 + 1;
      } while ((int)(uVar7 + (int)lVar16) < (int)uVar23);
    }
LAB_012c853f:
    *(int *)(puVar9 + 5) = iVar25;
    iVar25 = 0;
    lVar26 = 0;
    lVar16 = *(long *)(this + 8);
    if (0 < *(int *)(lVar16 + 0x20)) {
      do {
        iVar4 = *(int *)((long)local_158 + lVar26);
        lVar3 = puVar9[4];
        plVar10 = (long *)hkpMoppCodeGenerator::compileCode
                                    (*(hkpMoppCodeGenerator **)
                                      (*(long *)(lVar16 + 0x18) + lVar26 * 4));
        hkString::memCpy((void *)(iVar4 + lVar3),(void *)plVar10[4],(int)plVar10[5]);
        (**(code **)(*plVar10 + 8))(plVar10);
        lVar16 = *(long *)(this + 8);
        plVar10 = *(long **)(*(long *)(lVar16 + 0x18) + lVar26 * 4);
        if (*(short *)((long)plVar10 + 10) != 0) {
          do {
            uVar23 = *(uint *)(plVar10 + 1);
            LOCK();
            bVar27 = uVar23 == *(uint *)(plVar10 + 1);
            if (bVar27) {
              *(uint *)(plVar10 + 1) = uVar23 - 1 & 0xffff | uVar23 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar27);
          if ((short)(uVar23 - 1) == 0) {
            (**(code **)(*plVar10 + 0x20))();
          }
          lVar16 = *(long *)(this + 8);
        }
        iVar25 = iVar25 + 1;
        lVar26 = lVar26 + 4;
      } while (iVar25 < *(int *)(lVar16 + 0x20));
    }
    local_150 = 0;
    if (-1 < local_14c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_158,local_14c * 4);
    }
  }
  (**(code **)(local_d8[0] + 0x40))(local_d8,lVar13,puVar9 + 2);
LAB_012c863f:
  hkpMoppDefaultAssembler::~hkpMoppDefaultAssembler((hkpMoppDefaultAssembler *)local_d8);
  local_1b8[0] = &PTR__hkBaseObject_0196b1b0;
  hkpMoppCodeGenerator::~hkpMoppCodeGenerator(local_188);
  return puVar9;
}

