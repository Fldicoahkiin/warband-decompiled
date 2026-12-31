// hkMonitorStream::readCommandFloat(char const**, hkMonitorStream::CommandStreamConfig const&)  Linux 0x10f9b60

/* hkMonitorStream::readCommandFloat(char const**, hkMonitorStream::CommandStreamConfig const&) */

uint hkMonitorStream::readCommandFloat(char **param_1,CommandStreamConfig *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)*param_1;
  *param_1 = (char *)((long)*param_1 + 4);
  if (param_2[2] != (CommandStreamConfig)0x0) {
    uVar1 = (uint)CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18)) |
            (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18;
  }
  return uVar1;
}

