// hkImageDecoderUtil::loadFromFile(char const*)  macOS 0x10072da20

undefined8 FUN_10072da20(undefined8 param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_c8 [24];
  undefined8 local_b0;
  undefined4 local_a8;
  uint local_a4;
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080b890(local_c8,param_1);
  cVar2 = FUN_10080bb20(local_c8);
  uVar4 = 0;
  if (cVar2 != '\0') {
    FUN_10080f190(&local_b0,param_1);
    FUN_1008102c0(&local_b0);
    iVar3 = FUN_10080f5a0(&local_b0,"tga");
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = FUN_10072dc20(local_c8);
    }
    local_a8 = 0;
    if (-1 < (int)local_a4) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_b0,local_a4 & 0x3fffffff);
    }
    local_b0 = 0;
  }
  FUN_10080b9f0(local_c8);
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4;
}

