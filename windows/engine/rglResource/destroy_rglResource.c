// rglResource::~rglResource()  Windows 0x419a80

undefined4 * __thiscall FUN_00419a80(undefined4 *param_1,byte param_2)

{
  *param_1 = rglResource::vftable;
  FUN_00452ed0();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

