// Module_ini_options::read_operation_set_version()  Windows 0x4de330

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004de402) */
/* WARNING: Removing unreachable block (ram,0x004de410) */
/* WARNING: Removing unreachable block (ram,0x004de429) */
/* WARNING: Removing unreachable block (ram,0x004de432) */
/* WARNING: Removing unreachable block (ram,0x004de44f) */
/* WARNING: Removing unreachable block (ram,0x004de483) */
/* WARNING: Removing unreachable block (ram,0x004de468) */
/* WARNING: Removing unreachable block (ram,0x004de481) */

void __fastcall FUN_004de330(int param_1)

{
  char cVar1;
  char *pcVar2;
  FILE *_File;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_1202b4 [432];
  char acStack_120104 [1179908];
  
  FUN_004536e0(&DAT_02dab540);
  FUN_00452e60("module.ini");
  FUN_00453740(auStack_1202b4);
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x270) = 0;
  pcVar2 = (char *)FUN_00452f30();
  pcVar3 = acStack_120104;
  do {
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _File = _fopen(acStack_120104,"r");
  if (_File != (FILE *)0x0) {
    FUN_004176b0();
    FUN_00417540(_File);
    _fclose(_File);
    iVar4 = 0xfff;
    do {
      FUN_00452ed0();
      FUN_00452ed0();
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  FUN_00452ed0();
  return;
}

