// rglConfig::get_use_vertex_shaders()  Windows 0x416480

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0041655c) */
/* WARNING: Removing unreachable block (ram,0x00416563) */
/* WARNING: Removing unreachable block (ram,0x0041657c) */
/* WARNING: Removing unreachable block (ram,0x00416585) */
/* WARNING: Removing unreachable block (ram,0x004165a2) */
/* WARNING: Removing unreachable block (ram,0x004165d6) */
/* WARNING: Removing unreachable block (ram,0x004165bb) */
/* WARNING: Removing unreachable block (ram,0x004165d4) */

bool __fastcall FUN_00416480(int param_1)

{
  char cVar1;
  char *pcVar2;
  FILE *_File;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_1202b4 [432];
  char acStack_120104 [1179908];
  
  if (DAT_0085e168 != '\0') {
    DAT_008613d8 = 1;
    FUN_004536e0(&DAT_02dab540);
    FUN_00452e60("module.ini");
    FUN_00453740(auStack_1202b4);
    FUN_00452ed0();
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
    DAT_0085e168 = '\0';
    FUN_00452ed0();
  }
  if (DAT_008613d8 == 0) {
    return true;
  }
  return *(int *)(param_1 + 8) != 0;
}

