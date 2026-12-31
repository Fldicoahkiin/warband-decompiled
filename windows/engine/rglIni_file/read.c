// rglIni_file::read(_IO_FILE*)  Windows 0x417540

void __thiscall FUN_00417540(int param_1,FILE *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_220 [36];
  undefined4 local_190 [36];
  char local_100 [256];
  
  FUN_00452e40(local_220);
  FUN_00452e40(local_190);
  *(undefined4 *)(param_1 + 0x120000) = 0;
  iVar1 = _feof(param_2);
  do {
    if (iVar1 != 0) {
      FUN_00452ed0();
      FUN_00452ed0();
      return;
    }
    iVar1 = 0;
    do {
      iVar3 = iVar1;
      iVar1 = FID_conflict__getc(param_2);
      local_100[iVar3] = (char)iVar1;
      iVar2 = _feof(param_2);
      if ((iVar2 != 0) || ((char)iVar1 == '\n')) break;
      iVar1 = iVar3 + 1;
    } while (iVar3 + 1 < 0xfa);
    local_100[iVar3 + 1] = '\0';
    if ((local_100[0] != '#') && (local_100[0] != '\n')) {
      if (*(int *)(param_1 + 0x120000) < 0x1000) {
        FUN_00417470(local_100,local_220,local_190);
        FUN_004535a0();
        FUN_00452fb0((void *)(*(int *)(param_1 + 0x120000) * 0x120 + param_1),local_220);
        FUN_00452fb0((void *)(*(int *)(param_1 + 0x120000) * 0x120 + 0x90 + param_1),local_190);
        *(int *)(param_1 + 0x120000) = *(int *)(param_1 + 0x120000) + 1;
      }
      else {
        FUN_00455e60("Too many lines in Ini file. Ignoring...");
      }
    }
    iVar1 = _feof(param_2);
  } while( true );
}

