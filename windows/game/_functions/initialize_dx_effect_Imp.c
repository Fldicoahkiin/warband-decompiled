// initialize_dx_effect_Imp()  Windows 0x586f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00586f80(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  LPCSTR pCVar4;
  HANDLE pvVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_260 [144];
  undefined1 auStack_1d0 [144];
  _WIN32_FIND_DATAA _Stack_140;
  
  if (DAT_008b84b4 != (int *)0x0) {
    (**(code **)(*DAT_008b84b4 + 8))(DAT_008b84b4);
    DAT_008b84b4 = (int *)0x0;
  }
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("mb.fx");
  FUN_00453740(auStack_1d0);
  FUN_00452ed0();
  pCVar4 = (LPCSTR)FUN_00452f30();
  pvVar5 = FindFirstFileA(pCVar4,&_Stack_140);
  if (pvVar5 != (HANDLE)0xffffffff) {
    FindClose(pvVar5);
    goto LAB_005870b4;
  }
  FUN_00452fb0(local_260,(undefined4 *)&DAT_02dab540);
  if (((((DAT_008b8270 == 0) || (DAT_00a6ee20 < 0x16)) || (((byte)DAT_00a6ee18 & 1) == 0)) ||
      ((((byte)DAT_00a6ee18 & 2) == 0 || (((byte)DAT_00a6ee18 & 4) == 0)))) ||
     (((byte)DAT_00a6ee18 & 8) == 0)) {
    if ((((byte)DAT_00a6ee18 & 0x10) == 0) || (DAT_00a6ee20 < 0x20)) goto LAB_00587086;
    FUN_00452e60("mb_2b.fxo");
  }
  else if (((byte)DAT_00a6ee18 & 0x10) == 0) {
LAB_00587086:
    FUN_00452e60("mb_2a.fxo");
  }
  else {
    FUN_00452e60("mb_2a.fxo");
  }
  FUN_00453740(auStack_1d0);
  FUN_00452ed0();
LAB_005870b4:
  pCVar4 = (LPCSTR)FUN_00452f30();
  pvVar5 = FindFirstFileA(pCVar4,&_Stack_140);
  if (pvVar5 == (HANDLE)0xffffffff) {
    if (((((DAT_008b8270 == 0) || (DAT_00a6ee20 < 0x16)) || (((byte)DAT_00a6ee18 & 1) == 0)) ||
        (((((byte)DAT_00a6ee18 & 2) == 0 || (((byte)DAT_00a6ee18 & 4) == 0)) ||
         (((byte)DAT_00a6ee18 & 8) == 0)))) &&
       ((((byte)DAT_00a6ee18 & 0x10) != 0 && (0x1f < DAT_00a6ee20)))) {
      pcVar8 = "mb_2b.fxo";
    }
    else {
      pcVar8 = "mb_2a.fxo";
    }
    FUN_00453000(pcVar8);
  }
  else {
    FindClose(pvVar5);
  }
  uVar2 = DAT_00a6ed00;
  uVar6 = FUN_00452f30(0,0,0x800,0,&DAT_008b84b4,0);
  iVar7 = D3DXCreateEffectFromFileA(uVar2,uVar6);
  if (-1 < iVar7) {
    (**(code **)(*DAT_008b84b4 + 0x11c))(DAT_008b84b4,DAT_008b84b8);
    iVar1 = DAT_008b84b8;
    *(undefined4 *)(DAT_008b84b8 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    _memset((void *)(iVar1 + 0x14),0,0x40);
    cVar3 = FUN_0041d630();
    if (cVar3 == '\0') {
      FUN_00452ed0();
      return 1;
    }
    FUN_0043db60();
    FUN_004fe610();
    (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f04c,1.0 / (float)_DAT_00dcf46c);
    (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,DAT_00a6f054,(float)_DAT_00dcf46c);
    FUN_004337e0(&DAT_00861970);
  }
  FUN_00452ed0();
  return iVar7;
}

