// FUN_00439a20  Windows 0x439a20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall
FUN_00439a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_1ffc [4];
  undefined1 auStack_1ff8 [8180];
  undefined4 uStack_4;
  
  uStack_4 = 0x439a2a;
  cVar1 = FUN_004532b0();
  if (cVar1 == '\0') {
    cVar1 = FUN_00452f30();
    FUN_00455da0("Unexpected End of File while reading file: %s",cVar1);
  }
  FUN_004539c0(auStack_1ff8,auStack_1ffc);
  uVar2 = FUN_00439360(auStack_1ff8);
  *param_4 = uVar2;
  return param_1;
}

