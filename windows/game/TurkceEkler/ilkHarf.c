// TurkceEkler::ilkHarf(rglString const&)  Windows 0x4995e0

undefined4 FUN_004995e0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (*(int *)(param_2 + 0xc) < 2) {
LAB_004996e2:
    local_94 = 0;
    local_98 = 1;
    FUN_00453c40(param_1,&local_94,&local_98);
    return param_1;
  }
  local_94 = 2;
  local_98 = 0;
  FUN_00453c40(local_90,&local_98,&local_94);
  cVar1 = FUN_00453140(&DAT_008b7c30);
  if (cVar1 == '\0') {
    cVar1 = FUN_00453140(&DAT_008b7cc0);
    if (cVar1 == '\0') {
      cVar1 = FUN_00453140(&DAT_008b7d50);
      if (cVar1 == '\0') {
        cVar1 = FUN_00453140(&DAT_008b7de0);
        if (cVar1 == '\0') {
          cVar1 = FUN_00453140(&DAT_008b7e70);
          if (cVar1 == '\0') {
            cVar1 = FUN_00453140(&DAT_008b7f00);
            if (cVar1 == '\0') {
              FUN_00452ed0();
              goto LAB_004996e2;
            }
            puVar2 = &DAT_008b7f00;
          }
          else {
            puVar2 = &DAT_008b7e70;
          }
        }
        else {
          puVar2 = &DAT_008b7de0;
        }
      }
      else {
        puVar2 = &DAT_008b7d50;
      }
    }
    else {
      puVar2 = &DAT_008b7cc0;
    }
  }
  else {
    puVar2 = &DAT_008b7c30;
  }
  FUN_004536e0(puVar2);
  FUN_00452ed0();
  return param_1;
}

