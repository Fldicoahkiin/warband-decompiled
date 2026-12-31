// get_final_node_name(bool, int, bool)  Windows 0x42b300

undefined4 FUN_0042b300(undefined4 param_1,char param_2,int param_3,char param_4)

{
  FUN_00452e60("postFX_final_");
  FUN_00453220((param_2 != '\0') + '0');
  FUN_00453220(0x5f);
  FUN_00453220((char)param_3 + '0');
  FUN_00453220(0x5f);
  if (param_3 == 0) {
    FUN_00453220(0x30);
    return param_1;
  }
  FUN_00453220((param_4 != '\0') + '0');
  return param_1;
}

