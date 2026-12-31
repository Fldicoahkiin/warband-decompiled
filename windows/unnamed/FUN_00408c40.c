// FUN_00408c40  Windows 0x408c40

exception * __thiscall FUN_00408c40(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::logic_error::vftable;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x10] = (exception)0x0;
  FUN_00407150(param_2 + 0xc,0,0xffffffff);
  *(undefined ***)param_1 = std::out_of_range::vftable;
  return param_1;
}

