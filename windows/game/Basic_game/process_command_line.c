// Basic_game::process_command_line(rglString&)  Windows 0x4de500

void __thiscall FUN_004de500(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 local_120 [288];
  
  FUN_004536e0(param_2);
  FUN_004535a0();
  if (DAT_008619b0 != 0) {
    cVar1 = FUN_00453050("cheatmenu");
    if (cVar1 == '\0') {
      cVar1 = FUN_00453050("nocheatmenu");
      if (cVar1 == '\0') {
        FUN_00452e60("show_ping_samples");
        cVar1 = FUN_004531c0(local_120);
        FUN_00452ed0();
        if (cVar1 != '\0') {
          iVar3 = *(int *)(param_2 + 0xc) + -1;
          pcVar2 = (char *)FUN_00452f50(iVar3);
          if (*pcVar2 == '1') {
            DAT_0087be18 = '\x01';
          }
          else {
            pcVar2 = (char *)FUN_00452f50(iVar3);
            if (*pcVar2 == 's') {
              DAT_0087be18 = DAT_0087be18 == '\0';
            }
            else {
              DAT_0087be18 = '\0';
            }
          }
        }
      }
      else {
        FUN_00488650(4,0,0);
      }
    }
    else {
      FUN_00488650(4,1,0);
    }
    FUN_00440810(param_2);
    DAT_00dd8444 = (*(int *)(param_1 + 0x7b14) - *(int *)(param_1 + 0x7b10)) / 0x90 + -1;
  }
  FUN_00452ed0();
  return;
}

