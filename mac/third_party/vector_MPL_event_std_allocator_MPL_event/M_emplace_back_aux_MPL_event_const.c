// void std::vector<MPL_event, std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event const&>(MPL_event const&)  macOS 0x1008e748c

void FUN_1008e748c(int *param_1,void *param_2)

{
  if (((char)param_1[8] == '\0') && ((DAT_101464ca8 == 1 || (*param_1 != 0)))) {
    if (*(void **)(param_1 + 0x3d04) == *(void **)(param_1 + 0x3d06)) {
      FUN_1008e74ea(param_1 + 0x3d02);
      return;
    }
    _memcpy(*(void **)(param_1 + 0x3d04),param_2,0x228);
    *(long *)(param_1 + 0x3d04) = *(long *)(param_1 + 0x3d04) + 0x228;
  }
  return;
}

