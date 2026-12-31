// hkMonitorStream::readCommandString(char const**, hkMonitorStream::CommandStreamConfig const&)  Linux 0x10f9a10

/* hkMonitorStream::readCommandString(char const**, hkMonitorStream::CommandStreamConfig const&) */

ulong hkMonitorStream::readCommandString(char **param_1,CommandStreamConfig *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  ulong local_18 [2];
  
  if (*param_2 == (CommandStreamConfig)0x0) {
    uVar1 = *(uint *)*param_1;
    *param_1 = (char *)((long)*param_1 + 4);
    this = *(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)(param_2 + 8);
    uVar3 = (ulong)uVar1;
    if (this == (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) {
      return uVar3;
    }
    uVar4 = uVar3;
    if (param_2[2] != (CommandStreamConfig)0x0) {
      uVar4 = (ulong)((uint)CONCAT11((char)(uVar1 >> 0x10),(char)(uVar1 >> 0x18)) |
                      (uVar1 >> 8 & 0xff) << 0x10 | uVar1 << 0x18);
    }
  }
  else {
    uVar3 = *(ulong *)*param_1;
    *param_1 = (char *)((long)*param_1 + 8);
    this = *(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)(param_2 + 8);
    if (this == (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) {
      return uVar3;
    }
    uVar4 = uVar3;
    if (param_2[2] != (CommandStreamConfig)0x0) {
      uVar4 = (ulong)CONCAT11((char)(uVar3 >> 0x30),(char)(uVar3 >> 0x38)) |
              (ulong)((uint)(uVar3 >> 0x18) & 0xff0000) | (ulong)((uint)(uVar3 >> 8) & 0xff000000) |
              (uVar3 >> 0x18 & 0xff) << 0x20 | (uVar3 >> 0x10 & 0xff) << 0x28 |
              (uVar3 >> 8 & 0xff) << 0x30 | uVar3 << 0x38;
    }
  }
  iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::get
                    (this,uVar4,local_18);
  if (iVar2 == 0) {
    uVar3 = local_18[0];
  }
  return uVar3;
}

