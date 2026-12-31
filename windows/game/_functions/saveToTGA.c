// saveToTGA(int*, hkOstream&, int, int)  Windows 0x649690

undefined4 FUN_00649690(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 local_14 [2];
  undefined1 local_12;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  _memset(local_14,0,0x12);
  local_12 = 2;
  local_6 = (undefined2)param_4;
  local_8 = (undefined2)param_3;
  local_4 = CONCAT31(local_4._1_3_,0x20);
  FUN_006518b0(local_14,0x12);
  FUN_006518b0(local_4,param_3 * param_4 * 4);
  return 1;
}

