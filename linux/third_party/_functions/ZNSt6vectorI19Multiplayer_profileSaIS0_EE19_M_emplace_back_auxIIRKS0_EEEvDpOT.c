// __ZNSt6vectorI19Multiplayer_profileSaIS0_EE19_M_emplace_back_auxIIRKS0_EEEvDpOT_  Linux 0xe8dc00

/* void std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>
   >::_M_emplace_back_aux<Multiplayer_profile const&>(Multiplayer_profile const&) */

void __thiscall
std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::
_M_emplace_back_aux<Multiplayer_profile_const&>
          (vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *this,
          Multiplayer_profile *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  long lVar3;
  rglString *prVar4;
  ulong uVar5;
  rglString *prVar6;
  rglString *prVar7;
  rglString *prVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  rglString *local_80;
  rglString *local_70;
  rglString *local_68;
  rglString *local_60;
  rglString *local_58;
  rglString *local_50;
  ulong local_40;
  
  local_58 = *(rglString **)(this + 8);
  local_70 = *(rglString **)this;
  lVar3 = (long)local_58 - (long)local_70;
  lVar9 = lVar3 >> 3;
  if (lVar9 * -0x5075075075075075 == 0) {
    uVar10 = 0x118;
    local_40 = 1;
  }
  else {
    local_40 = lVar9 * 0x5f15f15f15f15f16;
    if (local_40 < (ulong)(lVar9 * -0x5075075075075075)) {
      uVar10 = 0xfffffffffffffff0;
      local_40 = 0xea0ea0ea0ea0ea;
    }
    else if (local_40 < 0xea0ea0ea0ea0eb) {
      if (local_40 == 0) {
        local_40 = 0;
        local_50 = (rglString *)0x0;
        goto LAB_00e8dc86;
      }
      uVar10 = lVar9 * 0x10;
    }
    else {
      uVar10 = 0xfffffffffffffff0;
      local_40 = 0xea0ea0ea0ea0ea;
    }
  }
  local_50 = ::operator_new(uVar10);
  local_70 = *(rglString **)this;
  local_58 = *(rglString **)(this + 8);
  lVar3 = (long)local_58 - (long)local_70;
LAB_00e8dc86:
  prVar4 = local_50 + lVar3;
  if (prVar4 != (rglString *)0x0) {
                    /* try { // try from 00e8dca4 to 00e8dca8 has its CatchHandler @ 00e8ef00 */
    rglString::rglString(prVar4,(rglString *)param_1);
    prVar8 = *(rglString **)(param_1 + 0xc0);
    *(undefined4 *)(prVar4 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(prVar4 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(prVar4 + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(prVar4 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(prVar4 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(prVar4 + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    local_80 = *(rglString **)(param_1 + 200);
    *(undefined8 *)(prVar4 + 0xc0) = 0;
    *(undefined8 *)(prVar4 + 200) = 0;
    *(undefined8 *)(prVar4 + 0xd0) = 0;
    uVar5 = (long)local_80 - (long)prVar8;
    uVar10 = ((long)uVar5 >> 3) * -0x7027027027027027;
    if (uVar10 == 0) {
      local_60 = (rglString *)0x0;
    }
    else {
      if (0x4e04e04e04e04e < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8ef0a to 00e8ef0e has its CatchHandler @ 00e8ef02 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00e8dd6c to 00e8dd70 has its CatchHandler @ 00e8ef02 */
      local_60 = ::operator_new(uVar5);
      local_80 = *(rglString **)(param_1 + 200);
      prVar8 = *(rglString **)(param_1 + 0xc0);
    }
    *(rglString **)(prVar4 + 0xc0) = local_60;
    *(rglString **)(prVar4 + 200) = local_60;
    *(rglString **)(prVar4 + 0xd0) = local_60 + uVar5;
    if (local_80 != prVar8) {
      do {
        if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00e8ddcf to 00e8ddd3 has its CatchHandler @ 00e8edd0 */
          rglString::rglString(local_60,prVar8);
          *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar8 + 0x98);
          *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar8 + 0x9c);
          *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar8 + 0xa0);
          *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar8 + 0xa4);
          *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar8 + 0xa8);
                    /* try { // try from 00e8de28 to 00e8de2c has its CatchHandler @ 00e8ef67 */
          rglString::rglString(local_60 + 0xb0,prVar8 + 0xb0);
                    /* try { // try from 00e8de3e to 00e8de42 has its CatchHandler @ 00e8eef3 */
          rglString::rglString(local_60 + 0x148,prVar8 + 0x148);
                    /* try { // try from 00e8de54 to 00e8de58 has its CatchHandler @ 00e8eb7a */
          rglString::rglString(local_60 + 0x1e0,prVar8 + 0x1e0);
                    /* try { // try from 00e8de6a to 00e8de6e has its CatchHandler @ 00e8eb70 */
          rglString::rglString(local_60 + 0x278,prVar8 + 0x278);
          pvVar2 = (void *)0x0;
          uVar10 = *(long *)(prVar8 + 0x330) - *(long *)(prVar8 + 0x328);
          *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar8 + 0x310);
          *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar8 + 0x314);
          *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar8 + 0x318);
          *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar8 + 0x31c);
          *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar8 + 800);
          uVar1 = *(undefined4 *)(prVar8 + 0x324);
          *(undefined8 *)(local_60 + 0x328) = 0;
          *(undefined8 *)(local_60 + 0x330) = 0;
          *(undefined8 *)(local_60 + 0x338) = 0;
          *(undefined4 *)(local_60 + 0x324) = uVar1;
          if ((long)uVar10 >> 2 != 0) {
            if (0x3fffffffffffffff < (ulong)((long)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8eb75 to 00e8eb79 has its CatchHandler @ 00e8eb6b */
              std::__throw_bad_alloc();
            }
                    /* try { // try from 00e8df0a to 00e8df0e has its CatchHandler @ 00e8eb6b */
            pvVar2 = ::operator_new(uVar10);
          }
          *(void **)(local_60 + 0x328) = pvVar2;
          *(void **)(local_60 + 0x330) = pvVar2;
          *(ulong *)(local_60 + 0x338) = (long)pvVar2 + uVar10;
          sVar11 = *(long *)(prVar8 + 0x330) - (long)*(void **)(prVar8 + 0x328);
          if ((long)sVar11 >> 2 != 0) {
            pvVar2 = memmove(pvVar2,*(void **)(prVar8 + 0x328),sVar11);
          }
          uVar1 = *(undefined4 *)(prVar8 + 0x344);
          *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar8 + 0x340);
          *(size_t *)(local_60 + 0x330) = sVar11 + (long)pvVar2;
          *(undefined4 *)(local_60 + 0x344) = uVar1;
        }
        local_60 = local_60 + 0x348;
        prVar8 = prVar8 + 0x348;
      } while (local_80 != prVar8);
    }
    prVar8 = *(rglString **)(param_1 + 0xd8);
    local_80 = *(rglString **)(param_1 + 0xe0);
    *(rglString **)(prVar4 + 200) = local_60;
    *(undefined8 *)(prVar4 + 0xd8) = 0;
    *(undefined8 *)(prVar4 + 0xe0) = 0;
    *(undefined8 *)(prVar4 + 0xe8) = 0;
    uVar5 = (long)local_80 - (long)prVar8;
    uVar10 = ((long)uVar5 >> 3) * -0x7027027027027027;
    if (uVar10 == 0) {
      local_60 = (rglString *)0x0;
    }
    else {
      if (0x4e04e04e04e04e < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8eefb to 00e8eeff has its CatchHandler @ 00e8ee5f */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00e8e014 to 00e8e018 has its CatchHandler @ 00e8ee5f */
      local_60 = ::operator_new(uVar5);
      local_80 = *(rglString **)(param_1 + 0xe0);
      prVar8 = *(rglString **)(param_1 + 0xd8);
    }
    *(rglString **)(prVar4 + 0xd8) = local_60;
    *(rglString **)(prVar4 + 0xe0) = local_60;
    *(rglString **)(prVar4 + 0xe8) = local_60 + uVar5;
    if (local_80 != prVar8) {
      do {
        if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00e8e07f to 00e8e083 has its CatchHandler @ 00e8ef55 */
          rglString::rglString(local_60,prVar8);
          *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar8 + 0x98);
          *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar8 + 0x9c);
          *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar8 + 0xa0);
          *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar8 + 0xa4);
          *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar8 + 0xa8);
                    /* try { // try from 00e8e0d8 to 00e8e0dc has its CatchHandler @ 00e8ef4d */
          rglString::rglString(local_60 + 0xb0,prVar8 + 0xb0);
                    /* try { // try from 00e8e0ee to 00e8e0f2 has its CatchHandler @ 00e8ef45 */
          rglString::rglString(local_60 + 0x148,prVar8 + 0x148);
                    /* try { // try from 00e8e104 to 00e8e108 has its CatchHandler @ 00e8ef3d */
          rglString::rglString(local_60 + 0x1e0,prVar8 + 0x1e0);
                    /* try { // try from 00e8e11a to 00e8e11e has its CatchHandler @ 00e8ef5f */
          rglString::rglString(local_60 + 0x278,prVar8 + 0x278);
          pvVar2 = (void *)0x0;
          uVar10 = *(long *)(prVar8 + 0x330) - *(long *)(prVar8 + 0x328);
          *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar8 + 0x310);
          *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar8 + 0x314);
          *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar8 + 0x318);
          *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar8 + 0x31c);
          *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar8 + 800);
          uVar1 = *(undefined4 *)(prVar8 + 0x324);
          *(undefined8 *)(local_60 + 0x328) = 0;
          *(undefined8 *)(local_60 + 0x330) = 0;
          *(undefined8 *)(local_60 + 0x338) = 0;
          *(undefined4 *)(local_60 + 0x324) = uVar1;
          if ((long)uVar10 >> 2 != 0) {
            if (0x3fffffffffffffff < (ulong)((long)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8ef5a to 00e8ef5e has its CatchHandler @ 00e8ede2 */
              std::__throw_bad_alloc();
            }
                    /* try { // try from 00e8e1ba to 00e8e1be has its CatchHandler @ 00e8ede2 */
            pvVar2 = ::operator_new(uVar10);
          }
          *(void **)(local_60 + 0x328) = pvVar2;
          *(void **)(local_60 + 0x330) = pvVar2;
          *(ulong *)(local_60 + 0x338) = (long)pvVar2 + uVar10;
          sVar11 = *(long *)(prVar8 + 0x330) - (long)*(void **)(prVar8 + 0x328);
          if ((long)sVar11 >> 2 != 0) {
            pvVar2 = memmove(pvVar2,*(void **)(prVar8 + 0x328),sVar11);
          }
          uVar1 = *(undefined4 *)(prVar8 + 0x344);
          *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar8 + 0x340);
          *(size_t *)(local_60 + 0x330) = sVar11 + (long)pvVar2;
          *(undefined4 *)(local_60 + 0x344) = uVar1;
        }
        local_60 = local_60 + 0x348;
        prVar8 = prVar8 + 0x348;
      } while (local_80 != prVar8);
    }
    uVar1 = *(undefined4 *)(param_1 + 0xf0);
    *(rglString **)(prVar4 + 0xe0) = local_60;
    *(undefined4 *)(prVar4 + 0xf0) = uVar1;
    *(undefined4 *)(prVar4 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(prVar4 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(prVar4 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(prVar4 + 0x100) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(prVar4 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(prVar4 + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(prVar4 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
    *(undefined4 *)(prVar4 + 0x110) = *(undefined4 *)(param_1 + 0x110);
    local_58 = *(rglString **)(this + 8);
    local_70 = *(rglString **)this;
  }
  if (local_58 == local_70) {
    local_68 = local_50 + 0x118;
  }
  else {
    local_68 = local_50;
    prVar4 = local_68;
    do {
      local_68 = prVar4;
      if (local_68 != (rglString *)0x0) {
                    /* try { // try from 00e8e311 to 00e8e315 has its CatchHandler @ 00e8edbb */
        rglString::rglString(local_68,local_70);
        *(undefined4 *)(local_68 + 0x98) = *(undefined4 *)(local_70 + 0x98);
        *(undefined4 *)(local_68 + 0x9c) = *(undefined4 *)(local_70 + 0x9c);
        *(undefined8 *)(local_68 + 0xa0) = *(undefined8 *)(local_70 + 0xa0);
        *(undefined8 *)(local_68 + 0xa8) = *(undefined8 *)(local_70 + 0xa8);
        *(undefined8 *)(local_68 + 0xb0) = *(undefined8 *)(local_70 + 0xb0);
        *(undefined8 *)(local_68 + 0xb8) = *(undefined8 *)(local_70 + 0xb8);
        uVar5 = *(long *)(local_70 + 200) - *(long *)(local_70 + 0xc0);
        *(undefined8 *)(local_68 + 0xc0) = 0;
        *(undefined8 *)(local_68 + 200) = 0;
        *(undefined8 *)(local_68 + 0xd0) = 0;
        uVar10 = ((long)uVar5 >> 3) * -0x7027027027027027;
        if (uVar10 == 0) {
          local_60 = (rglString *)0x0;
        }
        else {
          if (0x4e04e04e04e04e < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8edb6 to 00e8edba has its CatchHandler @ 00e8edc0 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e8e3ce to 00e8e3d2 has its CatchHandler @ 00e8edc0 */
          local_60 = ::operator_new(uVar5);
        }
        *(rglString **)(local_68 + 0xc0) = local_60;
        *(rglString **)(local_68 + 200) = local_60;
        *(rglString **)(local_68 + 0xd0) = local_60 + uVar5;
        prVar4 = *(rglString **)(local_70 + 200);
        prVar8 = *(rglString **)(local_70 + 0xc0);
        if (prVar4 != prVar8) {
          do {
            if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00e8e42f to 00e8e433 has its CatchHandler @ 00e8edb4 */
              rglString::rglString(local_60,prVar8);
              *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar8 + 0x98);
              *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar8 + 0x9c);
              *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar8 + 0xa0);
              *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar8 + 0xa4);
              *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar8 + 0xa8);
                    /* try { // try from 00e8e488 to 00e8e48c has its CatchHandler @ 00e8edaf */
              rglString::rglString(local_60 + 0xb0,prVar8 + 0xb0);
                    /* try { // try from 00e8e49e to 00e8e4a2 has its CatchHandler @ 00e8edaa */
              rglString::rglString(local_60 + 0x148,prVar8 + 0x148);
                    /* try { // try from 00e8e4b4 to 00e8e4b8 has its CatchHandler @ 00e8ed4b */
              rglString::rglString(local_60 + 0x1e0,prVar8 + 0x1e0);
                    /* try { // try from 00e8e4ca to 00e8e4ce has its CatchHandler @ 00e8ed46 */
              rglString::rglString(local_60 + 0x278,prVar8 + 0x278);
              pvVar2 = (void *)0x0;
              uVar10 = *(long *)(prVar8 + 0x330) - *(long *)(prVar8 + 0x328);
              *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar8 + 0x310);
              *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar8 + 0x314);
              *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar8 + 0x318);
              *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar8 + 0x31c);
              *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar8 + 800);
              uVar1 = *(undefined4 *)(prVar8 + 0x324);
              *(undefined8 *)(local_60 + 0x328) = 0;
              *(undefined8 *)(local_60 + 0x330) = 0;
              *(undefined8 *)(local_60 + 0x338) = 0;
              *(undefined4 *)(local_60 + 0x324) = uVar1;
              if ((long)uVar10 >> 2 != 0) {
                if (0x3fffffffffffffff < (ulong)((long)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8eb34 to 00e8eb38 has its CatchHandler @ 00e8eb5e */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00e8e56a to 00e8e56e has its CatchHandler @ 00e8eb5e */
                pvVar2 = ::operator_new(uVar10);
              }
              *(void **)(local_60 + 0x328) = pvVar2;
              *(void **)(local_60 + 0x330) = pvVar2;
              *(ulong *)(local_60 + 0x338) = (long)pvVar2 + uVar10;
              sVar11 = *(long *)(prVar8 + 0x330) - (long)*(void **)(prVar8 + 0x328);
              if ((long)sVar11 >> 2 != 0) {
                pvVar2 = memmove(pvVar2,*(void **)(prVar8 + 0x328),sVar11);
              }
              uVar1 = *(undefined4 *)(prVar8 + 0x344);
              *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar8 + 0x340);
              *(size_t *)(local_60 + 0x330) = sVar11 + (long)pvVar2;
              *(undefined4 *)(local_60 + 0x344) = uVar1;
            }
            local_60 = local_60 + 0x348;
            prVar8 = prVar8 + 0x348;
          } while (prVar4 != prVar8);
        }
        *(rglString **)(local_68 + 200) = local_60;
        uVar5 = *(long *)(local_70 + 0xe0) - *(long *)(local_70 + 0xd8);
        *(undefined8 *)(local_68 + 0xd8) = 0;
        *(undefined8 *)(local_68 + 0xe0) = 0;
        *(undefined8 *)(local_68 + 0xe8) = 0;
        uVar10 = ((long)uVar5 >> 3) * -0x7027027027027027;
        if (uVar10 == 0) {
          local_60 = (rglString *)0x0;
        }
        else {
          if (0x4e04e04e04e04e < uVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8eddd to 00e8ede1 has its CatchHandler @ 00e8edd5 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e8e669 to 00e8e66d has its CatchHandler @ 00e8edd5 */
          local_60 = ::operator_new(uVar5);
        }
        *(rglString **)(local_68 + 0xd8) = local_60;
        *(rglString **)(local_68 + 0xe0) = local_60;
        *(rglString **)(local_68 + 0xe8) = local_60 + uVar5;
        prVar4 = *(rglString **)(local_70 + 0xe0);
        prVar8 = *(rglString **)(local_70 + 0xd8);
        if (prVar4 != prVar8) {
          do {
            if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00e8e6cf to 00e8e6d3 has its CatchHandler @ 00e8ef30 */
              rglString::rglString(local_60,prVar8);
              *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar8 + 0x98);
              *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar8 + 0x9c);
              *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar8 + 0xa0);
              *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar8 + 0xa4);
              *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar8 + 0xa8);
                    /* try { // try from 00e8e728 to 00e8e72c has its CatchHandler @ 00e8ef28 */
              rglString::rglString(local_60 + 0xb0,prVar8 + 0xb0);
                    /* try { // try from 00e8e73e to 00e8e742 has its CatchHandler @ 00e8ef35 */
              rglString::rglString(local_60 + 0x148,prVar8 + 0x148);
                    /* try { // try from 00e8e754 to 00e8e758 has its CatchHandler @ 00e8ed3e */
              rglString::rglString(local_60 + 0x1e0,prVar8 + 0x1e0);
                    /* try { // try from 00e8e76a to 00e8e76e has its CatchHandler @ 00e8ee64 */
              rglString::rglString(local_60 + 0x278,prVar8 + 0x278);
              pvVar2 = (void *)0x0;
              uVar10 = *(long *)(prVar8 + 0x330) - *(long *)(prVar8 + 0x328);
              *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar8 + 0x310);
              *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar8 + 0x314);
              *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar8 + 0x318);
              *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar8 + 0x31c);
              *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar8 + 800);
              uVar1 = *(undefined4 *)(prVar8 + 0x324);
              *(undefined8 *)(local_60 + 0x328) = 0;
              *(undefined8 *)(local_60 + 0x330) = 0;
              *(undefined8 *)(local_60 + 0x338) = 0;
              *(undefined4 *)(local_60 + 0x324) = uVar1;
              if ((long)uVar10 >> 2 != 0) {
                if (0x3fffffffffffffff < (ulong)((long)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8eb39 to 00e8eb3d has its CatchHandler @ 00e8eb66 */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00e8e80a to 00e8e80e has its CatchHandler @ 00e8eb66 */
                pvVar2 = ::operator_new(uVar10);
              }
              *(void **)(local_60 + 0x328) = pvVar2;
              *(void **)(local_60 + 0x330) = pvVar2;
              *(ulong *)(local_60 + 0x338) = (long)pvVar2 + uVar10;
              sVar11 = *(long *)(prVar8 + 0x330) - (long)*(void **)(prVar8 + 0x328);
              if ((long)sVar11 >> 2 != 0) {
                pvVar2 = memmove(pvVar2,*(void **)(prVar8 + 0x328),sVar11);
              }
              uVar1 = *(undefined4 *)(prVar8 + 0x344);
              *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar8 + 0x340);
              *(size_t *)(local_60 + 0x330) = sVar11 + (long)pvVar2;
              *(undefined4 *)(local_60 + 0x344) = uVar1;
            }
            local_60 = local_60 + 0x348;
            prVar8 = prVar8 + 0x348;
          } while (prVar4 != prVar8);
        }
        uVar1 = *(undefined4 *)(local_70 + 0xf0);
        *(rglString **)(local_68 + 0xe0) = local_60;
        *(undefined4 *)(local_68 + 0xf0) = uVar1;
        *(undefined4 *)(local_68 + 0xf4) = *(undefined4 *)(local_70 + 0xf4);
        *(undefined4 *)(local_68 + 0xf8) = *(undefined4 *)(local_70 + 0xf8);
        *(undefined4 *)(local_68 + 0xfc) = *(undefined4 *)(local_70 + 0xfc);
        *(undefined4 *)(local_68 + 0x100) = *(undefined4 *)(local_70 + 0x100);
        *(undefined4 *)(local_68 + 0x104) = *(undefined4 *)(local_70 + 0x104);
        *(undefined4 *)(local_68 + 0x108) = *(undefined4 *)(local_70 + 0x108);
        *(undefined4 *)(local_68 + 0x10c) = *(undefined4 *)(local_70 + 0x10c);
        *(undefined4 *)(local_68 + 0x110) = *(undefined4 *)(local_70 + 0x110);
      }
      local_70 = local_70 + 0x118;
      prVar4 = local_68 + 0x118;
    } while (local_58 != local_70);
    local_58 = *(rglString **)(this + 8);
    local_68 = local_68 + 0x230;
    prVar4 = *(rglString **)this;
    if (local_58 != *(rglString **)this) {
      do {
        prVar8 = *(rglString **)(prVar4 + 0xe0);
        prVar7 = *(rglString **)(prVar4 + 0xd8);
        if (prVar8 != prVar7) {
          do {
            if (*(void **)(prVar7 + 0x328) != (void *)0x0) {
              ::operator_delete(*(void **)(prVar7 + 0x328));
            }
            rglString::~rglString(prVar7 + 0x278);
            rglString::~rglString(prVar7 + 0x1e0);
            rglString::~rglString(prVar7 + 0x148);
            rglString::~rglString(prVar7 + 0xb0);
            prVar6 = prVar7 + 0x348;
            rglString::~rglString(prVar7);
            prVar7 = prVar6;
          } while (prVar8 != prVar6);
          prVar8 = *(rglString **)(prVar4 + 0xd8);
        }
        if (prVar8 != (rglString *)0x0) {
          ::operator_delete(prVar8);
        }
        prVar8 = *(rglString **)(prVar4 + 200);
        prVar7 = *(rglString **)(prVar4 + 0xc0);
        if (prVar8 != *(rglString **)(prVar4 + 0xc0)) {
          do {
            if (*(void **)(prVar7 + 0x328) != (void *)0x0) {
              ::operator_delete(*(void **)(prVar7 + 0x328));
            }
            rglString::~rglString(prVar7 + 0x278);
            rglString::~rglString(prVar7 + 0x1e0);
            rglString::~rglString(prVar7 + 0x148);
            rglString::~rglString(prVar7 + 0xb0);
            prVar6 = prVar7 + 0x348;
            rglString::~rglString(prVar7);
            prVar7 = prVar6;
          } while (prVar8 != prVar6);
          prVar8 = *(rglString **)(prVar4 + 0xc0);
        }
        if (prVar8 != (rglString *)0x0) {
          ::operator_delete(prVar8);
        }
        prVar8 = prVar4 + 0x118;
        rglString::~rglString(prVar4);
        prVar4 = prVar8;
      } while (local_58 != prVar8);
      local_58 = *(rglString **)this;
    }
  }
  if (local_58 != (rglString *)0x0) {
    ::operator_delete(local_58);
  }
  *(rglString **)(this + 8) = local_68;
  *(rglString **)this = local_50;
  *(rglString **)(this + 0x10) = local_50 + local_40 * 0x118;
  return;
}

