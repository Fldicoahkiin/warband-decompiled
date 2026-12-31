// Network_player::add_event_to_send(MPL_event const&)  Windows 0x48afb0

void __fastcall FUN_0048afb0(int *param_1)

{
  if ((char)param_1[8] == '\0') {
    if (DAT_00dd8048 == 1) {
      if ((-1 < DAT_00dd9d8c) && ((&DAT_00de9018)[DAT_00dd9d8c * 0x4084] == 1)) {
        FUN_004772a0();
        return;
      }
    }
    else if ((*param_1 == 2) && (param_1[0x3c8a] == 1)) {
      FUN_004772a0();
      return;
    }
  }
  return;
}

