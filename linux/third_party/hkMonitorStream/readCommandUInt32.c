// hkMonitorStream::readCommandUInt32(char const**, hkMonitorStream::CommandStreamConfig const&)  Linux 0x10f9ba0

/* hkMonitorStream::readCommandUInt32(char const**, hkMonitorStream::CommandStreamConfig const&) */

uint hkMonitorStream::readCommandUInt32(char **param_1,CommandStreamConfig *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)*param_1;
  *param_1 = (char *)((long)*param_1 + 4);
  if (param_2[2] != (CommandStreamConfig)0x0) {
    uVar1 = (uint)CONCAT12((char)(uVar1 >> 8),CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18)))
            | uVar1 << 0x18;
  }
  return uVar1;
}

