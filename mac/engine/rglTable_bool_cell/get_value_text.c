// rglTable_bool_cell::get_value_text() const  macOS 0x1009558b6

undefined8 FUN_1009558b6(undefined8 param_1,long param_2)

{
  char *pcVar1;
  
  if (*(char *)(param_2 + 0x314) == '\0') {
    pcVar1 = "";
  }
  else {
    pcVar1 = "X";
  }
  FUN_100ab16ee(param_1,pcVar1);
  return param_1;
}

