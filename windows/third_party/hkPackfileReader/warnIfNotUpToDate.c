// hkPackfileReader::warnIfNotUpToDate() const  Windows 0x657ef0

void FUN_00657ef0(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 local_390 [392];
  undefined1 auStack_208 [520];
  
  if (DAT_02dad309 == '\0') {
    iVar2 = Ordinal_115(0x202,local_390);
    if (iVar2 == -1) {
      FUN_00651c90(auStack_208,0x200);
      FUN_00651600("(Windows)WSAStartup failed with error!");
      iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                        (3,0x321825f8,auStack_208,".\\System\\Io\\Socket\\Bsd\\hkBsdSocket.cpp",0x48
                        );
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      FUN_00651520();
    }
    DAT_02dad309 = '\x01';
  }
  return;
}

