// hkMonitorStreamAnalyzer::makeStatisticsTreeForSingleFrame(hkMonitorStream::CommandStreamConfig const&, char const*, char const*, hkMonitorStreamFrameInfo const&, char const*, bool)  Linux 0x1119c60

/* hkMonitorStreamAnalyzer::makeStatisticsTreeForSingleFrame(hkMonitorStream::CommandStreamConfig
   const&, char const*, char const*, hkMonitorStreamFrameInfo const&, char const*, bool) */

Node * hkMonitorStreamAnalyzer::makeStatisticsTreeForSingleFrame
                 (CommandStreamConfig *param_1,char *param_2,char *param_3,
                 hkMonitorStreamFrameInfo *param_4,char *param_5,bool param_6)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  Node *pNVar8;
  char *pcVar9;
  Node *pNVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float *pfVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  undefined8 *puVar17;
  long *plVar18;
  TimerCommand *pTVar19;
  char *pcVar20;
  undefined8 *in_FS_OFFSET;
  float fVar21;
  char *local_528 [2];
  undefined8 local_518;
  undefined4 local_510;
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined1 *local_4f8;
  uint local_4f0;
  uint local_4ec;
  undefined1 local_4e8 [128];
  undefined1 *local_468;
  uint local_460;
  uint local_45c;
  undefined1 local_458 [256];
  undefined1 *local_358;
  uint local_350;
  uint local_34c;
  undefined1 local_348 [256];
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_528[0] = param_2;
  pNVar8 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
  Node::Node(pNVar8,0,param_5,1);
  local_468 = local_458;
  local_460 = 0;
  local_4f8 = local_4e8;
  local_358 = local_348;
  local_45c = 0x80000010;
  local_4f0 = 0;
  local_4ec = 0x80000010;
  local_350 = 0;
  local_34c = 0x80000010;
  pNVar10 = pNVar8;
switchD_01119f11_caseD_46:
  if (local_528[0] < param_3) {
    uVar4 = hkMonitorStream::readCommandUInt32(local_528,param_1);
    pcVar20 = local_528[0] + -4;
    local_528[0] = pcVar20;
    pcVar9 = (char *)hkMonitorStream::readCommandString(local_528,param_1);
    if (0xff < uVar4) goto code_r0x01119d8e;
    goto LAB_01119ef0;
  }
  goto switchD_01119f11_caseD_47;
