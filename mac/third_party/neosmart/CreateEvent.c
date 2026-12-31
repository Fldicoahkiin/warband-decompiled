// neosmart::CreateEvent(bool, bool)  macOS 0x100a45315

byte * FUN_100a45315(byte param_1,char param_2)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = operator_new(0x80);
  iVar1 = _pthread_cond_init((pthread_cond_t *)(pbVar2 + 8),(pthread_condattr_t *)0x0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CreateEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x6b,
                  "result == 0");
  }
  iVar1 = _pthread_mutex_init((pthread_mutex_t *)(pbVar2 + 0x38),(pthread_mutexattr_t *)0x0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CreateEvent","/Users/admin/Develop/MBExp/Program/src/pevents.cpp",0x6e,
                  "result == 0");
  }
  pbVar2[0x78] = 0;
  *pbVar2 = param_1 ^ 1;
  if (param_2 != '\0') {
    FUN_100a453b4(pbVar2);
  }
  return pbVar2;
}

