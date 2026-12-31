// Agent_group::filter_class(int const&, int const&, bool const&)  macOS 0x100a835ac

void FUN_100a835ac(long param_1,undefined8 param_2,uint *param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  if (uVar2 < 9) {
    if (param_4 == '\0') {
      FUN_100a8351e(param_1,param_2);
      uVar2 = *param_3;
    }
    cVar1 = FUN_100a831cc(*(undefined4 *)(*(long *)(param_1 + 8) + (long)(int)uVar2 * 0x10c0),
                          param_2);
    if (cVar1 != '\0') {
      FUN_100a8335c(param_1,param_3,param_2);
      return;
    }
  }
  else {
    if ((int)uVar2 < 0) {
      FUN_100a8351e(param_1,param_2);
      return;
    }
    FUN_100a8306e(param_1,param_2);
  }
  return;
}