code_r0x01119d8e:
  local_528[0] = pcVar20;
  switch(*pcVar9) {
  case 'E':
    local_528[0] = pcVar20;
    if (local_460 == 0) goto switchD_01119f11_caseD_47;
    pTVar19 = (TimerCommand *)(local_468 + (long)(int)(local_460 - 1) * 0x10);
    local_518 = hkMonitorStream::readCommandString(local_528,param_1);
    local_510 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uStack_50c = hkMonitorStream::readCommandTimer(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if ((pcVar9[2] != '\0') &&
       (iVar5 = hkString::strCmp((char *)(*(long *)pTVar19 + 2),pcVar9 + 2), iVar5 != 0))
    goto switchD_01119f11_caseD_47;
    Node::setTimers(pNVar10,param_4,pTVar19,(TimerCommand *)&local_518);
    if (((byte)pNVar10[0x92] & 1) != 0) {
      Node::createSelfTimer((hkMonitorStreamFrameInfo *)pNVar10,(Node *)param_4);
    }
    lVar14 = (long)(int)local_4f0;
    local_4f0 = local_4f0 - 1;
    pNVar10 = *(Node **)(local_4f8 + lVar14 * 8 + -8);
    local_460 = local_460 - 1;
    local_350 = local_350 - 1;
  case 'F':
    goto switchD_01119f11_caseD_46;
  default:
    goto switchD_01119f11_caseD_47;
  case 'L':
    local_528[0] = pcVar20;
    uVar11 = hkMonitorStream::readCommandString(local_528,param_1);
    uVar6 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uVar7 = hkMonitorStream::readCommandTimer(local_528,param_1);
    lVar14 = hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_460 == (local_45c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,0x10);
    }
    puVar17 = (undefined8 *)(local_468 + (long)(int)local_460 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    local_460 = local_460 + 1;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    if (local_350 == (local_34c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
    }
    puVar17 = (undefined8 *)(local_358 + (long)(int)local_350 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    local_350 = local_350 + 1;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(Node **)(local_4f8 + (long)(int)local_4f0 * 8) = pNVar10;
    local_4f0 = local_4f0 + 1;
    uVar11 = FUN_011140d0(pNVar8,pNVar10,pcVar9 + 2,0,param_6);
    if (local_460 == (local_45c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,0x10);
    }
    plVar18 = (long *)(local_468 + (long)(int)local_460 * 0x10);
    *plVar18 = lVar14;
    *(undefined4 *)(plVar18 + 1) = uVar6;
    local_460 = local_460 + 1;
    *(undefined4 *)((long)plVar18 + 0xc) = uVar7;
    if (local_350 == (local_34c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
    }
    plVar18 = (long *)(local_358 + (long)(int)local_350 * 0x10);
    *plVar18 = lVar14;
    *(undefined4 *)(plVar18 + 1) = uVar6;
    *(undefined4 *)((long)plVar18 + 0xc) = uVar7;
    local_350 = local_350 + 1;
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(undefined8 *)(local_4f8 + (long)(int)local_4f0 * 8) = uVar11;
    local_4f0 = local_4f0 + 1;
    pNVar10 = (Node *)FUN_011140d0(pNVar8,uVar11,lVar14 + 2,0,param_6);
    goto switchD_01119f11_caseD_46;
  case 'M':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    fVar21 = (float)hkMonitorStream::readCommandFloat(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    pfVar13 = (float *)FUN_011140d0(pNVar8,pNVar10,pcVar9 + 2,2,param_6);
    pfVar13[0xc] = (float)((int)pfVar13[0xc] + 1);
    *pfVar13 = fVar21 + *pfVar13;
    goto switchD_01119f11_caseD_46;
  case 'N':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    goto switchD_01119f11_caseD_46;
  case 'O':
    local_528[0] = pcVar20;
    uVar11 = hkMonitorStream::readCommandString(local_528,param_1);
    uVar6 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uVar7 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uVar12 = hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_460 == (local_45c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,0x10);
    }
    puVar17 = (undefined8 *)(local_468 + (long)(int)local_460 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    local_460 = local_460 + 1;
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(Node **)(local_4f8 + (long)(int)local_4f0 * 8) = pNVar10;
    local_4f0 = local_4f0 + 1;
    pNVar10 = (Node *)FUN_011140d0(pNVar8,pNVar10,uVar12,0,param_6);
    if (local_350 == (local_34c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
    }
    puVar17 = (undefined8 *)(local_358 + (long)(int)local_350 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    local_350 = local_350 + 1;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    goto switchD_01119f11_caseD_46;
  case 'P':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(Node **)(local_4f8 + (long)(int)local_4f0 * 8) = pNVar10;
    local_4f0 = local_4f0 + 1;
    pNVar10 = (Node *)FUN_011140d0(pNVar8,pNVar10,pcVar9 + 2,1,param_6);
    goto switchD_01119f11_caseD_46;
  case 'R':
  case 'T':
    local_528[0] = pcVar20;
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(Node **)(local_4f8 + (long)(int)local_4f0 * 8) = pNVar10;
    local_4f0 = local_4f0 + 1;
    pNVar10 = (Node *)FUN_011140d0(pNVar8,pNVar10,pcVar9 + 2,0,param_6);
    uVar11 = hkMonitorStream::readCommandString(local_528,param_1);
    uVar6 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uVar7 = hkMonitorStream::readCommandTimer(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_460 == (local_45c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_468,0x10);
    }
    puVar17 = (undefined8 *)(local_468 + (long)(int)local_460 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    local_460 = local_460 + 1;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    if (local_350 == (local_34c & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
    }
    puVar17 = (undefined8 *)(local_358 + (long)(int)local_350 * 0x10);
    *puVar17 = uVar11;
    *(undefined4 *)(puVar17 + 1) = uVar6;
    local_350 = local_350 + 1;
    *(undefined4 *)((long)puVar17 + 0xc) = uVar7;
    if (*pcVar9 == 'R') {
      *(ushort *)(pNVar10 + 0x92) = *(ushort *)(pNVar10 + 0x92) | 1;
      goto switchD_01119f11_caseD_46;
    }
    break;
  case 'S':
    local_528[0] = pcVar20;
    if (local_460 == 0) goto switchD_01119f11_caseD_47;
    pTVar19 = (TimerCommand *)(local_468 + (long)(int)(local_460 - 1) * 0x10);
    local_518 = hkMonitorStream::readCommandString(local_528,param_1);
    local_510 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uStack_50c = hkMonitorStream::readCommandTimer(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    Node::setTimers(pNVar10,param_4,pTVar19,(TimerCommand *)&local_518);
    pNVar10 = (Node *)FUN_011140d0(pNVar8,*(undefined8 *)(pNVar10 + 0x78),pcVar9 + 2,0,param_6);
    *(undefined8 *)pTVar19 = local_518;
    *(ulong *)(pTVar19 + 8) = CONCAT44(uStack_50c,local_510);
    goto switchD_01119f11_caseD_46;
  case 'W':
    local_528[0] = pcVar20;
    local_518 = hkMonitorStream::readCommandString(local_528,param_1);
    local_510 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uStack_50c = hkMonitorStream::readCommandTimer(local_528,param_1);
    local_508 = hkMonitorStream::readCommandUInt32(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    Node::setTimers(pNVar10,param_4,(MultiTimerCommand *)&local_518);
    goto LAB_01119f3e;
  case 'Y':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_4f0 == (local_4ec & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_4f8,8);
    }
    *(Node **)(local_4f8 + (long)(int)local_4f0 * 8) = pNVar10;
    local_4f0 = local_4f0 + 1;
    pNVar10 = (Node *)FUN_011140d0(pNVar8,pNVar10,pcVar9 + 2,0,param_6);
    *(ushort *)(pNVar10 + 0x92) = *(ushort *)(pNVar10 + 0x92) | 2;
    goto switchD_01119f11_caseD_46;
  case 'l':
    local_528[0] = pcVar20;
    local_518 = hkMonitorStream::readCommandString(local_528,param_1);
    local_510 = hkMonitorStream::readCommandTimer(local_528,param_1);
    uStack_50c = hkMonitorStream::readCommandTimer(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (((int)local_460 < 2) || (**(char **)(local_468 + (long)(int)(local_460 - 1) * 0x10) != 'S'))
    goto switchD_01119f11_caseD_47;
    Node::setTimers(pNVar10,param_4,(TimerCommand *)(local_468 + (long)(int)(local_460 - 1) * 0x10),
                    (TimerCommand *)&local_518);
    lVar14 = (long)(int)local_4f0;
    local_4f0 = local_4f0 - 1;
    pNVar10 = *(Node **)(local_4f8 + lVar14 * 8 + -8);
    iVar5 = local_350 - 1;
    local_460 = local_460 - 1;
    if ((int)(local_34c & 0x3fffffff) < iVar5) {
      iVar2 = (local_34c & 0x3fffffff) * 2;
      iVar15 = iVar5;
      if (iVar5 <= iVar2) {
        iVar15 = iVar2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,iVar15,0x10);
    }
    local_350 = iVar5;
    Node::setTimers(pNVar10,param_4,(TimerCommand *)(local_468 + (long)(int)(local_460 + -1) * 0x10)
                    ,(TimerCommand *)&local_518);
    lVar14 = (long)(int)local_4f0;
    local_4f0 = local_4f0 - 1;
    pNVar10 = *(Node **)(local_4f8 + lVar14 * 8 + -8);
    uVar4 = local_350 - 1;
    local_460 = local_460 - 1;
    if ((int)(local_34c & 0x3fffffff) < (int)uVar4) {
      uVar3 = (local_34c & 0x3fffffff) * 2;
      uVar16 = uVar4;
      if ((int)uVar4 <= (int)uVar3) {
        uVar16 = uVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,uVar16,0x10);
    }
    local_350 = uVar4;
    goto switchD_01119f11_caseD_46;
  case 'm':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    hkErrStream::hkErrStream((hkErrStream *)&local_518,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_518,"Not implemented");
    iVar5 = hkErrorFwd::messageError
                      (0x2347d504,local_248,"../../Common/Base/Monitor/hkMonitorStream.h",0x149);
    if (iVar5 != 0) {
      pcVar1 = (code *)swi(3);
      pNVar10 = (Node *)(*pcVar1)();
      return pNVar10;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_518);
    hkMonitorStream::padCommand(local_528,param_1);
    break;
  case 'p':
    local_528[0] = pcVar20;
    hkMonitorStream::readCommandString(local_528,param_1);
    hkMonitorStream::padCommand(local_528,param_1);
    if (local_4f0 == 0) goto switchD_01119f11_caseD_47;
LAB_01119f3e:
    lVar14 = (long)(int)local_4f0;
    local_4f0 = local_4f0 - 1;
    pNVar10 = *(Node **)(local_4f8 + lVar14 * 8 + -8);
    goto switchD_01119f11_caseD_46;
  }
LAB_01119ef0:
  goto switchD_01119f11_caseD_46;
switchD_01119f11_caseD_47:
  local_350 = 0;
  if (-1 < (int)local_34c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_358,local_34c << 4);
  }
  local_358 = (undefined1 *)0x0;
  local_34c = 0x80000000;
  local_4f0 = 0;
  if (-1 < (int)local_4ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_4f8,local_4ec << 3);
  }
  local_4ec = 0x80000000;
  local_4f8 = (undefined1 *)0x0;
  local_460 = 0;
  if (-1 < (int)local_45c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_468,local_45c << 4);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pNVar8;
}

