// process_ini_file(int const&, int)  Windows 0x575730

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00575730(undefined4 param_1,int param_2)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int local_8 [2];
  
  iVar3 = param_2;
  if (param_2 < 1) {
    FUN_004dcb90();
    _DAT_00861b9c = 0x42480000;
    local_8[0] = -0x3db80000;
    local_8[1] = 0xc2480000;
    _DAT_00861ba8 = 0xc2480000;
    _DAT_00861ba4 = 0xc2480000;
    _DAT_00861ba0 = 0x42480000;
    DAT_008b8274 = 1;
    _DAT_008b8278 = 1;
    _DAT_008b827c = 1;
    _DAT_008b8280 = 1;
    _DAT_008b8284 = 1;
    _DAT_008b8288 = 1;
    _DAT_008b828c = 1;
    DAT_008b853c = 0;
    DAT_008b8530 = 0;
    DAT_008b8534 = 0;
    (**(code **)(PTR_vftable_008617a0 + 0x28))("\n Processing Ini File {\n");
  }
  iVar1 = DAT_00b8f448;
  if (iVar3 < 0) {
    local_8[0] = 0;
    if (0 < DAT_00b8f448) {
      do {
        iVar3 = local_8[0];
        FUN_00573560(param_1,local_8,0);
        local_8[0] = iVar3 + 1;
      } while (local_8[0] < iVar1);
    }
    iVar3 = param_2;
  }
  else {
    FUN_00573560(param_1,&param_2,0);
  }
  if ((iVar3 < 0) || (iVar3 == iVar1 + -1)) {
    if (DAT_00a6f180 == 0) {
      (**(code **)(PTR_vftable_008617a0 + 0x28))
                (
                "Module is not compatible with Warband, module will load all new compatibility resources.\n"
                );
      pFVar2 = _fopen("warband_compatibility.ini","r");
      if (pFVar2 == (FILE *)0x0) {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Could not load compatibility resources!\n");
      }
      else {
        (**(code **)(PTR_vftable_008617a0 + 0x28))("Loading compatibility resources: \n");
        FUN_00417540(pFVar2);
        iVar3 = DAT_00caf450;
        param_2 = 0;
        if (0 < DAT_00caf450) {
          do {
            iVar1 = param_2;
            FUN_00573560(param_1,&param_2,1);
            param_2 = iVar1 + 1;
          } while (param_2 < iVar3);
        }
      }
    }
    FUN_0043c8f0();
    FUN_004425e0();
    (**(code **)(PTR_vftable_008617a0 + 0x28))("\n} //Processing Ini File Finished\n");
  }
  return;
}

