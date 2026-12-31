// get_command_state_with_command(rglString const&)  Linux 0xec2ca0

/* get_command_state_with_command(rglString const&) */

undefined8 get_command_state_with_command(rglString *param_1)

{
  char cVar1;
  
  cVar1 = rglString::operator==(param_1,"-s");
  if (cVar1 == '\0') {
    cVar1 = rglString::operator==(param_1,"-S");
    if (cVar1 == '\0') {
      cVar1 = rglString::operator==(param_1,"-n");
      if (cVar1 == '\0') {
        cVar1 = rglString::operator==(param_1,"-N");
        if (cVar1 == '\0') {
          cVar1 = rglString::operator==(param_1,"-p");
          if (cVar1 == '\0') {
            cVar1 = rglString::operator==(param_1,"-P");
            if (cVar1 == '\0') {
              cVar1 = rglString::operator==(param_1,"-m");
              if (cVar1 == '\0') {
                cVar1 = rglString::operator==(param_1,"-M");
                if (cVar1 == '\0') {
                  return 0;
                }
              }
              return 4;
            }
          }
          return 3;
        }
      }
      return 2;
    }
  }
  return 1;
}

