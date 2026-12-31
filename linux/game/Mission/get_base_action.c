// Mission::get_base_action(int) const  Linux 0xfdf830

/* Mission::get_base_action(int) const */

int __thiscall Mission::get_base_action(Mission *this,int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 - 0x136U < 0x4a) {
    iVar1 = (int)*(short *)(&DAT_014343c0 + (ulong)(param_1 - 0x136U) * 2);
  }
  return iVar1;
}

