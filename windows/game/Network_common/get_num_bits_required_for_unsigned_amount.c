// Network_common::get_num_bits_required_for_unsigned_amount(unsigned int)  Windows 0x47d540

int FUN_0047d540(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

