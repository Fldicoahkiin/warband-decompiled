// hkMonitorStreamAnalyzer::extractStringMap(char const*, char const*, hkPointerMap<void const*, char const*, hkContainerHeapAllocator>&)  Linux 0x11150b0

/* hkMonitorStreamAnalyzer::extractStringMap(char const*, char const*, hkPointerMap<void const*,
   char const*, hkContainerHeapAllocator>&) */

void hkMonitorStreamAnalyzer::extractStringMap(char *param_1,char *param_2,hkPointerMap *param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  char *local_48 [2];
  CommandStreamConfig local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined8 local_30;
  
  local_38 = (CommandStreamConfig)0x1;
  local_37 = 0;
  local_36 = 0;
  local_30 = 0;
  local_48[0] = param_1;
  while (local_48[0] < param_2) {
    while (puVar1 = *(undefined1 **)local_48[0], puVar1 < (undefined1 *)0x100) {
      local_48[0] = local_48[0] + 4;
      if (param_2 <= local_48[0]) {
        return;
      }
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)param_3,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)puVar1,(ulong)puVar1);
    switch(*puVar1) {
    case 0x45:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x6c:
      hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      hkMonitorStream::padCommand(local_48,&local_38);
      break;
    default:
      goto switchD_01115142_caseD_46;
    case 0x4c:
    case 0x4f:
      hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      uVar2 = hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::padCommand(local_48,&local_38);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)param_3,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar2,uVar2);
      break;
    case 0x4d:
      hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::readCommandFloat(local_48,&local_38);
      hkMonitorStream::padCommand(local_48,&local_38);
      break;
    case 0x4e:
    case 0x50:
    case 0x59:
    case 0x70:
      hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::padCommand(local_48,&local_38);
      break;
    case 0x57:
      hkMonitorStream::readCommandString(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      hkMonitorStream::readCommandTimer(local_48,&local_38);
      hkMonitorStream::readCommandUInt32(local_48,&local_38);
      hkMonitorStream::padCommand(local_48,&local_38);
    }
  }
switchD_01115142_caseD_46:
  return;
}

