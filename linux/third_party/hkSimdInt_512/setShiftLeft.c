// hkSimdInt<512>::setShiftLeft(hkSimdInt<512> const&, int)  Linux 0x1146cf0

/* hkSimdInt<512>::setShiftLeft(hkSimdInt<512> const&, int) */

void __thiscall hkSimdInt<512>::setShiftLeft(hkSimdInt<512> *this,hkSimdInt *param_1,int param_2)

{
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  hkSimdInt local_38 [16];
  undefined1 local_28 [16];
  
  local_38 = *(hkSimdInt (*) [16])(param_1 + 0x20);
  local_28 = *(undefined1 (*) [16])(param_1 + 0x30);
  local_58 = *(undefined8 *)param_1;
  local_50 = *(undefined8 *)(param_1 + 8);
  local_48 = *(undefined8 *)(param_1 + 0x10);
  local_40 = *(undefined8 *)(param_1 + 0x18);
  if (0x100 < param_2) {
    param_2 = param_2 + -0x100;
    local_28 = (undefined1  [16])0x0;
    local_38[0] = (hkSimdInt)0x0;
    local_38[1] = (hkSimdInt)0x0;
    local_38[2] = (hkSimdInt)0x0;
    local_38[3] = (hkSimdInt)0x0;
    local_38[4] = (hkSimdInt)0x0;
    local_38[5] = (hkSimdInt)0x0;
    local_38[6] = (hkSimdInt)0x0;
    local_38[7] = (hkSimdInt)0x0;
    local_38[8] = (hkSimdInt)0x0;
    local_38[9] = (hkSimdInt)0x0;
    local_38[10] = (hkSimdInt)0x0;
    local_38[0xb] = (hkSimdInt)0x0;
    local_38[0xc] = (hkSimdInt)0x0;
    local_38[0xd] = (hkSimdInt)0x0;
    local_38[0xe] = (hkSimdInt)0x0;
    local_38[0xf] = (hkSimdInt)0x0;
    local_58 = *(undefined8 *)(param_1 + 0x20);
    local_50 = *(undefined8 *)(param_1 + 0x28);
    local_48 = *(undefined8 *)(param_1 + 0x30);
    local_40 = *(undefined8 *)(param_1 + 0x38);
  }
  hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_98,(hkSimdInt *)&local_58,param_2);
  hkSimdInt<256>::setShiftRight((hkSimdInt<256> *)&local_78,local_38,0x100 - param_2);
  *(ulong *)(this + 0x10) = local_88 | local_68;
  *(ulong *)(this + 0x18) = uStack_80 | uStack_60;
  *(ulong *)this = local_98 | local_78;
  *(ulong *)(this + 8) = uStack_90 | uStack_70;
  hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)(this + 0x20),local_38,param_2);
  return;
}

