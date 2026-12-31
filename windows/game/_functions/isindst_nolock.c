// __isindst_nolock  Windows 0x64145c

/* Library Function - Single Match
    __isindst_nolock
   
   Library: Visual Studio 2008 Release */

bool __isindst_nolock(void)

{
  errno_t eVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  eVar1 = __get_daylight(&local_8);
  if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_8 == 0) {
    return false;
  }
  iVar4 = unaff_EDI[5];
  if ((iVar4 != DAT_008643d0) || (iVar4 != DAT_008643dc)) {
    if (DAT_02dacaa4 == 0) {
      uVar3 = 2;
      local_c = 1;
      if (iVar4 < 0x6b) {
        uVar3 = 1;
        local_c = 5;
      }
      cvtdate(1,1,iVar4,uVar3,0,0,0,0,0);
      cvtdate(0,1,unaff_EDI[5],local_c,0,0,0,0,0);
    }
    else {
      if (DAT_02daca90 != 0) {
        uVar6 = 0;
        uVar5 = 0;
        uVar7 = DAT_02daca96;
      }
      else {
        uVar6 = DAT_02daca94;
        uVar5 = DAT_02daca96;
        uVar7 = 0;
      }
      cvtdate(1,DAT_02daca90 == 0,iVar4,uVar5,uVar6,uVar7,DAT_02daca9a,DAT_02daca9c,DAT_02daca9e);
      if (DAT_02daca3c != 0) {
        uVar6 = 0;
        uVar5 = 0;
        iVar4 = unaff_EDI[5];
        uVar7 = DAT_02daca42;
      }
      else {
        iVar4 = unaff_EDI[5];
        uVar6 = DAT_02daca40;
        uVar5 = DAT_02daca42;
        uVar7 = 0;
      }
      cvtdate(0,DAT_02daca3c == 0,iVar4,uVar5,uVar6,uVar7,DAT_02daca46,DAT_02daca48,DAT_02daca4a);
    }
  }
  iVar4 = unaff_EDI[7];
  if (DAT_008643d4 < DAT_008643e0) {
    if ((iVar4 < DAT_008643d4) || (DAT_008643e0 < iVar4)) {
      return false;
    }
    if ((iVar4 <= DAT_008643d4) || (DAT_008643e0 <= iVar4)) {
LAB_00641600:
      iVar2 = ((unaff_EDI[2] * 0x3c + unaff_EDI[1]) * 0x3c + *unaff_EDI) * 1000;
      if (iVar4 == DAT_008643d4) {
        return DAT_008643d8 <= iVar2;
      }
      return iVar2 < DAT_008643e4;
    }
  }
  else if ((DAT_008643e0 <= iVar4) && (iVar4 <= DAT_008643d4)) {
    if ((DAT_008643e0 < iVar4) && (iVar4 < DAT_008643d4)) {
      return false;
    }
    goto LAB_00641600;
  }
  return true;
}

