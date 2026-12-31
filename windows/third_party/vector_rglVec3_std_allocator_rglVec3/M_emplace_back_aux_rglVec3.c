// void std::vector<rglVec3, std::allocator<rglVec3>>::_M_emplace_back_aux<rglVec3>(rglVec3&&)  Windows 0x4155e0

void FUN_004155e0(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5350;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00415460(param_1,param_3);
    param_1 = param_1 + 0x10;
  }
  ExceptionList = local_10;
  return;
}

