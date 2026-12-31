// rglString::has_more_tokens()  macOS 0x100924416

void FUN_100924416(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 unaff_BPL;
  undefined8 in_R8;
  undefined8 in_R9;
  
  uVar2 = *(uint *)(param_9 + 0xb0);
  uVar1 = *(uint *)(param_9 + 0xc4);
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      lVar3 = param_9 + 0x10;
      if (*(long *)(param_9 + 0x10) != 0) {
        lVar3 = *(long *)(param_9 + 0x10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "Unexpected End of File while reading file: %s",lVar3,(ulong)uVar1,lVar3,in_R8,
                    in_R9,unaff_BPL);
    }
    if (uVar1 <= uVar2) break;
    if (0x20 < *(byte *)(*(long *)(param_9 + 0xb8) + (ulong)uVar2)) {
      return;
    }
    uVar2 = uVar2 + 1;
    *(uint *)(param_9 + 0xb0) = uVar2;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,"i<str_length");
}

