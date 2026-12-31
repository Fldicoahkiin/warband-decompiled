// output_callback(char*, unsigned long, unsigned long, void*)  Linux 0x1076430

/* output_callback(char*, unsigned long, unsigned long, void*) */

long output_callback(char *param_1,ulong param_2,ulong param_3,void *param_4)

{
  ulong uVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = param_2 * param_3;
  if (lVar6 != 0) {
    pcVar2 = param_1 + lVar6;
    do {
      uVar4 = DAT_044df0c8;
      cVar3 = *param_1;
      uVar5 = 0xf;
      if (curl_return_data_abi_cxx11_ != &DAT_044df0d0) {
        uVar5 = DAT_044df0d0;
      }
      uVar1 = DAT_044df0c8 + 1;
      if (uVar5 < uVar1) {
        std::__cxx11::string::_M_mutate(&curl_return_data_abi_cxx11_,DAT_044df0c8,0,(char *)0x0,1);
      }
      *(char *)((long)curl_return_data_abi_cxx11_ + uVar4) = cVar3;
      param_1 = param_1 + 1;
      DAT_044df0c8 = uVar1;
      *(undefined1 *)((long)curl_return_data_abi_cxx11_ + uVar4 + 1) = 0;
    } while (param_1 != pcVar2);
  }
  return lVar6;
}

