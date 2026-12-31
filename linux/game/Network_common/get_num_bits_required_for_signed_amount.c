// Network_common::get_num_bits_required_for_signed_amount(unsigned int)  Linux 0x1077dc0

/* Network_common::get_num_bits_required_for_signed_amount(unsigned int) */

int Network_common::get_num_bits_required_for_signed_amount(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    param_1 = param_1 >> 1;
    iVar1 = iVar2 + 1;
  } while (param_1 != 0);
  return iVar2 + 2;
}

