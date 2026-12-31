// hkMonitorStream::padCommand(char const**, hkMonitorStream::CommandStreamConfig const&)  Linux 0x10f9cf0

/* hkMonitorStream::padCommand(char const**, hkMonitorStream::CommandStreamConfig const&) */

void hkMonitorStream::padCommand(char **param_1,CommandStreamConfig *param_2)

{
  char *pcVar1;
  
  if ((*param_2 != (CommandStreamConfig)0x0) && (pcVar1 = *param_1, ((ulong)pcVar1 & 7) != 0)) {
    do {
      pcVar1 = pcVar1 + 1;
    } while (((ulong)pcVar1 & 7) != 0);
    *param_1 = pcVar1;
  }
  return;
}

