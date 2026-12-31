// hkVariantDataUtil::setInt(hkClassMember::Type, void*, long)  Linux 0x1103b50

/* hkVariantDataUtil::setInt(hkClassMember::Type, void*, long) */

void hkVariantDataUtil::setInt(undefined4 param_1,long *param_2,long param_3)

{
  switch(param_1) {
  case 1:
    *(bool *)param_2 = param_3 != 0;
    return;
  case 2:
  case 3:
  case 4:
    *(char *)param_2 = (char)param_3;
    return;
  case 5:
  case 6:
    *(short *)param_2 = (short)param_3;
    return;
  case 7:
  case 8:
    *(int *)param_2 = (int)param_3;
    return;
  case 9:
  case 10:
  case 0x1e:
    *param_2 = param_3;
  }
  return;
}

