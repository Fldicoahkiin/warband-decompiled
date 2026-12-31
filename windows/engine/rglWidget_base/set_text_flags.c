// rglWidget_base::set_text_flags(unsigned int const&)  Windows 0x458a90

void __thiscall FUN_00458a90(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined1 local_8 [8];
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0xa7] = *param_2;
  (*pcVar1)(local_8);
  return;
}

