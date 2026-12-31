// FUN_011c8b00  Linux 0x11c8b00

void FUN_011c8b00(ulong *param_1,int param_2,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_3)

{
  ulong *puVar1;
  void *pvVar2;
  ulong uVar3;
  hkOstream *phVar4;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < param_2) {
    puVar1 = param_1 + (ulong)(param_2 - 1) * 2 + 2;
    do {
      if ((*param_1 != 0) && (param_1[1] == 0)) {
        uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(param_3,*param_1,0);
        param_1[1] = uVar3;
        if (uVar3 == 0) {
          hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
          pvVar2 = (void *)*param_1;
          phVar4 = (hkOstream *)
                   hkOstream::operator<<
                             ((hkOstream *)ahStack_258,
                              "Can not find class pointer for an object at 0x");
          phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,pvVar2);
          phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,".\n");
          hkOstream::operator<<
                    (phVar4,
                     "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                    );
          hkErrorFwd::messageWarning
                    (0x67fde46,local_238,"Deprecated/Packfile/Binary/hkBinaryPackfileReader.cpp",
                     0x4b);
          hkErrStream::~hkErrStream(ahStack_258);
        }
      }
      param_1 = param_1 + 2;
    } while (param_1 != puVar1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

