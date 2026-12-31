// FUN_00ebc300  Linux 0xebc300

long FUN_00ebc300(long param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0xa8) == '\0') {
    lVar1 = Language_Manager::get_data_text
                      ((Language_Manager *)&language_manager,(rglString *)(param_1 + 0xb0));
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  return param_1 + 0x10;
}

