// FUN_0043eeb0  Windows 0x43eeb0

void __thiscall FUN_0043eeb0(int param_1,uint param_2)

{
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_28 [4];
  undefined1 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  if (0x3fffffffU - *(int *)(param_1 + 8) < param_2) {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = 0;
    FUN_004072b0("list<T> too long",0x10);
    FUN_0062423e();
    local_28[0] = std::logic_error::vftable;
    local_4 = 0xf;
    local_8 = 0;
    local_18 = 0;
    FUN_00407150(local_44,0,0xffffffff);
    local_28[0] = std::length_error::vftable;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_00856b78);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return;
}

