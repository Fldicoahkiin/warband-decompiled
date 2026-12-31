// hkxEnvironment::interpretString(char const*)  Linux 0x13462d0

/* hkxEnvironment::interpretString(char const*) */

undefined8 __thiscall hkxEnvironment::interpretString(hkxEnvironment *this,char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  hkOstream *phVar4;
  hkStringBuf *phVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long in_FS_OFFSET;
  ushort local_388 [16];
  char *local_368;
  undefined4 local_360;
  uint local_35c;
  char local_358 [128];
  char *local_2d8;
  undefined4 local_2d0;
  uint local_2cc;
  char local_2c8 [128];
  char local_248 [520];
  long local_40;
  
  iVar13 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_368 = local_358;
  local_2d8 = local_2c8;
  local_35c = 0x80000080;
  local_360 = 1;
  local_358[0] = '\0';
  local_2cc = 0x80000080;
  local_2d0 = 1;
  local_2c8[0] = '\0';
  iVar2 = hkString::strLen(param_1);
  iVar7 = 0;
  do {
    iVar11 = 5;
    if (iVar13 < iVar2) {
      cVar1 = param_1[iVar13];
      if (cVar1 < '!') {
        iVar11 = 0;
LAB_0134653b:
        if (cVar1 == ';') {
          iVar11 = 3;
        }
      }
      else {
        iVar11 = 1;
        if (cVar1 != '\"') {
          if (cVar1 != '=') {
            iVar11 = 4;
            goto LAB_0134653b;
          }
          iVar11 = 2;
        }
      }
    }
    piVar8 = &DAT_014f2de0;
    iVar12 = 9;
    iVar3 = 6;
    do {
      while ((iVar7 == *piVar8 && (iVar11 == piVar8[1]))) {
        iVar12 = piVar8[2];
        iVar3 = piVar8[3];
        piVar8 = piVar8 + 4;
        if (piVar8 == (int *)"14hkxEnvironment") goto LAB_013463d0;
      }
      piVar8 = piVar8 + 4;
    } while (piVar8 != (int *)"14hkxEnvironment");
LAB_013463d0:
    iVar7 = iVar12;
    switch(iVar3) {
    case 0:
      goto switchD_013464ef_caseD_0;
    case 1:
      lVar6 = (long)iVar13;
      iVar13 = iVar13 + 1;
      local_388[0] = (ushort)(byte)param_1[lVar6];
      hkStringBuf::operator+=((hkStringBuf *)&local_368,(char *)local_388);
      break;
    case 2:
      lVar6 = (long)iVar13;
      iVar13 = iVar13 + 1;
      local_388[0] = (ushort)(byte)param_1[lVar6];
      hkStringBuf::operator+=((hkStringBuf *)&local_2d8,(char *)local_388);
      break;
    case 3:
      pcVar9 = local_2d8;
      goto LAB_013464f3;
    case 4:
      pcVar9 = (char *)0x0;
LAB_013464f3:
      setVariable(this,local_368,pcVar9);
      phVar5 = (hkStringBuf *)hkStringBuf::operator=((hkStringBuf *)&local_2d8,"");
      hkStringBuf::operator=((hkStringBuf *)&local_368,phVar5);
switchD_013464ef_caseD_0:
      iVar13 = iVar13 + 1;
      break;
    case 5:
      break;
    case 6:
      uVar10 = 1;
      hkErrStream::hkErrStream((hkErrStream *)local_388,local_248,0x200);
      phVar4 = (hkOstream *)
               hkOstream::operator<<((hkOstream *)local_388,"Error parsing environment string: \'");
      phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,param_1);
      hkOstream::operator<<(phVar4,"\'");
      hkErrorFwd::messageWarning(-0x5445877f,local_248,"Environment/hkxEnvironment.cpp",0x134);
      hkErrStream::~hkErrStream((hkErrStream *)local_388);
      goto LAB_01346448;
    default:
      uVar10 = 1;
      hkErrStream::hkErrStream((hkErrStream *)local_388,local_248,0x200);
      phVar4 = (hkOstream *)
               hkOstream::operator<<
                         ((hkOstream *)local_388,
                          "Internal Error: Unknown action parsing environment string: \'");
      phVar4 = (hkOstream *)hkOstream::operator<<(phVar4,param_1);
      hkOstream::operator<<(phVar4,"\'");
      hkErrorFwd::messageWarning(-0x5445ffce,local_248,"Environment/hkxEnvironment.cpp",0x140);
      hkErrStream::~hkErrStream((hkErrStream *)local_388);
      goto LAB_01346448;
    }
  } while (iVar7 != 8);
  uVar10 = 0;
LAB_01346448:
  local_2d0 = 0;
  if (-1 < (int)local_2cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_2d8,local_2cc & 0x3fffffff);
  }
  local_2d8 = (char *)0x0;
  local_2cc = 0x80000000;
  local_360 = 0;
  if (-1 < (int)local_35c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_368,local_35c & 0x3fffffff);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}

