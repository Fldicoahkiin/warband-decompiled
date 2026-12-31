// FUN_0059c560  Windows 0x59c560

void FUN_0059c560(void)

{
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_28 [4];
  undefined1 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  local_2c = 0xf;
  local_30 = 0;
  local_40 = 0;
  FUN_004072b0("invalid vector<T> subscript",0x1b);
  FUN_0062423e();
  local_28[0] = std::logic_error::vftable;
  local_4 = 0xf;
  local_8 = 0;
  local_18 = 0;
  FUN_00407150(local_44,0,0xffffffff);
  local_28[0] = std::out_of_range::vftable;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_28,&DAT_00856fec);
}

