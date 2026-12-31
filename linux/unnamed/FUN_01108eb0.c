// FUN_01108eb0  Linux 0x1108eb0

undefined8 FUN_01108eb0(long *param_1,int param_2)

{
  int iVar1;
  hkOstream *phVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  undefined1 local_2dc [4];
  hkErrStream local_2d8 [32];
  undefined1 *local_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined1 local_2a8 [128];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = listen((int)param_1[8],2);
  if (iVar1 == -1) {
    uVar3 = 1;
    (**(code **)(*param_1 + 0x30))(param_1);
  }
  else {
    local_2b8 = local_2a8;
    local_2ac = 0x80000080;
    local_2b0 = 1;
    uVar3 = 0;
    local_2a8[0] = 0;
    (**(code **)(*param_1 + 0x68))(param_1,&local_2b8,local_2dc);
    hkErrStream::hkErrStream(local_2d8,local_228,0x200);
    phVar2 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_2d8,"Listening on host [");
    phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,(hkStringBuf *)&local_2b8);
    phVar2 = (hkOstream *)hkOstream::operator<<(phVar2,"] port ");
    hkOstream::operator<<(phVar2,param_2);
    hkErrorFwd::messageReport(-1,local_228,"System/Io/Platform/Bsd/hkBsdSocket.cpp",0x178);
    hkErrStream::~hkErrStream(local_2d8);
    local_2b0 = 0;
    if (-1 < (int)local_2ac) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_2b8,local_2ac & 0x3fffffff);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

