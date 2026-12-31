// void std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>>::_M_emplace_back_aux<Multiplayer_profile>(Multiplayer_profile&&)  Linux 0xf498c0

/* void std::vector<Multiplayer_profile, std::allocator<Multiplayer_profile>
   >::_M_emplace_back_aux<Multiplayer_profile>(Multiplayer_profile&&) */

void __thiscall
std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::
_M_emplace_back_aux<Multiplayer_profile>
          (vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *this,
          Multiplayer_profile *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  rglString *prVar6;
  rglString *prVar7;
  long lVar8;
  rglString *prVar9;
  rglString *prVar10;
  ulong uVar11;
  size_t sVar12;
  rglString *local_70;
  rglString *local_68;
  rglString *local_60;
  rglString *local_58;
  rglString *local_50;
  ulong local_40;
  
  local_58 = *(rglString **)(this + 8);
  local_70 = *(rglString **)this;
  lVar8 = (long)local_58 - (long)local_70;
  lVar4 = lVar8 >> 3;
  if (lVar4 * -0x5075075075075075 == 0) {
    uVar11 = 0x118;
    local_40 = 1;
  }
  else {
    local_40 = lVar4 * 0x5f15f15f15f15f16;
    if (local_40 < (ulong)(lVar4 * -0x5075075075075075)) {
      uVar11 = 0xfffffffffffffff0;
      local_40 = 0xea0ea0ea0ea0ea;
    }
    else if (local_40 < 0xea0ea0ea0ea0eb) {
      if (local_40 == 0) {
        local_40 = 0;
        local_50 = (rglString *)0x0;
        goto LAB_00f4994a;
      }
      uVar11 = lVar4 * 0x10;
    }
    else {
      uVar11 = 0xfffffffffffffff0;
      local_40 = 0xea0ea0ea0ea0ea;
    }
  }
  local_50 = ::operator_new(uVar11);
  local_70 = *(rglString **)this;
  local_58 = *(rglString **)(this + 8);
  lVar8 = (long)local_58 - (long)local_70;
LAB_00f4994a:
  prVar9 = local_50 + lVar8;
  if (prVar9 != (rglString *)0x0) {
                    /* try { // try from 00f4995b to 00f4995f has its CatchHandler @ 00f4a3d2 */
    rglString::rglString(prVar9,(rglString *)param_1);
    *(undefined4 *)(prVar9 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(prVar9 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(prVar9 + 0xa0) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(prVar9 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(prVar9 + 0xb0) = *(undefined8 *)(param_1 + 0xb0);
    *(undefined8 *)(prVar9 + 0xb8) = *(undefined8 *)(param_1 + 0xb8);
    uVar2 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(prVar9 + 0xc0) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 200);
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(prVar9 + 200) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(prVar9 + 0xd0) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(prVar9 + 0xd8) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(prVar9 + 0xe0) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined8 *)(prVar9 + 0xe8) = uVar2;
    *(undefined4 *)(prVar9 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(prVar9 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(prVar9 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(prVar9 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(prVar9 + 0x100) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(prVar9 + 0x104) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(prVar9 + 0x108) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(prVar9 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
    *(undefined4 *)(prVar9 + 0x110) = *(undefined4 *)(param_1 + 0x110);
    local_58 = *(rglString **)(this + 8);
    local_70 = *(rglString **)this;
  }
  if (local_70 == local_58) {
    local_68 = local_50 + 0x118;
  }
  else {
    local_68 = local_50;
    prVar9 = local_68;
    do {
      local_68 = prVar9;
      if (local_68 != (rglString *)0x0) {
                    /* try { // try from 00f49b01 to 00f49b05 has its CatchHandler @ 00f4a509 */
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
        uVar11 = ((long)uVar5 >> 3) * -0x7027027027027027;
        if (uVar11 == 0) {
          local_60 = (rglString *)0x0;
        }
        else {
          if (0x4e04e04e04e04e < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4a4ff to 00f4a503 has its CatchHandler @ 00f4a504 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f49bbe to 00f49bc2 has its CatchHandler @ 00f4a504 */
          local_60 = ::operator_new(uVar5);
        }
        *(rglString **)(local_68 + 0xc0) = local_60;
        *(rglString **)(local_68 + 200) = local_60;
        *(rglString **)(local_68 + 0xd0) = local_60 + uVar5;
        prVar9 = *(rglString **)(local_70 + 200);
        prVar10 = *(rglString **)(local_70 + 0xc0);
        if (prVar9 != prVar10) {
          do {
            if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00f49c1f to 00f49c23 has its CatchHandler @ 00f4a387 */
              rglString::rglString(local_60,prVar10);
              *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar10 + 0x98);
              *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar10 + 0x9c);
              *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar10 + 0xa0);
              *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar10 + 0xa4);
              *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar10 + 0xa8);
                    /* try { // try from 00f49c78 to 00f49c7c has its CatchHandler @ 00f4a553 */
              rglString::rglString(local_60 + 0xb0,prVar10 + 0xb0);
                    /* try { // try from 00f49c8e to 00f49c92 has its CatchHandler @ 00f4a382 */
              rglString::rglString(local_60 + 0x148,prVar10 + 0x148);
                    /* try { // try from 00f49ca4 to 00f49ca8 has its CatchHandler @ 00f4a55b */
              rglString::rglString(local_60 + 0x1e0,prVar10 + 0x1e0);
                    /* try { // try from 00f49cba to 00f49cbe has its CatchHandler @ 00f4a50b */
              rglString::rglString(local_60 + 0x278,prVar10 + 0x278);
              pvVar3 = (void *)0x0;
              uVar11 = *(long *)(prVar10 + 0x330) - *(long *)(prVar10 + 0x328);
              *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar10 + 0x310);
              *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar10 + 0x314);
              *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar10 + 0x318);
              *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar10 + 0x31c);
              *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar10 + 800);
              uVar1 = *(undefined4 *)(prVar10 + 0x324);
              *(undefined8 *)(local_60 + 0x328) = 0;
              *(undefined8 *)(local_60 + 0x330) = 0;
              *(undefined8 *)(local_60 + 0x338) = 0;
              *(undefined4 *)(local_60 + 0x324) = uVar1;
              if ((long)uVar11 >> 2 != 0) {
                if (0x3fffffffffffffff < (ulong)((long)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4a2f6 to 00f4a2fa has its CatchHandler @ 00f4a311 */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00f49d5a to 00f49d5e has its CatchHandler @ 00f4a311 */
                pvVar3 = ::operator_new(uVar11);
              }
              *(void **)(local_60 + 0x328) = pvVar3;
              *(void **)(local_60 + 0x330) = pvVar3;
              *(ulong *)(local_60 + 0x338) = (long)pvVar3 + uVar11;
              sVar12 = *(long *)(prVar10 + 0x330) - (long)*(void **)(prVar10 + 0x328);
              if ((long)sVar12 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,*(void **)(prVar10 + 0x328),sVar12);
              }
              uVar1 = *(undefined4 *)(prVar10 + 0x344);
              *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar10 + 0x340);
              *(size_t *)(local_60 + 0x330) = sVar12 + (long)pvVar3;
              *(undefined4 *)(local_60 + 0x344) = uVar1;
            }
            local_60 = local_60 + 0x348;
            prVar10 = prVar10 + 0x348;
          } while (prVar9 != prVar10);
        }
        *(rglString **)(local_68 + 200) = local_60;
        uVar5 = *(long *)(local_70 + 0xe0) - *(long *)(local_70 + 0xd8);
        *(undefined8 *)(local_68 + 0xd8) = 0;
        *(undefined8 *)(local_68 + 0xe0) = 0;
        *(undefined8 *)(local_68 + 0xe8) = 0;
        uVar11 = ((long)uVar5 >> 3) * -0x7027027027027027;
        if (uVar11 == 0) {
          local_60 = (rglString *)0x0;
        }
        else {
          if (0x4e04e04e04e04e < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4a51d to 00f4a521 has its CatchHandler @ 00f4a513 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f49e59 to 00f49e5d has its CatchHandler @ 00f4a513 */
          local_60 = ::operator_new(uVar5);
        }
        *(rglString **)(local_68 + 0xd8) = local_60;
        *(rglString **)(local_68 + 0xe0) = local_60;
        *(rglString **)(local_68 + 0xe8) = local_60 + uVar5;
        prVar9 = *(rglString **)(local_70 + 0xe0);
        prVar10 = *(rglString **)(local_70 + 0xd8);
        if (prVar9 != prVar10) {
          do {
            if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00f49ebf to 00f49ec3 has its CatchHandler @ 00f4a518 */
              rglString::rglString(local_60,prVar10);
              *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar10 + 0x98);
              *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar10 + 0x9c);
              *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar10 + 0xa0);
              *(undefined4 *)(local_60 + 0xa4) = *(undefined4 *)(prVar10 + 0xa4);
              *(undefined8 *)(local_60 + 0xa8) = *(undefined8 *)(prVar10 + 0xa8);
                    /* try { // try from 00f49f18 to 00f49f1c has its CatchHandler @ 00f4a389 */
              rglString::rglString(local_60 + 0xb0,prVar10 + 0xb0);
                    /* try { // try from 00f49f2e to 00f49f32 has its CatchHandler @ 00f4a323 */
              rglString::rglString(local_60 + 0x148,prVar10 + 0x148);
                    /* try { // try from 00f49f44 to 00f49f48 has its CatchHandler @ 00f4a31e */
              rglString::rglString(local_60 + 0x1e0,prVar10 + 0x1e0);
                    /* try { // try from 00f49f5a to 00f49f5e has its CatchHandler @ 00f4a3ae */
              rglString::rglString(local_60 + 0x278,prVar10 + 0x278);
              pvVar3 = (void *)0x0;
              uVar11 = *(long *)(prVar10 + 0x330) - *(long *)(prVar10 + 0x328);
              *(undefined4 *)(local_60 + 0x310) = *(undefined4 *)(prVar10 + 0x310);
              *(undefined4 *)(local_60 + 0x314) = *(undefined4 *)(prVar10 + 0x314);
              *(undefined4 *)(local_60 + 0x318) = *(undefined4 *)(prVar10 + 0x318);
              *(undefined4 *)(local_60 + 0x31c) = *(undefined4 *)(prVar10 + 0x31c);
              *(undefined4 *)(local_60 + 800) = *(undefined4 *)(prVar10 + 800);
              uVar1 = *(undefined4 *)(prVar10 + 0x324);
              *(undefined8 *)(local_60 + 0x328) = 0;
              *(undefined8 *)(local_60 + 0x330) = 0;
              *(undefined8 *)(local_60 + 0x338) = 0;
              *(undefined4 *)(local_60 + 0x324) = uVar1;
              if ((long)uVar11 >> 2 != 0) {
                if (0x3fffffffffffffff < (ulong)((long)uVar11 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4a2fb to 00f4a2ff has its CatchHandler @ 00f4a319 */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00f49ffa to 00f49ffe has its CatchHandler @ 00f4a319 */
                pvVar3 = ::operator_new(uVar11);
              }
              *(void **)(local_60 + 0x328) = pvVar3;
              *(void **)(local_60 + 0x330) = pvVar3;
              *(ulong *)(local_60 + 0x338) = (long)pvVar3 + uVar11;
              sVar12 = *(long *)(prVar10 + 0x330) - (long)*(void **)(prVar10 + 0x328);
              if ((long)sVar12 >> 2 != 0) {
                pvVar3 = memmove(pvVar3,*(void **)(prVar10 + 0x328),sVar12);
              }
              uVar1 = *(undefined4 *)(prVar10 + 0x344);
              *(undefined4 *)(local_60 + 0x340) = *(undefined4 *)(prVar10 + 0x340);
              *(size_t *)(local_60 + 0x330) = sVar12 + (long)pvVar3;
              *(undefined4 *)(local_60 + 0x344) = uVar1;
            }
            local_60 = local_60 + 0x348;
            prVar10 = prVar10 + 0x348;
          } while (prVar9 != prVar10);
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
      prVar9 = local_68 + 0x118;
    } while (local_70 != local_58);
    local_70 = *(rglString **)(this + 8);
    local_68 = local_68 + 0x230;
    prVar9 = *(rglString **)this;
    if (local_70 != *(rglString **)this) {
      do {
        prVar10 = *(rglString **)(prVar9 + 0xe0);
        prVar7 = *(rglString **)(prVar9 + 0xd8);
        if (prVar10 != prVar7) {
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
          } while (prVar10 != prVar6);
          prVar10 = *(rglString **)(prVar9 + 0xd8);
        }
        if (prVar10 != (rglString *)0x0) {
          ::operator_delete(prVar10);
        }
        prVar10 = *(rglString **)(prVar9 + 200);
        prVar7 = *(rglString **)(prVar9 + 0xc0);
        if (prVar10 != *(rglString **)(prVar9 + 0xc0)) {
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
          } while (prVar10 != prVar6);
          prVar10 = *(rglString **)(prVar9 + 0xc0);
        }
        if (prVar10 != (rglString *)0x0) {
          ::operator_delete(prVar10);
        }
        prVar10 = prVar9 + 0x118;
        rglString::~rglString(prVar9);
        prVar9 = prVar10;
      } while (local_70 != prVar10);
      local_70 = *(rglString **)this;
    }
  }
  if (local_70 != (rglString *)0x0) {
    ::operator_delete(local_70);
  }
  *(rglString **)(this + 8) = local_68;
  *(rglString **)this = local_50;
  *(rglString **)(this + 0x10) = local_50 + local_40 * 0x118;
  return;
}

