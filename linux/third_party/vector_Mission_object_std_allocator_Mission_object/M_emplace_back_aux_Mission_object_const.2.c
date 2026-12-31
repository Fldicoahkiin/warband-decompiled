// void std::vector<Mission_object, std::allocator<Mission_object>>::_M_emplace_back_aux<Mission_object const&>(Mission_object const&)  Linux 0xf26160

/* void std::vector<Mission_object, std::allocator<Mission_object>
   >::_M_emplace_back_aux<Mission_object const&>(Mission_object const&) */

void __thiscall
std::vector<Mission_object,std::allocator<Mission_object>>::
_M_emplace_back_aux<Mission_object_const&>
          (vector<Mission_object,std::allocator<Mission_object>> *this,Mission_object *param_1)

{
  Mission_object MVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *__dest;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  size_t sVar14;
  undefined8 *puVar15;
  undefined8 *local_48;
  ulong local_40;
  
  puVar15 = *(undefined8 **)(this + 8);
  puVar11 = *(undefined8 **)this;
  lVar9 = (long)puVar15 - (long)puVar11;
  lVar8 = lVar9 >> 3;
  if (lVar8 * 0x66fd0eb66fd0eb67 == 0) {
    uVar13 = 0x2b8;
    local_40 = 1;
  }
  else {
    local_40 = lVar8 * -0x3205e293205e2932;
    if (local_40 < (ulong)(lVar8 * 0x66fd0eb66fd0eb67)) {
      uVar13 = 0xffffffffffffff00;
      local_40 = 0x5e293205e29320;
    }
    else if (local_40 < 0x5e293205e29321) {
      if (local_40 == 0) {
        local_40 = 0;
        local_48 = (undefined8 *)0x0;
        goto LAB_00f261e0;
      }
      uVar13 = lVar8 * 0x10;
    }
    else {
      uVar13 = 0xffffffffffffff00;
      local_40 = 0x5e293205e29320;
    }
  }
  local_48 = ::operator_new(uVar13);
  puVar15 = *(undefined8 **)(this + 8);
  puVar11 = *(undefined8 **)this;
  lVar9 = (long)puVar15 - (long)puVar11;
LAB_00f261e0:
  puVar10 = (undefined8 *)(lVar9 + (long)local_48);
  if (puVar10 != (undefined8 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    *puVar10 = &PTR__Mission_object_0141f360;
    *(undefined4 *)(puVar10 + 1) = uVar3;
    *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(param_1 + 0x18);
    *(undefined8 *)((long)puVar10 + 0x1c) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)((long)puVar10 + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)((long)puVar10 + 0x2c) = *(undefined8 *)(param_1 + 0x2c);
    *(undefined8 *)((long)puVar10 + 0x34) = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)((long)puVar10 + 0x3c) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)((long)puVar10 + 0x44) = *(undefined8 *)(param_1 + 0x44);
    *(undefined8 *)((long)puVar10 + 0x4c) = *(undefined8 *)(param_1 + 0x4c);
    *(undefined8 *)((long)puVar10 + 0x54) = *(undefined8 *)(param_1 + 0x54);
    *(undefined8 *)((long)puVar10 + 0x5c) = *(undefined8 *)(param_1 + 0x5c);
    *(undefined8 *)((long)puVar10 + 100) = *(undefined8 *)(param_1 + 100);
    *(undefined8 *)((long)puVar10 + 0x6c) = *(undefined8 *)(param_1 + 0x6c);
    *(undefined8 *)((long)puVar10 + 0x74) = *(undefined8 *)(param_1 + 0x74);
    *(undefined8 *)((long)puVar10 + 0x7c) = *(undefined8 *)(param_1 + 0x7c);
    *(undefined8 *)((long)puVar10 + 0x84) = *(undefined8 *)(param_1 + 0x84);
    *(undefined8 *)((long)puVar10 + 0x8c) = *(undefined8 *)(param_1 + 0x8c);
    *(undefined8 *)((long)puVar10 + 0x94) = *(undefined8 *)(param_1 + 0x94);
    *(undefined8 *)((long)puVar10 + 0x9c) = *(undefined8 *)(param_1 + 0x9c);
    *(undefined8 *)((long)puVar10 + 0xa4) = *(undefined8 *)(param_1 + 0xa4);
    *(undefined8 *)((long)puVar10 + 0xac) = *(undefined8 *)(param_1 + 0xac);
    *(undefined8 *)((long)puVar10 + 0xb4) = *(undefined8 *)(param_1 + 0xb4);
    *(undefined8 *)((long)puVar10 + 0xbc) = *(undefined8 *)(param_1 + 0xbc);
    *(undefined8 *)((long)puVar10 + 0xc4) = *(undefined8 *)(param_1 + 0xc4);
    *(undefined8 *)((long)puVar10 + 0xcc) = *(undefined8 *)(param_1 + 0xcc);
    *(undefined8 *)((long)puVar10 + 0xd4) = *(undefined8 *)(param_1 + 0xd4);
    *(undefined8 *)((long)puVar10 + 0xdc) = *(undefined8 *)(param_1 + 0xdc);
    *(undefined8 *)((long)puVar10 + 0xe4) = *(undefined8 *)(param_1 + 0xe4);
    *(undefined8 *)((long)puVar10 + 0xec) = *(undefined8 *)(param_1 + 0xec);
    uVar5 = *(undefined8 *)(param_1 + 0x164);
    *(undefined8 *)((long)puVar10 + 0xf4) = *(undefined8 *)(param_1 + 0xf4);
    uVar6 = *(undefined8 *)(param_1 + 0xfc);
    *(undefined8 *)((long)puVar10 + 0x164) = uVar5;
    *(undefined8 *)((long)puVar10 + 0xfc) = uVar6;
    *(undefined8 *)((long)puVar10 + 0x104) = *(undefined8 *)(param_1 + 0x104);
    *(undefined8 *)((long)puVar10 + 0x10c) = *(undefined8 *)(param_1 + 0x10c);
    *(undefined8 *)((long)puVar10 + 0x114) = *(undefined8 *)(param_1 + 0x114);
    *(undefined8 *)((long)puVar10 + 0x11c) = *(undefined8 *)(param_1 + 0x11c);
    *(undefined8 *)((long)puVar10 + 0x124) = *(undefined8 *)(param_1 + 0x124);
    *(undefined8 *)((long)puVar10 + 300) = *(undefined8 *)(param_1 + 300);
    *(undefined8 *)((long)puVar10 + 0x134) = *(undefined8 *)(param_1 + 0x134);
    *(undefined8 *)((long)puVar10 + 0x13c) = *(undefined8 *)(param_1 + 0x13c);
    *(undefined8 *)((long)puVar10 + 0x144) = *(undefined8 *)(param_1 + 0x144);
    *(undefined8 *)((long)puVar10 + 0x14c) = *(undefined8 *)(param_1 + 0x14c);
    *(undefined8 *)((long)puVar10 + 0x154) = *(undefined8 *)(param_1 + 0x154);
    *(undefined8 *)((long)puVar10 + 0x15c) = *(undefined8 *)(param_1 + 0x15c);
    *(undefined4 *)((long)puVar10 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
    uVar5 = *(undefined8 *)(param_1 + 0x178);
    *(undefined4 *)(puVar10 + 0x2e) = *(undefined4 *)(param_1 + 0x170);
    uVar6 = *(undefined8 *)(param_1 + 0x180);
    *(undefined4 *)(puVar10 + 0x31) = *(undefined4 *)(param_1 + 0x188);
    puVar10[0x2f] = uVar5;
    MVar1 = param_1[0x194];
    *(undefined4 *)((long)puVar10 + 0x18c) = *(undefined4 *)(param_1 + 0x18c);
    puVar10[0x30] = uVar6;
    uVar5 = *(undefined8 *)(param_1 + 0x1a8);
    uVar3 = *(undefined4 *)(param_1 + 400);
    *(Mission_object *)((long)puVar10 + 0x194) = MVar1;
    *(undefined4 *)(puVar10 + 0x32) = uVar3;
    uVar6 = *(undefined8 *)(param_1 + 0x1a0);
    *(undefined4 *)(puVar10 + 0x33) = *(undefined4 *)(param_1 + 0x198);
    puVar10[0x35] = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x19c);
    puVar10[0x34] = uVar6;
    *(undefined4 *)((long)puVar10 + 0x19c) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x1b4);
    *(undefined4 *)(puVar10 + 0x36) = *(undefined4 *)(param_1 + 0x1b0);
    *(undefined4 *)((long)puVar10 + 0x1b4) = uVar3;
    *(undefined4 *)(puVar10 + 0x37) = *(undefined4 *)(param_1 + 0x1b8);
                    /* try { // try from 00f26547 to 00f2654b has its CatchHandler @ 00f26cdf */
    rglString::rglString((rglString *)(puVar10 + 0x38),(rglString *)(param_1 + 0x1c0));
    uVar4 = *(undefined4 *)(param_1 + 600);
    pvVar7 = *(void **)(param_1 + 0x298);
    lVar8 = *(long *)(param_1 + 0x2a0);
    uVar5 = *(undefined8 *)(param_1 + 0x290);
    uVar3 = *(undefined4 *)(param_1 + 0x260);
    puVar10[0x53] = 0;
    *(undefined4 *)(puVar10 + 0x4b) = uVar4;
    uVar4 = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(puVar10 + 0x4c) = uVar3;
    uVar13 = lVar8 - (long)pvVar7;
    uVar3 = *(undefined4 *)(param_1 + 0x264);
    puVar10[0x52] = uVar5;
    *(undefined4 *)((long)puVar10 + 0x264) = uVar3;
    *(undefined4 *)((long)puVar10 + 0x25c) = uVar4;
    uVar5 = *(undefined8 *)(param_1 + 0x268);
    *(undefined4 *)(puVar10 + 0x4e) = *(undefined4 *)(param_1 + 0x270);
    puVar10[0x54] = 0;
    puVar10[0x55] = 0;
    puVar10[0x4d] = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x278);
    *(undefined4 *)((long)puVar10 + 0x274) = *(undefined4 *)(param_1 + 0x274);
    *(undefined4 *)(puVar10 + 0x4f) = uVar3;
    *(undefined4 *)((long)puVar10 + 0x27c) = *(undefined4 *)(param_1 + 0x27c);
    *(Mission_object *)(puVar10 + 0x50) = param_1[0x280];
    puVar10[0x51] = *(undefined8 *)(param_1 + 0x288);
    if ((long)uVar13 >> 3 == 0) {
      __dest = (void *)0x0;
      lVar8 = 0;
      sVar14 = uVar13;
    }
    else {
      if (0x1fffffffffffffff < (ulong)((long)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f26cda to 00f26cde has its CatchHandler @ 00f26c2d */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00f26665 to 00f26669 has its CatchHandler @ 00f26c2d */
      __dest = ::operator_new(uVar13);
      pvVar7 = *(void **)(param_1 + 0x298);
      lVar8 = *(long *)(param_1 + 0x2a0) - (long)pvVar7 >> 3;
      sVar14 = *(long *)(param_1 + 0x2a0) - (long)pvVar7;
    }
    puVar10[0x53] = __dest;
    puVar10[0x54] = __dest;
    puVar10[0x55] = uVar13 + (long)__dest;
    if (lVar8 != 0) {
      __dest = memmove(__dest,pvVar7,sVar14);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2b0);
    puVar10[0x54] = (long)__dest + sVar14;
    *(undefined4 *)(puVar10 + 0x56) = uVar3;
    puVar15 = *(undefined8 **)(this + 8);
    puVar11 = *(undefined8 **)this;
  }
  if (puVar15 == puVar11) {
    puVar10 = local_48 + 0x57;
  }
  else {
    puVar12 = local_48;
    do {
      puVar10 = puVar12;
      if (puVar10 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar11 + 1);
        *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar11 + 0xc);
        uVar3 = *(undefined4 *)(puVar11 + 2);
        *puVar10 = &PTR__Mission_object_0141f360;
        *(undefined4 *)(puVar10 + 2) = uVar3;
        *(undefined4 *)((long)puVar10 + 0x14) = *(undefined4 *)((long)puVar11 + 0x14);
        *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar11 + 3);
        *(undefined8 *)((long)puVar10 + 0x1c) = *(undefined8 *)((long)puVar11 + 0x1c);
        *(undefined8 *)((long)puVar10 + 0x24) = *(undefined8 *)((long)puVar11 + 0x24);
        *(undefined8 *)((long)puVar10 + 0x2c) = *(undefined8 *)((long)puVar11 + 0x2c);
        *(undefined8 *)((long)puVar10 + 0x34) = *(undefined8 *)((long)puVar11 + 0x34);
        *(undefined8 *)((long)puVar10 + 0x3c) = *(undefined8 *)((long)puVar11 + 0x3c);
        *(undefined8 *)((long)puVar10 + 0x44) = *(undefined8 *)((long)puVar11 + 0x44);
        *(undefined8 *)((long)puVar10 + 0x4c) = *(undefined8 *)((long)puVar11 + 0x4c);
        *(undefined8 *)((long)puVar10 + 0x54) = *(undefined8 *)((long)puVar11 + 0x54);
        *(undefined8 *)((long)puVar10 + 0x5c) = *(undefined8 *)((long)puVar11 + 0x5c);
        *(undefined8 *)((long)puVar10 + 100) = *(undefined8 *)((long)puVar11 + 100);
        *(undefined8 *)((long)puVar10 + 0x6c) = *(undefined8 *)((long)puVar11 + 0x6c);
        *(undefined8 *)((long)puVar10 + 0x74) = *(undefined8 *)((long)puVar11 + 0x74);
        *(undefined8 *)((long)puVar10 + 0x7c) = *(undefined8 *)((long)puVar11 + 0x7c);
        *(undefined8 *)((long)puVar10 + 0x84) = *(undefined8 *)((long)puVar11 + 0x84);
        *(undefined8 *)((long)puVar10 + 0x8c) = *(undefined8 *)((long)puVar11 + 0x8c);
        *(undefined8 *)((long)puVar10 + 0x94) = *(undefined8 *)((long)puVar11 + 0x94);
        *(undefined8 *)((long)puVar10 + 0x9c) = *(undefined8 *)((long)puVar11 + 0x9c);
        *(undefined8 *)((long)puVar10 + 0xa4) = *(undefined8 *)((long)puVar11 + 0xa4);
        *(undefined8 *)((long)puVar10 + 0xac) = *(undefined8 *)((long)puVar11 + 0xac);
        *(undefined8 *)((long)puVar10 + 0xb4) = *(undefined8 *)((long)puVar11 + 0xb4);
        *(undefined8 *)((long)puVar10 + 0xbc) = *(undefined8 *)((long)puVar11 + 0xbc);
        *(undefined8 *)((long)puVar10 + 0xc4) = *(undefined8 *)((long)puVar11 + 0xc4);
        *(undefined8 *)((long)puVar10 + 0xcc) = *(undefined8 *)((long)puVar11 + 0xcc);
        *(undefined8 *)((long)puVar10 + 0xd4) = *(undefined8 *)((long)puVar11 + 0xd4);
        *(undefined8 *)((long)puVar10 + 0xdc) = *(undefined8 *)((long)puVar11 + 0xdc);
        *(undefined8 *)((long)puVar10 + 0xe4) = *(undefined8 *)((long)puVar11 + 0xe4);
        *(undefined8 *)((long)puVar10 + 0xec) = *(undefined8 *)((long)puVar11 + 0xec);
        *(undefined8 *)((long)puVar10 + 0xf4) = *(undefined8 *)((long)puVar11 + 0xf4);
        *(undefined8 *)((long)puVar10 + 0xfc) = *(undefined8 *)((long)puVar11 + 0xfc);
        *(undefined8 *)((long)puVar10 + 0x104) = *(undefined8 *)((long)puVar11 + 0x104);
        *(undefined8 *)((long)puVar10 + 0x10c) = *(undefined8 *)((long)puVar11 + 0x10c);
        *(undefined8 *)((long)puVar10 + 0x114) = *(undefined8 *)((long)puVar11 + 0x114);
        *(undefined8 *)((long)puVar10 + 0x11c) = *(undefined8 *)((long)puVar11 + 0x11c);
        *(undefined8 *)((long)puVar10 + 0x124) = *(undefined8 *)((long)puVar11 + 0x124);
        *(undefined8 *)((long)puVar10 + 300) = *(undefined8 *)((long)puVar11 + 300);
        *(undefined8 *)((long)puVar10 + 0x134) = *(undefined8 *)((long)puVar11 + 0x134);
        *(undefined8 *)((long)puVar10 + 0x13c) = *(undefined8 *)((long)puVar11 + 0x13c);
        *(undefined8 *)((long)puVar10 + 0x144) = *(undefined8 *)((long)puVar11 + 0x144);
        *(undefined8 *)((long)puVar10 + 0x14c) = *(undefined8 *)((long)puVar11 + 0x14c);
        *(undefined8 *)((long)puVar10 + 0x154) = *(undefined8 *)((long)puVar11 + 0x154);
        uVar5 = *(undefined8 *)((long)puVar11 + 0x164);
        *(undefined8 *)((long)puVar10 + 0x15c) = *(undefined8 *)((long)puVar11 + 0x15c);
        uVar3 = *(undefined4 *)((long)puVar11 + 0x16c);
        *(undefined8 *)((long)puVar10 + 0x164) = uVar5;
        *(undefined4 *)((long)puVar10 + 0x16c) = uVar3;
        *(undefined4 *)(puVar10 + 0x2e) = *(undefined4 *)(puVar11 + 0x2e);
        uVar5 = puVar11[0x2f];
        uVar6 = puVar11[0x30];
        *(undefined4 *)(puVar10 + 0x31) = *(undefined4 *)(puVar11 + 0x31);
        puVar10[0x2f] = uVar5;
        uVar2 = *(undefined1 *)((long)puVar11 + 0x194);
        puVar10[0x30] = uVar6;
        uVar5 = puVar11[0x35];
        *(undefined4 *)((long)puVar10 + 0x18c) = *(undefined4 *)((long)puVar11 + 0x18c);
        *(undefined4 *)(puVar10 + 0x32) = *(undefined4 *)(puVar11 + 0x32);
        *(undefined1 *)((long)puVar10 + 0x194) = uVar2;
        uVar6 = puVar11[0x34];
        *(undefined4 *)(puVar10 + 0x33) = *(undefined4 *)(puVar11 + 0x33);
        uVar3 = *(undefined4 *)((long)puVar11 + 0x19c);
        puVar10[0x34] = uVar6;
        puVar10[0x35] = uVar5;
        *(undefined4 *)((long)puVar10 + 0x19c) = uVar3;
        uVar3 = *(undefined4 *)((long)puVar11 + 0x1b4);
        *(undefined4 *)(puVar10 + 0x36) = *(undefined4 *)(puVar11 + 0x36);
        *(undefined4 *)((long)puVar10 + 0x1b4) = uVar3;
        *(undefined4 *)(puVar10 + 0x37) = *(undefined4 *)(puVar11 + 0x37);
                    /* try { // try from 00f26a0e to 00f26a12 has its CatchHandler @ 00f26d01 */
        rglString::rglString((rglString *)(puVar10 + 0x38),(rglString *)(puVar11 + 0x38));
        uVar3 = *(undefined4 *)(puVar11 + 0x4c);
        pvVar7 = (void *)0x0;
        *(undefined4 *)(puVar10 + 0x4b) = *(undefined4 *)(puVar11 + 0x4b);
        uVar4 = *(undefined4 *)((long)puVar11 + 0x25c);
        *(undefined4 *)(puVar10 + 0x4c) = uVar3;
        uVar3 = *(undefined4 *)((long)puVar11 + 0x264);
        *(undefined4 *)((long)puVar10 + 0x25c) = uVar4;
        uVar5 = puVar11[0x4d];
        *(undefined4 *)((long)puVar10 + 0x264) = uVar3;
        uVar3 = *(undefined4 *)(puVar11 + 0x4e);
        puVar10[0x4d] = uVar5;
        uVar4 = *(undefined4 *)(puVar11 + 0x4f);
        *(undefined4 *)(puVar10 + 0x4e) = uVar3;
        uVar13 = puVar11[0x54] - puVar11[0x53];
        uVar3 = *(undefined4 *)((long)puVar11 + 0x274);
        *(undefined4 *)(puVar10 + 0x4f) = uVar4;
        uVar4 = *(undefined4 *)((long)puVar11 + 0x27c);
        *(undefined4 *)((long)puVar10 + 0x274) = uVar3;
        *(undefined4 *)((long)puVar10 + 0x27c) = uVar4;
        uVar5 = puVar11[0x52];
        *(undefined1 *)(puVar10 + 0x50) = *(undefined1 *)(puVar11 + 0x50);
        uVar6 = puVar11[0x51];
        puVar10[0x52] = uVar5;
        puVar10[0x53] = 0;
        puVar10[0x54] = 0;
        puVar10[0x55] = 0;
        puVar10[0x51] = uVar6;
        if ((long)uVar13 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f26b03 to 00f26c27 has its CatchHandler @ 00f26c28 */
          pvVar7 = ::operator_new(uVar13);
        }
        puVar10[0x53] = pvVar7;
        puVar10[0x54] = pvVar7;
        puVar10[0x55] = (long)pvVar7 + uVar13;
        sVar14 = puVar11[0x54] - (long)puVar11[0x53];
        if ((long)sVar14 >> 3 != 0) {
          pvVar7 = memmove(pvVar7,(void *)puVar11[0x53],sVar14);
        }
        uVar3 = *(undefined4 *)(puVar11 + 0x56);
        puVar10[0x54] = sVar14 + (long)pvVar7;
        *(undefined4 *)(puVar10 + 0x56) = uVar3;
      }
      puVar11 = puVar11 + 0x57;
      puVar12 = puVar10 + 0x57;
    } while (puVar15 != puVar11);
    puVar10 = puVar10 + 0xae;
    puVar15 = *(undefined8 **)(this + 8);
    puVar11 = *(undefined8 **)this;
    if (puVar15 != *(undefined8 **)this) {
      do {
        puVar12 = puVar11 + 0x57;
        (**(code **)*puVar11)(puVar11);
        puVar11 = puVar12;
      } while (puVar15 != puVar12);
      puVar15 = *(undefined8 **)this;
    }
  }
  if (puVar15 != (undefined8 *)0x0) {
    ::operator_delete(puVar15);
  }
  *(undefined8 **)(this + 8) = puVar10;
  *(undefined8 **)this = local_48;
  *(undefined8 **)(this + 0x10) = local_48 + local_40 * 0x57;
  return;
}

