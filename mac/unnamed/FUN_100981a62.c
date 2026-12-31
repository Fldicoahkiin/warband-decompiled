// FUN_100981a62  macOS 0x100981a62

undefined8
FUN_100981a62(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14)

{
  undefined1 in_AL;
  char cVar1;
  undefined8 extraout_RDX;
  undefined8 extraout_XMM0_Qa;
  
  cVar1 = (**(code **)(*param_9 + 0xf8))();
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Unable to open file: %s\n",param_10,extraout_RDX,param_12,param_13,param_14,in_AL
                 );
  }
  return 0;
}

