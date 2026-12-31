// hkSimdInt<128>::setShiftRight(hkSimdInt<128> const&, int)  Linux 0x1133210

/* hkSimdInt<128>::setShiftRight(hkSimdInt<128> const&, int) */

void __thiscall hkSimdInt<128>::setShiftRight(hkSimdInt<128> *this,hkSimdInt *param_1,int param_2)

{
  undefined8 local_38;
  undefined8 uStack_30;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_38 = *(undefined8 *)param_1;
  uStack_30 = *(undefined8 *)(param_1 + 8);
  local_18 = 0x4000000040;
  uStack_10 = 0x4000000040;
  local_28 = param_2;
  iStack_24 = param_2;
  iStack_20 = param_2;
  iStack_1c = param_2;
  FUN_01127500(&local_38,&local_28,&local_18);
  FUN_011278e0(&local_38,&local_28,&local_18);
  FUN_01127950(&local_38,&local_28,&local_18);
  FUN_011279c0(&local_38,&local_28,&local_18);
  FUN_01127a30(&local_38,&local_28,&local_18);
  FUN_01127ac0(&local_38,&local_28,&local_18);
  FUN_01127b50(&local_38,&local_28,&local_18);
  FUN_01127b50(&local_38,&local_28,&local_18);
  *(undefined8 *)this = local_38;
  *(undefined8 *)(this + 8) = uStack_30;
  return;
}

