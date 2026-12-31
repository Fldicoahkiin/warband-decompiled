// Network_common::get_num_bits_required_for_unsigned_amount(unsigned int)  Linux 0x1077da0

/* Network_common::get_num_bits_required_for_unsigned_amount(unsigned int) */

int Network_common::get_num_bits_required_for_unsigned_amount(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (param_1 != 0);
  return iVar1;
}

