// hkPackfileReader::warnIfNotUpToDate() const  Linux 0x11cbbc0

/* hkPackfileReader::warnIfNotUpToDate() const */

void __thiscall hkPackfileReader::warnIfNotUpToDate(hkPackfileReader *this)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  hkOstream *phVar4;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = isVersionUpToDate(this);
  if (iVar2 == 0) {
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    pcVar3 = (char *)hkVersionUtil::getDeprecatedCurrentVersion();
    pcVar1 = *(char **)(this + 0x20);
    phVar4 = (hkOstream *)
             hkOstream::operator<<((hkOstream *)ahStack_248,"Loaded data contains version ");
    phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,pcVar1);
    phVar4 = (hkOstream *)hkOstream::operator<<(phVar4," but the current version is ");
    phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,pcVar3);
    hkOstream::operator<<
              (phVar4,". Did you call hkVersionUtil::updateToCurrentVersion() or did it fail?");
    hkErrorFwd::messageWarning(0x7aef6c06,local_228,"Deprecated/Packfile/hkPackfileReader.cpp",0x48)
    ;
    hkErrStream::~hkErrStream(ahStack_248);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

