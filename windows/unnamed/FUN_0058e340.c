// FUN_0058e340  Windows 0x58e340

void FUN_0058e340(char *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    builtin_strncpy(param_1,"Size x",7);
    return;
  case 1:
    builtin_strncpy(param_1,"Size y",7);
    return;
  case 2:
    builtin_strncpy(param_1,"Hill height",0xc);
    return;
  case 3:
    builtin_strncpy(param_1,"Valley",7);
    return;
  case 4:
    builtin_strncpy(param_1,"Ruggedness",0xb);
    return;
  case 5:
    builtin_strncpy(param_1,"Vegetation",0xb);
    return;
  default:
    builtin_strncpy(param_1,"unknown",8);
    return;
  }
}

