// hkStringPtr::printf(char const*, ...)  macOS 0x100816cc0

void FUN_100816cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  char in_AL;
  int iVar4;
  uint uVar5;
  undefined1 local_218 [16];
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1d8;
  undefined8 local_1c8;
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined8 local_188;
  undefined8 local_178;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 *local_160;
  undefined1 *local_158;
  undefined1 *local_148;
  undefined4 local_140;
  uint local_13c;
  undefined1 local_138 [256];
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  if (in_AL != '\0') {
    local_1e8 = param_1;
    local_1d8 = param_2;
    local_1c8 = param_3;
    local_1b8 = param_4;
    local_1a8 = param_5;
    local_198 = param_6;
    local_188 = param_7;
    local_178 = param_8;
  }
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_148 = local_138;
  local_140 = 0;
  local_13c = 0x800000ff;
  local_208 = param_11;
  local_200 = param_12;
  local_1f8 = param_13;
  local_1f0 = param_14;
  while( true ) {
    local_158 = local_218;
    local_164 = 0x30;
    local_168 = 0x10;
    uVar5 = local_13c & 0x3fffffff;
    local_160 = &param_15;
    iVar4 = FUN_10080c240(local_148,uVar5,param_10,&local_168);
    if ((-1 < iVar4) && (iVar4 < (int)uVar5)) break;
    if (iVar4 < 0) {
      uVar5 = local_13c * 2 & 0x7ffffffe;
      if ((local_13c & 0x3fffffff) < uVar5) {
        uVar2 = (local_13c & 0x3fffffff) * 2;
        if (uVar2 <= uVar5) {
          uVar2 = uVar5;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_148,uVar2,1);
      }
    }
    else {
      iVar4 = iVar4 + 1;
      if ((int)(local_13c & 0x3fffffff) < iVar4) {
        iVar1 = (local_13c & 0x3fffffff) * 2;
        if (iVar1 < iVar4) {
          iVar1 = iVar4;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_148,iVar1,1);
      }
    }
  }
  FUN_100816ad0(param_9,local_148,0xffffffff);
  FUN_100816ad0(param_9,local_148,0xffffffff);
  local_140 = 0;
  if (-1 < (int)local_13c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_148,local_13c & 0x3fffffff);
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

