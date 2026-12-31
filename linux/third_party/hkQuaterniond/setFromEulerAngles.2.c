// hkQuaterniond::setFromEulerAngles(double, double, double)  Linux 0x1396080

/* hkQuaterniond::setFromEulerAngles(double, double, double) */

void __thiscall
hkQuaterniond::setFromEulerAngles(hkQuaterniond *this,double param_1,double param_2,double param_3)

{
  double local_38;
  double dStack_30;
  double local_28;
  double dStack_20;
  double local_18;
  double dStack_10;
  
  local_38 = param_1;
  dStack_30 = param_1;
  local_28 = param_2;
  dStack_20 = param_2;
  local_18 = param_3;
  dStack_10 = param_3;
  setFromEulerAngles(this,(hkSimdDouble64 *)&local_38,(hkSimdDouble64 *)&local_28,
                     (hkSimdDouble64 *)&local_18);
  return;
}

