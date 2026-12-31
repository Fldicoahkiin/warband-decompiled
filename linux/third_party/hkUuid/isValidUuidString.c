// hkUuid::isValidUuidString(char const*)  Linux 0x11218d0

/* hkUuid::isValidUuidString(char const*) */

bool hkUuid::isValidUuidString(char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = hkString::strLen(param_1);
  if (((((int)uVar2 == 0x24) && (iVar1 = isxdigit((int)*param_1), iVar1 != 0)) &&
      (iVar1 = isxdigit((int)param_1[1]), iVar1 != 0)) &&
     (((((iVar1 = isxdigit((int)param_1[2]), iVar1 != 0 &&
         (iVar1 = isxdigit((int)param_1[3]), iVar1 != 0)) &&
        ((iVar1 = isxdigit((int)param_1[4]), iVar1 != 0 &&
         ((iVar1 = isxdigit((int)param_1[5]), iVar1 != 0 &&
          (iVar1 = isxdigit((int)param_1[6]), iVar1 != 0)))))) &&
       (iVar1 = isxdigit((int)param_1[7]), iVar1 != 0)) &&
      ((((param_1[8] == '-' && (iVar1 = isxdigit((int)param_1[9]), iVar1 != 0)) &&
        (iVar1 = isxdigit((int)param_1[10]), iVar1 != 0)) &&
       ((iVar1 = isxdigit((int)param_1[0xb]), iVar1 != 0 &&
        (iVar1 = isxdigit((int)param_1[0xc]), iVar1 != 0)))))))) {
    if (param_1[0xd] != '-') {
      return false;
    }
    iVar1 = isxdigit((int)param_1[0xe]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = isxdigit((int)param_1[0xf]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = isxdigit((int)param_1[0x10]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = isxdigit((int)param_1[0x11]);
    if (iVar1 == 0) {
      return false;
    }
    if (param_1[0x12] != '-') {
      return false;
    }
    iVar1 = isxdigit((int)param_1[0x13]);
    if (((iVar1 != 0) && (iVar1 = isxdigit((int)param_1[0x14]), iVar1 != 0)) &&
       ((iVar1 = isxdigit((int)param_1[0x15]), iVar1 != 0 &&
        (iVar1 = isxdigit((int)param_1[0x16]), iVar1 != 0)))) {
      if (param_1[0x17] != '-') {
        return false;
      }
      iVar1 = isxdigit((int)param_1[0x18]);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = isxdigit((int)param_1[0x19]);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = isxdigit((int)param_1[0x1a]);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = isxdigit((int)param_1[0x1b]);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = isxdigit((int)param_1[0x1c]);
      if ((((iVar1 != 0) && (iVar1 = isxdigit((int)param_1[0x1d]), iVar1 != 0)) &&
          (iVar1 = isxdigit((int)param_1[0x1e]), iVar1 != 0)) &&
         (((iVar1 = isxdigit((int)param_1[0x1f]), iVar1 != 0 &&
           (iVar1 = isxdigit((int)param_1[0x20]), iVar1 != 0)) &&
          ((iVar1 = isxdigit((int)param_1[0x21]), iVar1 != 0 &&
           (iVar1 = isxdigit((int)param_1[0x22]), iVar1 != 0)))))) {
        iVar1 = isxdigit((int)param_1[0x23]);
        return iVar1 != 0;
      }
    }
  }
  return false;
}

