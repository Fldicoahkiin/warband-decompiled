// hkMonitorStream::readCommandTimer(char const**, hkMonitorStream::CommandStreamConfig const&)  Linux 0x10f9be0

/* hkMonitorStream::readCommandTimer(char const**, hkMonitorStream::CommandStreamConfig const&) */

ulong hkMonitorStream::readCommandTimer(char **param_1,CommandStreamConfig *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  puVar1 = (ulong *)*param_1;
  if (param_2[1] == (CommandStreamConfig)0x0) {
    uVar2 = *puVar1;
    uVar3 = (ulong)(uint)uVar2;
    *param_1 = (char *)((long)puVar1 + 4);
    if (param_2[2] != (CommandStreamConfig)0x0) {
      uVar3 = (ulong)((uint)CONCAT12((char)(uVar2 >> 8),
                                     CONCAT11((char)(uVar2 >> 0x10),(char)(uVar2 >> 0x18))) |
                     (uint)uVar2 << 0x18);
    }
  }
  else {
    uVar3 = *puVar1;
    *param_1 = (char *)(puVar1 + 1);
    if (param_2[2] != (CommandStreamConfig)0x0) {
      return (ulong)CONCAT11((char)(uVar3 >> 0x30),(char)(uVar3 >> 0x38)) |
             (ulong)((uint)(uVar3 >> 0x18) & 0xff0000) | (ulong)((uint)(uVar3 >> 8) & 0xff000000) |
             (uVar3 >> 0x18 & 0xff) << 0x20 | (uVar3 >> 0x10 & 0xff) << 0x28 |
             (uVar3 >> 8 & 0xff) << 0x30 | uVar3 << 0x38;
    }
  }
  return uVar3;
}

