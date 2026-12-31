// FUN_100a4eee8  macOS 0x100a4eee8

byte FUN_100a4eee8(float param_1,float param_2,float param_3)

{
  bool bVar1;
  
  if ((((param_1 != 0.0) || (NAN(param_1))) && (NAN(param_1 / param_1))) ||
     (((param_2 != 0.0 || (NAN(param_2))) && (NAN(param_2 / param_2))))) {
    bVar1 = false;
  }
  else if ((param_3 != 0.0) || (NAN(param_3))) {
    bVar1 = !NAN(param_3 / param_3);
  }
  else {
    bVar1 = true;
  }
  return (!NAN(param_3) && (!NAN(param_1) && !NAN(param_2))) & bVar1;
}

