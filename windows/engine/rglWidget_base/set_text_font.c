// rglWidget_base::set_text_font(rglFont*)  Windows 0x458c10

void __thiscall FUN_00458c10(int *param_1,int param_2)

{
  code *pcVar1;
  undefined1 local_8 [8];
  
  pcVar1 = *(code **)(*param_1 + 0xb8);
  param_1[0x7d] = param_2;
  (*pcVar1)(local_8);
  return;
}

