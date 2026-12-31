// rglWidget_base::add_text_flags(unsigned int const&)  Windows 0x458ac0

void __thiscall FUN_00458ac0(int *param_1,uint *param_2)

{
  undefined1 local_8 [8];
  
  param_1[0xa7] = param_1[0xa7] | *param_2;
  (**(code **)(*param_1 + 0xb8))(local_8);
  return;
}

