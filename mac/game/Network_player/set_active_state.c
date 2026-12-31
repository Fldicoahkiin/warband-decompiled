// Network_player::set_active_state(int)  macOS 0x100909fc8

void FUN_100909fc8(int *param_1,int param_2)

{
  if (*param_1 == 2) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
    DAT_101846ec4 = DAT_101846ec4 + -1;
  }
  else if (*param_1 == 1) {
    DAT_101846ec8 = DAT_101846ec8 + -1;
  }
  *param_1 = param_2;
  if (param_2 == 2) {
    DAT_101846ec8 = DAT_101846ec8 + 1;
    DAT_101846ec4 = DAT_101846ec4 + 1;
  }
  else if (param_2 == 1) {
    DAT_101846ec8 = DAT_101846ec8 + 1;
  }
  return;
}

