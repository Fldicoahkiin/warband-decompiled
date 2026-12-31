// std::vector<int, std::allocator<int>>::operator=(std::vector<int, std::allocator<int>> const&)  Windows 0x4770f0

void * __thiscall FUN_004770f0(void *param_1,undefined4 *param_2)

{
  FUN_00452fb0(param_1,param_2);
  *(undefined4 *)((int)param_1 + 0x90) = param_2[0x24];
  *(undefined4 *)((int)param_1 + 0x94) = param_2[0x25];
  *(undefined4 *)((int)param_1 + 0x98) = param_2[0x26];
  *(undefined4 *)((int)param_1 + 0x9c) = param_2[0x27];
  *(undefined4 *)((int)param_1 + 0xa0) = param_2[0x28];
  *(undefined4 *)((int)param_1 + 0xa4) = param_2[0x29];
  FUN_00452fb0((void *)((int)param_1 + 0xa8),param_2 + 0x2a);
  FUN_00452fb0((void *)((int)param_1 + 0x138),param_2 + 0x4e);
  FUN_00452fb0((void *)((int)param_1 + 0x1c8),param_2 + 0x72);
  FUN_00452fb0((void *)((int)param_1 + 600),param_2 + 0x96);
  *(undefined4 *)((int)param_1 + 0x2e8) = param_2[0xba];
  *(undefined4 *)((int)param_1 + 0x2ec) = param_2[0xbb];
  *(undefined4 *)((int)param_1 + 0x2f0) = param_2[0xbc];
  *(undefined4 *)((int)param_1 + 0x2f4) = param_2[0xbd];
  *(undefined4 *)((int)param_1 + 0x2f8) = param_2[0xbe];
  *(undefined4 *)((int)param_1 + 0x2fc) = param_2[0xbf];
  FUN_00438bf0(param_2 + 0xc0);
  *(undefined4 *)((int)param_1 + 0x310) = param_2[0xc4];
  *(undefined4 *)((int)param_1 + 0x314) = param_2[0xc5];
  return param_1;
}

