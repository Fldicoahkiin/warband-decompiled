// hkSimpleLocalFrame::getGroup() const  Windows 0x648860

void __thiscall FUN_00648860(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x60) = param_2;
  return;
}

