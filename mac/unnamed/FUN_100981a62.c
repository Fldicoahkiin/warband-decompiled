// FUN_100981a62  macOS 0x100981a62

undefined8 FUN_100981a62(long *param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xf8))();
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open file: %s\n",param_2);
  }
  return 0;
}

