// std::vector<Mission_object, std::allocator<Mission_object>>::_M_default_append(unsigned long)  Linux 0xf24620

/* std::vector<Mission_object, std::allocator<Mission_object> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<Mission_object,std::allocator<Mission_object>>::_M_default_append
          (vector<Mission_object,std::allocator<Mission_object>> *this,ulong param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  void *__dest;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  size_t __n;
  undefined8 *local_48;
  ulong local_40;
  
  if (param_1 == 0) {
    return;
  }
  puVar10 = *(undefined8 **)(this + 8);
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)puVar10 >> 3) * 0x66fd0eb66fd0eb67)) {
    do {
      uVar4 = DAT_040ff1b0;
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = &PTR__Mission_object_0141f360;
        *(undefined4 *)(puVar10 + 0x2f) = 2;
        *(undefined4 *)(puVar10 + 0x34) = 2;
        puVar10[0x30] = uVar4;
        puVar10[0x35] = uVar4;
                    /* try { // try from 00f24e00 to 00f24e04 has its CatchHandler @ 00f24fcf */
        rglString::rglString((rglString *)(puVar10 + 0x38));
        uVar4 = DAT_040ff1b0;
        *(undefined4 *)(puVar10 + 0x51) = 2;
        puVar10[0x53] = 0;
        puVar10[0x54] = 0;
        puVar10[0x55] = 0;
        *(undefined4 *)((long)puVar10 + 0x14) = 0;
        puVar10[0x52] = uVar4;
        *(undefined4 *)(puVar10 + 3) = 0xffffffff;
        *(undefined4 *)((long)puVar10 + 0x1b4) = 0;
        *(undefined4 *)(puVar10 + 0x37) = 0;
        *(undefined4 *)(puVar10 + 0x4b) = 0;
        *(undefined4 *)((long)puVar10 + 0x25c) = 0;
        puVar10[0x4d] = 0;
        *(undefined4 *)(puVar10 + 0x4f) = 0xffffffff;
        *(undefined4 *)((long)puVar10 + 0x16c) = 0xffffffff;
        *(undefined4 *)((long)puVar10 + 0xdc) = 0x3f800000;
        *(undefined4 *)(puVar10 + 0x1c) = 0;
        *(undefined4 *)((long)puVar10 + 0xe4) = 0;
        *(undefined4 *)((long)puVar10 + 0xec) = 0;
        *(undefined4 *)(puVar10 + 0x1e) = 0x3f800000;
        *(undefined4 *)((long)puVar10 + 0xf4) = 0;
        *(undefined4 *)((long)puVar10 + 0xfc) = 0;
        *(undefined4 *)(puVar10 + 0x20) = 0;
        *(undefined4 *)((long)puVar10 + 0x104) = 0x3f800000;
        *(undefined4 *)((long)puVar10 + 0x10c) = 0;
        *(undefined4 *)(puVar10 + 0x22) = 0;
        *(undefined4 *)((long)puVar10 + 0x114) = 0;
        *(undefined4 *)(puVar10 + 0x2e) = 0x3f800000;
        *(undefined4 *)((long)puVar10 + 0x15c) = 0x3f800000;
        *(undefined4 *)(puVar10 + 0x2c) = 0x3f800000;
        *(undefined4 *)((long)puVar10 + 0x164) = 0x3f800000;
        *(undefined1 *)(puVar10 + 0x50) = 0;
        *(undefined1 *)((long)puVar10 + 0x194) = 0;
        *(undefined4 *)((long)puVar10 + 0x19c) = 0;
        *(undefined4 *)(puVar10 + 0x33) = 0;
        *(undefined4 *)(puVar10 + 0x32) = 0;
        *(undefined4 *)(puVar10 + 0x56) = 0xffffffff;
      }
      puVar10 = puVar10 + 0x57;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
    *(undefined8 **)(this + 8) = puVar10;
    return;
  }
  puVar8 = *(undefined8 **)this;
  lVar6 = (long)puVar10 - (long)puVar8 >> 3;
  uVar7 = lVar6 * 0x66fd0eb66fd0eb67;
  if (lVar6 * -0x66fd0eb66fd0eb67 + 0x5e293205e29320U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  local_40 = uVar7;
  if (uVar7 <= param_1) {
    local_40 = param_1;
  }
  local_40 = local_40 + uVar7;
  if ((local_40 < 0x5e293205e29321) && (uVar7 <= local_40)) {
    if (local_40 == 0) {
      local_40 = 0;
      local_48 = (undefined8 *)0x0;
      puVar11 = local_48;
      goto joined_r0x00f246e8;
    }
    uVar7 = local_40 * 0x2b8;
  }
  else {
    uVar7 = 0xffffffffffffff00;
    local_40 = 0x5e293205e29320;
  }
  local_48 = ::operator_new(uVar7);
  puVar10 = *(undefined8 **)(this + 8);
  puVar8 = *(undefined8 **)this;
  puVar11 = local_48;
joined_r0x00f246e8:
  do {
    if (puVar8 == puVar10) {
      do {
        uVar4 = DAT_040ff1b0;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = &PTR__Mission_object_0141f360;
          *(undefined4 *)(puVar11 + 0x2f) = 2;
          *(undefined4 *)(puVar11 + 0x34) = 2;
          puVar11[0x30] = uVar4;
          puVar11[0x35] = uVar4;
                    /* try { // try from 00f24bc9 to 00f24bcd has its CatchHandler @ 00f24fd1 */
          rglString::rglString((rglString *)(puVar11 + 0x38));
          uVar4 = DAT_040ff1b0;
          *(undefined4 *)(puVar11 + 0x51) = 2;
          puVar11[0x53] = 0;
          puVar11[0x54] = 0;
          puVar11[0x55] = 0;
          *(undefined4 *)((long)puVar11 + 0x14) = 0;
          puVar11[0x52] = uVar4;
          *(undefined4 *)(puVar11 + 3) = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 0x1b4) = 0;
          *(undefined4 *)(puVar11 + 0x37) = 0;
          *(undefined4 *)(puVar11 + 0x4b) = 0;
          *(undefined4 *)((long)puVar11 + 0x25c) = 0;
          puVar11[0x4d] = 0;
          *(undefined4 *)(puVar11 + 0x4f) = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 0x16c) = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 0xdc) = 0x3f800000;
          *(undefined4 *)(puVar11 + 0x1c) = 0;
          *(undefined4 *)((long)puVar11 + 0xe4) = 0;
          *(undefined4 *)((long)puVar11 + 0xec) = 0;
          *(undefined4 *)(puVar11 + 0x1e) = 0x3f800000;
          *(undefined4 *)((long)puVar11 + 0xf4) = 0;
          *(undefined4 *)((long)puVar11 + 0xfc) = 0;
          *(undefined4 *)(puVar11 + 0x20) = 0;
          *(undefined4 *)((long)puVar11 + 0x104) = 0x3f800000;
          *(undefined4 *)((long)puVar11 + 0x10c) = 0;
          *(undefined4 *)(puVar11 + 0x22) = 0;
          *(undefined4 *)((long)puVar11 + 0x114) = 0;
          *(undefined4 *)(puVar11 + 0x2e) = 0x3f800000;
          *(undefined4 *)((long)puVar11 + 0x15c) = 0x3f800000;
          *(undefined4 *)(puVar11 + 0x2c) = 0x3f800000;
          *(undefined4 *)((long)puVar11 + 0x164) = 0x3f800000;
          *(undefined1 *)(puVar11 + 0x50) = 0;
          *(undefined1 *)((long)puVar11 + 0x194) = 0;
          *(undefined4 *)((long)puVar11 + 0x19c) = 0;
          *(undefined4 *)(puVar11 + 0x33) = 0;
          *(undefined4 *)(puVar11 + 0x32) = 0;
          *(undefined4 *)(puVar11 + 0x56) = 0xffffffff;
        }
        puVar11 = puVar11 + 0x57;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      puVar10 = *(undefined8 **)(this + 8);
      puVar8 = *(undefined8 **)this;
      if (puVar10 != *(undefined8 **)this) {
        do {
          puVar9 = puVar8 + 0x57;
          (**(code **)*puVar8)(puVar8);
          puVar8 = puVar9;
        } while (puVar10 != puVar9);
        puVar10 = *(undefined8 **)this;
      }
      if (puVar10 != (undefined8 *)0x0) {
        ::operator_delete(puVar10);
      }
      *(undefined8 **)this = local_48;
      *(undefined8 **)(this + 8) = puVar11;
      *(undefined8 **)(this + 0x10) = local_48 + local_40 * 0x57;
      return;
    }
    if (puVar11 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar8 + 1);
      *(undefined4 *)((long)puVar11 + 0xc) = *(undefined4 *)((long)puVar8 + 0xc);
      uVar2 = *(undefined4 *)(puVar8 + 2);
      *puVar11 = &PTR__Mission_object_0141f360;
      *(undefined4 *)(puVar11 + 2) = uVar2;
      *(undefined4 *)((long)puVar11 + 0x14) = *(undefined4 *)((long)puVar8 + 0x14);
      *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar8 + 3);
      *(undefined8 *)((long)puVar11 + 0x1c) = *(undefined8 *)((long)puVar8 + 0x1c);
      *(undefined8 *)((long)puVar11 + 0x24) = *(undefined8 *)((long)puVar8 + 0x24);
      *(undefined8 *)((long)puVar11 + 0x2c) = *(undefined8 *)((long)puVar8 + 0x2c);
      *(undefined8 *)((long)puVar11 + 0x34) = *(undefined8 *)((long)puVar8 + 0x34);
      *(undefined8 *)((long)puVar11 + 0x3c) = *(undefined8 *)((long)puVar8 + 0x3c);
      *(undefined8 *)((long)puVar11 + 0x44) = *(undefined8 *)((long)puVar8 + 0x44);
      *(undefined8 *)((long)puVar11 + 0x4c) = *(undefined8 *)((long)puVar8 + 0x4c);
      *(undefined8 *)((long)puVar11 + 0x54) = *(undefined8 *)((long)puVar8 + 0x54);
      *(undefined8 *)((long)puVar11 + 0x5c) = *(undefined8 *)((long)puVar8 + 0x5c);
      *(undefined8 *)((long)puVar11 + 100) = *(undefined8 *)((long)puVar8 + 100);
      *(undefined8 *)((long)puVar11 + 0x6c) = *(undefined8 *)((long)puVar8 + 0x6c);
      *(undefined8 *)((long)puVar11 + 0x74) = *(undefined8 *)((long)puVar8 + 0x74);
      *(undefined8 *)((long)puVar11 + 0x7c) = *(undefined8 *)((long)puVar8 + 0x7c);
      *(undefined8 *)((long)puVar11 + 0x84) = *(undefined8 *)((long)puVar8 + 0x84);
      *(undefined8 *)((long)puVar11 + 0x8c) = *(undefined8 *)((long)puVar8 + 0x8c);
      *(undefined8 *)((long)puVar11 + 0x94) = *(undefined8 *)((long)puVar8 + 0x94);
      *(undefined8 *)((long)puVar11 + 0x9c) = *(undefined8 *)((long)puVar8 + 0x9c);
      *(undefined8 *)((long)puVar11 + 0xa4) = *(undefined8 *)((long)puVar8 + 0xa4);
      *(undefined8 *)((long)puVar11 + 0xac) = *(undefined8 *)((long)puVar8 + 0xac);
      *(undefined8 *)((long)puVar11 + 0xb4) = *(undefined8 *)((long)puVar8 + 0xb4);
      *(undefined8 *)((long)puVar11 + 0xbc) = *(undefined8 *)((long)puVar8 + 0xbc);
      *(undefined8 *)((long)puVar11 + 0xc4) = *(undefined8 *)((long)puVar8 + 0xc4);
      *(undefined8 *)((long)puVar11 + 0xcc) = *(undefined8 *)((long)puVar8 + 0xcc);
      *(undefined8 *)((long)puVar11 + 0xd4) = *(undefined8 *)((long)puVar8 + 0xd4);
      *(undefined8 *)((long)puVar11 + 0xdc) = *(undefined8 *)((long)puVar8 + 0xdc);
      *(undefined8 *)((long)puVar11 + 0xe4) = *(undefined8 *)((long)puVar8 + 0xe4);
      *(undefined8 *)((long)puVar11 + 0xec) = *(undefined8 *)((long)puVar8 + 0xec);
      *(undefined8 *)((long)puVar11 + 0xf4) = *(undefined8 *)((long)puVar8 + 0xf4);
      *(undefined8 *)((long)puVar11 + 0xfc) = *(undefined8 *)((long)puVar8 + 0xfc);
      *(undefined8 *)((long)puVar11 + 0x104) = *(undefined8 *)((long)puVar8 + 0x104);
      *(undefined8 *)((long)puVar11 + 0x10c) = *(undefined8 *)((long)puVar8 + 0x10c);
      *(undefined8 *)((long)puVar11 + 0x114) = *(undefined8 *)((long)puVar8 + 0x114);
      *(undefined8 *)((long)puVar11 + 0x11c) = *(undefined8 *)((long)puVar8 + 0x11c);
      *(undefined8 *)((long)puVar11 + 0x124) = *(undefined8 *)((long)puVar8 + 0x124);
      *(undefined8 *)((long)puVar11 + 300) = *(undefined8 *)((long)puVar8 + 300);
      *(undefined8 *)((long)puVar11 + 0x134) = *(undefined8 *)((long)puVar8 + 0x134);
      *(undefined8 *)((long)puVar11 + 0x13c) = *(undefined8 *)((long)puVar8 + 0x13c);
      *(undefined8 *)((long)puVar11 + 0x144) = *(undefined8 *)((long)puVar8 + 0x144);
      *(undefined8 *)((long)puVar11 + 0x14c) = *(undefined8 *)((long)puVar8 + 0x14c);
      *(undefined8 *)((long)puVar11 + 0x154) = *(undefined8 *)((long)puVar8 + 0x154);
      uVar4 = *(undefined8 *)((long)puVar8 + 0x164);
      *(undefined8 *)((long)puVar11 + 0x15c) = *(undefined8 *)((long)puVar8 + 0x15c);
      uVar2 = *(undefined4 *)((long)puVar8 + 0x16c);
      *(undefined8 *)((long)puVar11 + 0x164) = uVar4;
      *(undefined4 *)((long)puVar11 + 0x16c) = uVar2;
      *(undefined4 *)(puVar11 + 0x2e) = *(undefined4 *)(puVar8 + 0x2e);
      uVar4 = puVar8[0x2f];
      uVar5 = puVar8[0x30];
      *(undefined4 *)(puVar11 + 0x31) = *(undefined4 *)(puVar8 + 0x31);
      puVar11[0x2f] = uVar4;
      uVar1 = *(undefined1 *)((long)puVar8 + 0x194);
      puVar11[0x30] = uVar5;
      uVar4 = puVar8[0x35];
      *(undefined4 *)((long)puVar11 + 0x18c) = *(undefined4 *)((long)puVar8 + 0x18c);
      *(undefined4 *)(puVar11 + 0x32) = *(undefined4 *)(puVar8 + 0x32);
      *(undefined1 *)((long)puVar11 + 0x194) = uVar1;
      uVar5 = puVar8[0x34];
      *(undefined4 *)(puVar11 + 0x33) = *(undefined4 *)(puVar8 + 0x33);
      uVar2 = *(undefined4 *)((long)puVar8 + 0x19c);
      puVar11[0x34] = uVar5;
      puVar11[0x35] = uVar4;
      *(undefined4 *)((long)puVar11 + 0x19c) = uVar2;
      uVar2 = *(undefined4 *)((long)puVar8 + 0x1b4);
      *(undefined4 *)(puVar11 + 0x36) = *(undefined4 *)(puVar8 + 0x36);
      *(undefined4 *)((long)puVar11 + 0x1b4) = uVar2;
      *(undefined4 *)(puVar11 + 0x37) = *(undefined4 *)(puVar8 + 0x37);
                    /* try { // try from 00f24a06 to 00f24a0a has its CatchHandler @ 00f24fd3 */
      rglString::rglString((rglString *)(puVar11 + 0x38),(rglString *)(puVar8 + 0x38));
      uVar2 = *(undefined4 *)(puVar8 + 0x4c);
      __dest = (void *)0x0;
      *(undefined4 *)(puVar11 + 0x4b) = *(undefined4 *)(puVar8 + 0x4b);
      uVar3 = *(undefined4 *)((long)puVar8 + 0x25c);
      *(undefined4 *)(puVar11 + 0x4c) = uVar2;
      uVar2 = *(undefined4 *)((long)puVar8 + 0x264);
      *(undefined4 *)((long)puVar11 + 0x25c) = uVar3;
      uVar4 = puVar8[0x4d];
      *(undefined4 *)((long)puVar11 + 0x264) = uVar2;
      uVar2 = *(undefined4 *)(puVar8 + 0x4e);
      puVar11[0x4d] = uVar4;
      uVar3 = *(undefined4 *)(puVar8 + 0x4f);
      *(undefined4 *)(puVar11 + 0x4e) = uVar2;
      uVar7 = puVar8[0x54] - puVar8[0x53];
      uVar2 = *(undefined4 *)((long)puVar8 + 0x274);
      *(undefined4 *)(puVar11 + 0x4f) = uVar3;
      uVar3 = *(undefined4 *)((long)puVar8 + 0x27c);
      *(undefined4 *)((long)puVar11 + 0x274) = uVar2;
      *(undefined4 *)((long)puVar11 + 0x27c) = uVar3;
      uVar4 = puVar8[0x52];
      *(undefined1 *)(puVar11 + 0x50) = *(undefined1 *)(puVar8 + 0x50);
      uVar5 = puVar8[0x51];
      puVar11[0x52] = uVar4;
      puVar11[0x53] = 0;
      puVar11[0x54] = 0;
      puVar11[0x55] = 0;
      puVar11[0x51] = uVar5;
      if ((long)uVar7 >> 3 != 0) {
        if (0x1fffffffffffffff < (ulong)((long)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f24fc5 to 00f24fc9 has its CatchHandler @ 00f24fca */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f24b05 to 00f24b09 has its CatchHandler @ 00f24fca */
        __dest = ::operator_new(uVar7);
      }
      puVar11[0x53] = __dest;
      puVar11[0x54] = __dest;
      puVar11[0x55] = (long)__dest + uVar7;
      __n = puVar8[0x54] - (long)puVar8[0x53];
      if ((long)__n >> 3 != 0) {
        __dest = memmove(__dest,(void *)puVar8[0x53],__n);
      }
      uVar2 = *(undefined4 *)(puVar8 + 0x56);
      puVar11[0x54] = __n + (long)__dest;
      *(undefined4 *)(puVar11 + 0x56) = uVar2;
    }
    puVar8 = puVar8 + 0x57;
    puVar11 = puVar11 + 0x57;
  } while( true );
}

