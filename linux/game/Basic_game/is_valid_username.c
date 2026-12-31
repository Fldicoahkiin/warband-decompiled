// Basic_game::is_valid_username(rglString const&)  Linux 0x10d8f50

/* Basic_game::is_valid_username(rglString const&) */

undefined8 __thiscall Basic_game::is_valid_username(Basic_game *this,rglString *param_1)

{
  char *pcVar1;
  uint uVar2;
  
  if (0x31 < *(int *)(param_1 + 0x14)) {
    return 0;
  }
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      pcVar1 = (char *)rglString::operator[](param_1,uVar2);
      if (((((*pcVar1 < 'a') ||
            (pcVar1 = (char *)rglString::operator[](param_1,uVar2), 'z' < *pcVar1)) &&
           ((pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 < 'A' ||
            (pcVar1 = (char *)rglString::operator[](param_1,uVar2), 'Z' < *pcVar1)))) &&
          (((((pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 < '0' ||
              (pcVar1 = (char *)rglString::operator[](param_1,uVar2), '9' < *pcVar1)) &&
             (pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != '_')) &&
            ((pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != '[' &&
             (pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != ']')))) &&
           (pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != '*')))) &&
         ((pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != '-' &&
          (pcVar1 = (char *)rglString::operator[](param_1,uVar2), *pcVar1 != '~')))) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(param_1 + 0x14));
  }
  return 1;
}

