// FUN_011072f0  Linux 0x11072f0

undefined8 FUN_011072f0(hkClass *param_1,void *param_2)

{
  char *pcVar1;
  hkOstream *phVar2;
  long in_FS_OFFSET;
  undefined8 local_248;
  undefined8 uStack_240;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkErrStream::hkErrStream((hkErrStream *)&local_248,local_228,0x200);
  pcVar1 = (char *)hkClass::getName(param_1);
  phVar2 = (hkOstream *)
           hkOstream::operator<<
                     ((hkOstream *)&local_248,
                      "Could not find the most derived class for virtual object ");
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,pcVar1);
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2," at ");
  phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,param_2);
  hkOstream::operator<<(phVar2,". The object is replaced with HK_NULL.");
  hkErrorFwd::messageWarning(0x3476d70f,local_228,"Reflection/Util/hkVariantDataUtil.cpp",0x28b);
  hkErrStream::~hkErrStream((hkErrStream *)&local_248);
  local_248 = 0;
  uStack_240 = 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

