// output_callback(char*, unsigned long, unsigned long, void*)  macOS 0x10090d122

long FUN_10090d122(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  
  param_2 = param_2 * param_3;
  if (param_2 != 0) {
    lVar1 = param_2;
    do {
      std::string::push_back(-0x68);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return param_2;
}

