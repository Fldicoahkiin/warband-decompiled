// hkMonitorStreamAnalyzer::writeRawStatistics(hkOstream&)  Linux 0x111ad20

/* hkMonitorStreamAnalyzer::writeRawStatistics(hkOstream&) */

void __thiscall
hkMonitorStreamAnalyzer::writeRawStatistics(hkMonitorStreamAnalyzer *this,hkOstream *param_1)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong *puVar11;
  char *pcVar12;
  long in_FS_OFFSET;
  float fVar13;
  uint local_2ac;
  long local_2a8;
  long local_2a0;
  char *local_298 [2];
  CommandStreamConfig local_288;
  undefined1 local_287;
  undefined1 local_286;
  undefined8 local_280;
  undefined1 *local_278;
  uint local_270;
  uint local_26c;
  hkErrStream local_268 [8];
  undefined8 uStack_260;
  uint uStack_258;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_288 = (CommandStreamConfig)0x1;
  local_287 = 0;
  local_286 = 0;
  local_280 = 0;
  checkAllThreadsCapturedSameNumFrames();
  local_278 = (undefined1 *)0x0;
  local_270 = 0;
  local_26c = 0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,0x40,1);
  if (local_270 == (local_26c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1)
    ;
  }
  local_278[(int)local_270] = 0;
  local_270 = local_270 + 1;
  hkOstream::printf((char *)param_1,
                    "StatisticsDumpInfo(num_threads=%i, num_spus=%i, num_frames=%i)\n",
                    (ulong)*(uint *)(this + 0x20),(ulong)*(uint *)(this + 0x24),
                    (ulong)*(uint *)(*(long *)this + 8));
  local_2a0 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      plVar10 = (long *)(local_2a0 * 0x10 + *(long *)this);
      if (0 < (int)plVar10[1]) {
        local_2a8 = 0;
        local_2ac = 0;
        do {
          puVar11 = (ulong *)(local_2a8 + *plVar10);
          hkOstream::printf((char *)param_1,
                            "FrameInfo(heading=\'%s\', frame=%i, thread_id=%i, time_counter=%i)\n",
                            *puVar11 & 0xfffffffffffffffe,(ulong)local_2ac,
                            (ulong)*(uint *)((long)puVar11 + 0x1c),(ulong)(uint)puVar11[2]);
          pcVar12 = (char *)((long)(int)puVar11[4] + *(long *)(this + 0x10));
          pcVar1 = (char *)(*(long *)(this + 0x10) + (long)*(int *)((long)puVar11 + 0x24));
          local_298[0] = pcVar12;
          puVar7 = (undefined1 *)hkMonitorStream::readCommandString(local_298,&local_288);
          local_298[0] = pcVar12;
          if ((local_26c & 0x3fffffff) == 0) {
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1,1);
          }
          local_270 = 1;
          *local_278 = 0;
LAB_0111af00:
          if (local_298[0] < pcVar1) {
LAB_0111af0b:
LAB_0111af78:
            switch(*puVar7) {
            case 0x45:
              goto switchD_0111af7f_caseD_45;
            case 0x46:
            case 0x4f:
            case 0x50:
            case 0x70:
              goto LAB_0111af78;
            default:
              local_270 = 0;
              if (-1 < (int)local_26c) {
                (**(code **)(hkContainerDebugAllocator::s_alloc + 0x28))
                          (&hkContainerDebugAllocator::s_alloc,local_278,local_26c & 0x3fffffff);
              }
              goto LAB_0111af4c;
            case 0x4c:
              lVar9 = hkMonitorStream::readCommandString(local_298,&local_288);
              uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              hkOstream::printf((char *)param_1,"%sTimerBegin(\'%s\', %u, %u)\n",local_278,lVar9 + 2
                                ,(ulong)uVar5,(ulong)uVar6);
              break;
            case 0x4d:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              fVar13 = (float)hkMonitorStream::readCommandFloat(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              hkOstream::printf((char *)param_1,(double)fVar13,"%sAddValue(%s,%f)\n",local_278,
                                lVar8 + 1);
              goto LAB_0111af00;
            case 0x4e:
              hkMonitorStream::readCommandString(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              goto LAB_0111af00;
            case 0x52:
            case 0x54:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              pcVar12 = "%sTimerBegin(\'%s\',%u,%u)\n";
              goto LAB_0111b1ff;
            case 0x53:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              local_270 = local_270 - 2;
              local_278[(long)(int)local_270 + -1] = 0;
              break;
            case 0x57:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar4 = hkMonitorStream::readCommandUInt32(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              local_270 = local_270 - 2;
              local_278[(long)(int)local_270 + -1] = 0;
              hkOstream::printf((char *)param_1,"%sMultiTimerEnd(\'%s\',%u,%u,%u)\n",local_278,
                                lVar8 + 2,(ulong)uVar5,(ulong)uVar6,uVar4);
              goto LAB_0111af00;
            case 0x59:
              goto switchD_0111af7f_caseD_59;
            case 0x6c:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
              hkMonitorStream::padCommand(local_298,&local_288);
              local_270 = local_270 - 2;
              local_278[(long)(int)local_270 + -1] = 0;
              hkOstream::printf((char *)param_1,"%sTimerEnd(\'%s\', %u, %u)\n",local_278,lVar8 + 2,
                                (ulong)uVar5,(ulong)uVar6);
              goto LAB_0111af00;
            case 0x6d:
              lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
              hkErrStream::hkErrStream(local_268,local_248,0x200);
              hkOstream::operator<<((hkOstream *)local_268,"Not implemented");
              iVar3 = hkErrorFwd::messageError
                                (0x2347d504,local_248,"../../Common/Base/Monitor/hkMonitorStream.h",
                                 0x149);
              if (iVar3 != 0) {
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              hkErrStream::~hkErrStream(local_268);
              hkMonitorStream::padCommand(local_298,&local_288);
              pcVar12 = "Free";
              if (-1 < (int)uStack_258) {
                pcVar12 = "Alloc";
              }
              hkOstream::printf((char *)param_1,"%s%s%s(ptr=0x%p, nbytes=%i)\n",local_278,pcVar12,
                                lVar8 + 1,uStack_260,uStack_258 & 0x7fffffff);
              goto LAB_0111af00;
            }
            pcVar12 = "%sTimerSplit(\'%s\', %u, %u)\n";
LAB_0111b1ff:
            hkOstream::printf((char *)param_1,pcVar12,local_278,lVar8 + 2,(ulong)uVar5,(ulong)uVar6)
            ;
            local_278[(long)(int)local_270 + -1] = 0x20;
            if (local_270 == (local_26c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1);
            }
            local_278[(int)local_270] = 0x20;
            local_270 = local_270 + 1;
            if (local_270 == (local_26c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1);
            }
            local_278[(int)local_270] = 0;
            local_270 = local_270 + 1;
            goto LAB_0111af00;
          }
LAB_0111b050:
          local_2ac = local_2ac + 1;
          local_2a8 = local_2a8 + 0x28;
          if ((int)plVar10[1] <= (int)local_2ac) break;
        } while( true );
      }
      iVar3 = (int)local_2a0 + 1;
      local_2a0 = local_2a0 + 1;
    } while (iVar3 < *(int *)(this + 8));
  }
  local_270 = 0;
  if (-1 < (int)local_26c) {
    (**(code **)(hkContainerDebugAllocator::s_alloc + 0x28))
              (&hkContainerDebugAllocator::s_alloc,local_278,local_26c & 0x3fffffff);
  }
LAB_0111af4c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
switchD_0111af7f_caseD_59:
  lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
  hkMonitorStream::padCommand(local_298,&local_288);
  local_278[(long)(int)local_270 + -1] = 0x20;
  if (local_270 == (local_26c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1)
    ;
  }
  local_278[(int)local_270] = 0x20;
  local_270 = local_270 + 1;
  if (local_270 == (local_26c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,&local_278,1)
    ;
  }
  local_278[(int)local_270] = 0;
  local_270 = local_270 + 1;
  hkOstream::printf((char *)param_1,"%sMultiTimerBegin(\'%s\')\n",local_278,lVar8 + 2);
  if (pcVar1 <= local_298[0]) goto LAB_0111b050;
  goto LAB_0111af0b;
switchD_0111af7f_caseD_45:
  lVar8 = hkMonitorStream::readCommandString(local_298,&local_288);
  uVar5 = hkMonitorStream::readCommandTimer(local_298,&local_288);
  uVar6 = hkMonitorStream::readCommandTimer(local_298,&local_288);
  hkMonitorStream::padCommand(local_298,&local_288);
  local_270 = local_270 - 2;
  local_278[(long)(int)local_270 + -1] = 0;
  hkOstream::printf((char *)param_1,"%sTimerEnd(\'%s\',%u,%u)\n",local_278,lVar8 + 2,(ulong)uVar5,
                    (ulong)uVar6);
  goto LAB_0111af00;
}

