// hkMultiThreadCheck::accessCheckWithParent(hkMultiThreadCheck const*, hkMultiThreadCheck::AccessType, hkMultiThreadCheck const&, hkMultiThreadCheck::AccessType)  Linux 0x111d740

/* hkMultiThreadCheck::accessCheckWithParent(hkMultiThreadCheck const*,
   hkMultiThreadCheck::AccessType, hkMultiThreadCheck const&, hkMultiThreadCheck::AccessType) */

void hkMultiThreadCheck::accessCheckWithParent
               (int *param_1,int param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (iVar1 = *param_1, -1 < (short)param_1[2])) &&
     (s_criticalSection != 0)) {
    if ((iVar1 != -0x3f) && (accessCheck(param_1), param_4 <= param_2)) {
      return;
    }
    if ((((param_4 == 0) || ((short)param_1[2] < 0)) ||
        ((s_criticalSection == 0 || ((iVar1 == -0xf || (iVar1 == -0x3f)))))) ||
       ((iVar1 == -0x1f && (param_4 != 1)))) {
      accessCheck(param_3,param_4);
      return;
    }
  }
  return;
}

