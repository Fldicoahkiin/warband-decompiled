// Network_player::add_event_to_send(MPL_event const&)  macOS 0x10090a00e

void FUN_10090a00e(int *param_1,void *param_2)

{
  int iVar1;
  
  if ((char)param_1[8] == '\0') {
    if (DAT_101464ca8 == 1) {
      if ((long)DAT_101846ec0 < 0) {
        return;
      }
      iVar1 = (&DAT_1018562c0)[(long)DAT_101846ec0 * 0x40f2];
    }
    else {
      if (*param_1 != 2) {
        return;
      }
      iVar1 = param_1[0x3ce6];
    }
    if (iVar1 == 1) {
      if (*(void **)(param_1 + 0x3d04) == *(void **)(param_1 + 0x3d06)) {
        FUN_1008e74ea(param_1 + 0x3d02);
        return;
      }
      _memcpy(*(void **)(param_1 + 0x3d04),param_2,0x228);
      *(long *)(param_1 + 0x3d04) = *(long *)(param_1 + 0x3d04) + 0x228;
    }
  }
  return;
}

