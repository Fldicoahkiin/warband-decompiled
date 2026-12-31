// std::vector<Face_instance, std::allocator<Face_instance>>::_M_default_append(unsigned long)  Linux 0xf4edc0

/* std::vector<Face_instance, std::allocator<Face_instance> >::_M_default_append(unsigned long) */

void __thiscall
std::vector<Face_instance,std::allocator<Face_instance>>::_M_default_append
          (vector<Face_instance,std::allocator<Face_instance>> *this,ulong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  rglString *prVar5;
  long lVar6;
  ulong uVar7;
  rglString *prVar8;
  rglString *this_00;
  rglString *prVar9;
  Face_instance *this_01;
  Face_instance *pFVar10;
  size_t sVar11;
  Face_instance *pFVar12;
  rglString *prVar13;
  byte bVar14;
  rglString *local_70;
  ulong local_68;
  rglString *local_60;
  rglString *local_58;
  ulong local_40;
  
  bVar14 = 0;
  if (param_1 == 0) {
    return;
  }
  local_60 = *(rglString **)(this + 8);
  local_68 = param_1;
  if (param_1 <= (ulong)((*(long *)(this + 0x10) - (long)local_60 >> 3) * -0x101ca4b3055ee191)) {
    do {
      if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00f4fb46 to 00f4fb4a has its CatchHandler @ 00f5010b */
        rglString::rglString(local_60);
                    /* try { // try from 00f4fb52 to 00f4fb56 has its CatchHandler @ 00f50101 */
        rglString::rglString(local_60 + 200);
        prVar13 = local_60 + 0x440;
        *(undefined8 *)(local_60 + 0x180) = 0;
        *(undefined8 *)(local_60 + 0x188) = 0;
        *(undefined8 *)(local_60 + 400) = 0;
        *(undefined8 *)(local_60 + 0x198) = 0;
        *(undefined8 *)(local_60 + 0x1a0) = 0;
        *(undefined8 *)(local_60 + 0x1a8) = 0;
        *(undefined8 *)(local_60 + 0x1b0) = 0;
        *(undefined8 *)(local_60 + 0x1b8) = 0;
        *(undefined8 *)(local_60 + 0x1c0) = 0;
        *(undefined8 *)(local_60 + 0x1c8) = 0;
        *(undefined8 *)(local_60 + 0x1d0) = 0;
        *(undefined8 *)(local_60 + 0x1d8) = 0;
        *(undefined8 *)(local_60 + 0x3f8) = 0;
        *(undefined8 *)(local_60 + 0x400) = 0;
        *(undefined8 *)(local_60 + 0x408) = 0;
        *(undefined8 *)(local_60 + 0x410) = 0;
        *(undefined8 *)(local_60 + 0x418) = 0;
        *(undefined8 *)(local_60 + 0x420) = 0;
        *(undefined8 *)(local_60 + 0x428) = 0;
        *(undefined8 *)(local_60 + 0x430) = 0;
        *(undefined8 *)(local_60 + 0x438) = 0;
        *(undefined8 *)(local_60 + 0xa0) = 0;
        *(undefined8 *)(local_60 + 0xa8) = 0;
        *(undefined8 *)(local_60 + 0xb0) = 0;
        *(undefined8 *)(local_60 + 0xb8) = 0;
        *(undefined8 *)(local_60 + 0xc0) = 0;
        *(undefined4 *)(local_60 + 0x168) = 0;
        *(undefined8 *)(local_60 + 0x170) = 0;
        *(undefined8 *)(local_60 + 0x178) = 0;
        *(undefined8 *)(local_60 + 0x460) = 0;
        *(undefined4 *)(local_60 + 0x468) = 0x3f800000;
        *(undefined4 *)(local_60 + 0x46c) = 0;
        *(undefined4 *)(local_60 + 0x470) = 0;
        do {
          *(undefined4 *)prVar13 = 0xffffffff;
          prVar13 = prVar13 + 4;
        } while (local_60 + 0x460 != prVar13);
      }
      local_60 = local_60 + 0x478;
      local_68 = local_68 - 1;
    } while (local_68 != 0);
    *(rglString **)(this + 8) = local_60;
    return;
  }
  prVar13 = *(rglString **)this;
  lVar6 = (long)local_60 - (long)prVar13 >> 3;
  uVar3 = lVar6 * -0x101ca4b3055ee191;
  if (lVar6 * 0x101ca4b3055ee191 + 0x3949660abdc322U < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_default_append");
  }
  local_40 = param_1;
  if (param_1 < uVar3) {
    local_40 = uVar3;
  }
  local_40 = local_40 + uVar3;
  if ((local_40 < 0x3949660abdc323) && (uVar3 <= local_40)) {
    if (local_40 == 0) {
      local_40 = 0;
      local_58 = (rglString *)0x0;
      this_00 = local_58;
      goto joined_r0x00f4ee9e;
    }
    uVar3 = local_40 * 0x478;
  }
  else {
    uVar3 = 0xfffffffffffffff0;
    local_40 = 0x3949660abdc322;
  }
  local_58 = ::operator_new(uVar3);
  local_60 = *(rglString **)(this + 8);
  prVar13 = *(rglString **)this;
  this_00 = local_58;
joined_r0x00f4ee9e:
  do {
    if (local_60 == prVar13) {
      do {
        if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f4f91c to 00f4f920 has its CatchHandler @ 00f4fdab */
          rglString::rglString(this_00);
                    /* try { // try from 00f4f928 to 00f4f92c has its CatchHandler @ 00f4fda6 */
          rglString::rglString(this_00 + 200);
          prVar13 = this_00 + 0x440;
          *(undefined8 *)(this_00 + 0x180) = 0;
          *(undefined8 *)(this_00 + 0x188) = 0;
          *(undefined8 *)(this_00 + 400) = 0;
          *(undefined8 *)(this_00 + 0x198) = 0;
          *(undefined8 *)(this_00 + 0x1a0) = 0;
          *(undefined8 *)(this_00 + 0x1a8) = 0;
          *(undefined8 *)(this_00 + 0x1b0) = 0;
          *(undefined8 *)(this_00 + 0x1b8) = 0;
          *(undefined8 *)(this_00 + 0x1c0) = 0;
          *(undefined8 *)(this_00 + 0x1c8) = 0;
          *(undefined8 *)(this_00 + 0x1d0) = 0;
          *(undefined8 *)(this_00 + 0x1d8) = 0;
          *(undefined8 *)(this_00 + 0x3f8) = 0;
          *(undefined8 *)(this_00 + 0x400) = 0;
          *(undefined8 *)(this_00 + 0x408) = 0;
          *(undefined8 *)(this_00 + 0x410) = 0;
          *(undefined8 *)(this_00 + 0x418) = 0;
          *(undefined8 *)(this_00 + 0x420) = 0;
          *(undefined8 *)(this_00 + 0x428) = 0;
          *(undefined8 *)(this_00 + 0x430) = 0;
          *(undefined8 *)(this_00 + 0x438) = 0;
          *(undefined8 *)(this_00 + 0xa0) = 0;
          *(undefined8 *)(this_00 + 0xa8) = 0;
          *(undefined8 *)(this_00 + 0xb0) = 0;
          *(undefined8 *)(this_00 + 0xb8) = 0;
          *(undefined8 *)(this_00 + 0xc0) = 0;
          *(undefined4 *)(this_00 + 0x168) = 0;
          *(undefined8 *)(this_00 + 0x170) = 0;
          *(undefined8 *)(this_00 + 0x178) = 0;
          *(undefined8 *)(this_00 + 0x460) = 0;
          *(undefined4 *)(this_00 + 0x468) = 0x3f800000;
          *(undefined4 *)(this_00 + 0x46c) = 0;
          *(undefined4 *)(this_00 + 0x470) = 0;
          do {
            *(undefined4 *)prVar13 = 0xffffffff;
            prVar13 = prVar13 + 4;
          } while (this_00 + 0x460 != prVar13);
        }
        this_00 = this_00 + 0x478;
        local_68 = local_68 - 1;
      } while (local_68 != 0);
      pFVar12 = *(Face_instance **)(this + 8);
      this_01 = *(Face_instance **)this;
      if (pFVar12 != *(Face_instance **)this) {
        do {
          pFVar10 = this_01 + 0x478;
          Face_instance::~Face_instance(this_01);
          this_01 = pFVar10;
        } while (pFVar12 != pFVar10);
        pFVar12 = *(Face_instance **)this;
      }
      if (pFVar12 != (Face_instance *)0x0) {
        ::operator_delete(pFVar12);
      }
      *(rglString **)this = local_58;
      *(rglString **)(this + 8) = this_00;
      *(rglString **)(this + 0x10) = local_58 + local_40 * 0x478;
      return;
    }
    if (this_00 != (rglString *)0x0) {
                    /* try { // try from 00f4eeb3 to 00f4eeb7 has its CatchHandler @ 00f50106 */
      rglString::rglString(this_00,prVar13);
      *(undefined4 *)(this_00 + 0x98) = *(undefined4 *)(prVar13 + 0x98);
      *(undefined8 *)(this_00 + 0xa0) = *(undefined8 *)(prVar13 + 0xa0);
      *(undefined8 *)(this_00 + 0xa8) = *(undefined8 *)(prVar13 + 0xa8);
      *(undefined8 *)(this_00 + 0xb0) = *(undefined8 *)(prVar13 + 0xb0);
      *(undefined8 *)(this_00 + 0xb8) = *(undefined8 *)(prVar13 + 0xb8);
      *(undefined8 *)(this_00 + 0xc0) = *(undefined8 *)(prVar13 + 0xc0);
                    /* try { // try from 00f4ef22 to 00f4ef26 has its CatchHandler @ 00f50018 */
      rglString::rglString(this_00 + 200,prVar13 + 200);
      *(undefined8 *)(this_00 + 0x160) = *(undefined8 *)(prVar13 + 0x160);
      *(undefined4 *)(this_00 + 0x168) = *(undefined4 *)(prVar13 + 0x168);
      *(undefined8 *)(this_00 + 0x170) = *(undefined8 *)(prVar13 + 0x170);
      *(undefined8 *)(this_00 + 0x178) = *(undefined8 *)(prVar13 + 0x178);
      uVar7 = *(long *)(prVar13 + 0x188) - *(long *)(prVar13 + 0x180);
      *(undefined8 *)(this_00 + 0x180) = 0;
      *(undefined8 *)(this_00 + 0x188) = 0;
      *(undefined8 *)(this_00 + 400) = 0;
      uVar3 = ((long)uVar7 >> 4) * 0x2e8ba2e8ba2e8ba3;
      if (uVar3 == 0) {
        local_70 = (rglString *)0x0;
      }
      else {
        if (0x1745d1745d1745d < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50143 to 00f50147 has its CatchHandler @ 00f500f9 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4efc2 to 00f4efc6 has its CatchHandler @ 00f500f9 */
        local_70 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x180) = local_70;
      *(rglString **)(this_00 + 0x188) = local_70;
      *(rglString **)(this_00 + 400) = local_70 + uVar7;
      prVar5 = *(rglString **)(prVar13 + 0x188);
      prVar9 = *(rglString **)(prVar13 + 0x180);
      if (prVar5 != prVar9) {
        do {
          if (local_70 != (rglString *)0x0) {
                    /* try { // try from 00f4f017 to 00f4f01b has its CatchHandler @ 00f5013e */
            rglString::rglString(local_70,prVar9);
            uVar3 = *(long *)(prVar9 + 0xa0) - *(long *)(prVar9 + 0x98);
            pvVar4 = (void *)0x0;
            *(undefined8 *)(local_70 + 0x98) = 0;
            *(undefined8 *)(local_70 + 0xa0) = 0;
            *(undefined8 *)(local_70 + 0xa8) = 0;
            if ((long)uVar3 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar3 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4fdf6 to 00f4fdfa has its CatchHandler @ 00f50079 */
                std::__throw_bad_alloc();
              }
                    /* try { // try from 00f4f06f to 00f4f073 has its CatchHandler @ 00f50079 */
              pvVar4 = ::operator_new(uVar3);
            }
            *(void **)(local_70 + 0x98) = pvVar4;
            *(void **)(local_70 + 0xa0) = pvVar4;
            *(ulong *)(local_70 + 0xa8) = (long)pvVar4 + uVar3;
            sVar11 = *(long *)(prVar9 + 0xa0) - (long)*(void **)(prVar9 + 0x98);
            if ((long)sVar11 >> 3 != 0) {
              pvVar4 = memmove(pvVar4,*(void **)(prVar9 + 0x98),sVar11);
            }
            *(size_t *)(local_70 + 0xa0) = sVar11 + (long)pvVar4;
          }
          prVar9 = prVar9 + 0xb0;
          local_70 = local_70 + 0xb0;
        } while (prVar5 != prVar9);
      }
      *(rglString **)(this_00 + 0x188) = local_70;
      uVar7 = *(long *)(prVar13 + 0x1a0) - *(long *)(prVar13 + 0x198);
      *(undefined8 *)(this_00 + 0x198) = 0;
      *(undefined8 *)(this_00 + 0x1a0) = 0;
      *(undefined8 *)(this_00 + 0x1a8) = 0;
      uVar3 = ((long)uVar7 >> 4) * 0x2e8ba2e8ba2e8ba3;
      if (uVar3 == 0) {
        local_70 = (rglString *)0x0;
      }
      else {
        if (0x1745d1745d1745d < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50067 to 00f5006b has its CatchHandler @ 00f5006c */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f146 to 00f4f14a has its CatchHandler @ 00f5006c */
        local_70 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x198) = local_70;
      *(rglString **)(this_00 + 0x1a0) = local_70;
      *(rglString **)(this_00 + 0x1a8) = local_70 + uVar7;
      prVar5 = *(rglString **)(prVar13 + 0x1a0);
      prVar9 = *(rglString **)(prVar13 + 0x198);
      if (prVar5 != prVar9) {
        do {
          if (local_70 != (rglString *)0x0) {
                    /* try { // try from 00f4f19f to 00f4f1a3 has its CatchHandler @ 00f50016 */
            rglString::rglString(local_70,prVar9);
            uVar3 = *(long *)(prVar9 + 0xa0) - *(long *)(prVar9 + 0x98);
            pvVar4 = (void *)0x0;
            *(undefined8 *)(local_70 + 0x98) = 0;
            *(undefined8 *)(local_70 + 0xa0) = 0;
            *(undefined8 *)(local_70 + 0xa8) = 0;
            if ((long)uVar3 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar3 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50025 to 00f50029 has its CatchHandler @ 00f50020 */
                std::__throw_bad_alloc();
              }
                    /* try { // try from 00f4f1f7 to 00f4f1fb has its CatchHandler @ 00f50020 */
              pvVar4 = ::operator_new(uVar3);
            }
            *(void **)(local_70 + 0x98) = pvVar4;
            *(void **)(local_70 + 0xa0) = pvVar4;
            *(ulong *)(local_70 + 0xa8) = (long)pvVar4 + uVar3;
            sVar11 = *(long *)(prVar9 + 0xa0) - (long)*(void **)(prVar9 + 0x98);
            if ((long)sVar11 >> 3 != 0) {
              pvVar4 = memmove(pvVar4,*(void **)(prVar9 + 0x98),sVar11);
            }
            *(size_t *)(local_70 + 0xa0) = sVar11 + (long)pvVar4;
          }
          prVar9 = prVar9 + 0xb0;
          local_70 = local_70 + 0xb0;
        } while (prVar5 != prVar9);
      }
      *(rglString **)(this_00 + 0x1a0) = local_70;
      uVar7 = *(long *)(prVar13 + 0x1b8) - *(long *)(prVar13 + 0x1b0);
      *(undefined8 *)(this_00 + 0x1b0) = 0;
      *(undefined8 *)(this_00 + 0x1b8) = 0;
      *(undefined8 *)(this_00 + 0x1c0) = 0;
      uVar3 = ((long)uVar7 >> 4) * 0x2e8ba2e8ba2e8ba3;
      if (uVar3 == 0) {
        local_70 = (rglString *)0x0;
      }
      else {
        if (0x1745d1745d1745d < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50062 to 00f50066 has its CatchHandler @ 00f4fde9 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f2ce to 00f4f2d2 has its CatchHandler @ 00f4fde9 */
        local_70 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x1b0) = local_70;
      *(rglString **)(this_00 + 0x1b8) = local_70;
      *(rglString **)(this_00 + 0x1c0) = local_70 + uVar7;
      prVar5 = *(rglString **)(prVar13 + 0x1b8);
      prVar9 = *(rglString **)(prVar13 + 0x1b0);
      if (prVar5 != prVar9) {
        do {
          if (local_70 != (rglString *)0x0) {
                    /* try { // try from 00f4f31f to 00f4f323 has its CatchHandler @ 00f4ffd9 */
            rglString::rglString(local_70,prVar9);
            uVar3 = *(long *)(prVar9 + 0xa0) - *(long *)(prVar9 + 0x98);
            pvVar4 = (void *)0x0;
            *(undefined8 *)(local_70 + 0x98) = 0;
            *(undefined8 *)(local_70 + 0xa0) = 0;
            *(undefined8 *)(local_70 + 0xa8) = 0;
            if ((long)uVar3 >> 3 != 0) {
              if (0x1fffffffffffffff < (ulong)((long)uVar3 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4ffd4 to 00f4ffd8 has its CatchHandler @ 00f4ffdb */
                std::__throw_bad_alloc();
              }
                    /* try { // try from 00f4f377 to 00f4f37b has its CatchHandler @ 00f4ffdb */
              pvVar4 = ::operator_new(uVar3);
            }
            *(void **)(local_70 + 0x98) = pvVar4;
            *(void **)(local_70 + 0xa0) = pvVar4;
            *(ulong *)(local_70 + 0xa8) = (long)pvVar4 + uVar3;
            sVar11 = *(long *)(prVar9 + 0xa0) - (long)*(void **)(prVar9 + 0x98);
            if ((long)sVar11 >> 3 != 0) {
              pvVar4 = memmove(pvVar4,*(void **)(prVar9 + 0x98),sVar11);
            }
            *(size_t *)(local_70 + 0xa0) = sVar11 + (long)pvVar4;
          }
          prVar9 = prVar9 + 0xb0;
          local_70 = local_70 + 0xb0;
        } while (prVar5 != prVar9);
      }
      *(rglString **)(this_00 + 0x1b8) = local_70;
      uVar7 = *(long *)(prVar13 + 0x1d0) - *(long *)(prVar13 + 0x1c8);
      pvVar4 = (void *)0x0;
      *(undefined8 *)(this_00 + 0x1c8) = 0;
      *(undefined8 *)(this_00 + 0x1d0) = 0;
      *(undefined8 *)(this_00 + 0x1d8) = 0;
      uVar3 = ((long)uVar7 >> 2) * -0x7f01fc07f01fc07f;
      if (uVar3 != 0) {
        if (0x7f01fc07f01fc0 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4ffba to 00f4ffbe has its CatchHandler @ 00f4ffcc */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f44c to 00f4f450 has its CatchHandler @ 00f4ffcc */
        pvVar4 = ::operator_new(uVar7);
      }
      *(void **)(this_00 + 0x1c8) = pvVar4;
      *(void **)(this_00 + 0x1d0) = pvVar4;
      *(ulong *)(this_00 + 0x1d8) = (long)pvVar4 + uVar7;
      sVar11 = *(long *)(prVar13 + 0x1d0) - (long)*(void **)(prVar13 + 0x1c8);
      if (((long)sVar11 >> 2) * -0x7f01fc07f01fc07f != 0) {
        pvVar4 = memmove(pvVar4,*(void **)(prVar13 + 0x1c8),sVar11);
      }
      uVar1 = *(undefined4 *)(prVar13 + 0x1e0);
      *(size_t *)(this_00 + 0x1d0) = sVar11 + (long)pvVar4;
      prVar5 = (rglString *)0x0;
      *(undefined4 *)(this_00 + 0x1e0) = uVar1;
      uVar1 = *(undefined4 *)(prVar13 + 1000);
      prVar9 = prVar13 + 0x1e8;
      prVar8 = this_00 + 0x1e8;
      for (lVar6 = 0x40; lVar6 != 0; lVar6 = lVar6 + -1) {
        *(undefined8 *)prVar8 = *(undefined8 *)prVar9;
        prVar9 = prVar9 + (ulong)bVar14 * -0x10 + 8;
        prVar8 = prVar8 + (ulong)bVar14 * -0x10 + 8;
      }
      *(undefined4 *)(this_00 + 1000) = uVar1;
      uVar7 = *(long *)(prVar13 + 0x400) - *(long *)(prVar13 + 0x3f8);
      *(undefined4 *)(this_00 + 0x3ec) = *(undefined4 *)(prVar13 + 0x3ec);
      *(undefined4 *)(this_00 + 0x3f0) = *(undefined4 *)(prVar13 + 0x3f0);
      uVar1 = *(undefined4 *)(prVar13 + 0x3f4);
      *(undefined8 *)(this_00 + 0x3f8) = 0;
      *(undefined8 *)(this_00 + 0x400) = 0;
      *(undefined8 *)(this_00 + 0x408) = 0;
      *(undefined4 *)(this_00 + 0x3f4) = uVar1;
      uVar3 = ((long)uVar7 >> 3) * -0x79435e50d79435e5;
      if (uVar3 != 0) {
        if (0x1af286bca1af286 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4ffbf to 00f4ffc3 has its CatchHandler @ 00f4ffc4 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f56e to 00f4f572 has its CatchHandler @ 00f4ffc4 */
        prVar5 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x3f8) = prVar5;
      *(rglString **)(this_00 + 0x400) = prVar5;
      *(rglString **)(this_00 + 0x408) = prVar5 + uVar7;
      prVar9 = *(rglString **)(prVar13 + 0x400);
      for (prVar8 = *(rglString **)(prVar13 + 0x3f8); prVar9 != prVar8; prVar8 = prVar8 + 0x98) {
        if (prVar5 != (rglString *)0x0) {
                    /* try { // try from 00f4f5b3 to 00f4f5b7 has its CatchHandler @ 00f4fdf1 */
          rglString::rglString(prVar5,prVar8);
        }
        prVar5 = prVar5 + 0x98;
      }
      *(rglString **)(this_00 + 0x400) = prVar5;
      uVar7 = *(long *)(prVar13 + 0x418) - *(long *)(prVar13 + 0x410);
      prVar5 = (rglString *)0x0;
      *(undefined8 *)(this_00 + 0x410) = 0;
      *(undefined8 *)(this_00 + 0x418) = 0;
      *(undefined8 *)(this_00 + 0x420) = 0;
      uVar3 = ((long)uVar7 >> 3) * -0x79435e50d79435e5;
      if (uVar3 != 0) {
        if (0x1af286bca1af286 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4fe07 to 00f4fe0b has its CatchHandler @ 00f4fe02 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f634 to 00f4f638 has its CatchHandler @ 00f4fe02 */
        prVar5 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x410) = prVar5;
      *(rglString **)(this_00 + 0x418) = prVar5;
      *(rglString **)(this_00 + 0x420) = prVar5 + uVar7;
      prVar9 = *(rglString **)(prVar13 + 0x418);
      for (prVar8 = *(rglString **)(prVar13 + 0x410); prVar9 != prVar8; prVar8 = prVar8 + 0x98) {
        if (prVar5 != (rglString *)0x0) {
                    /* try { // try from 00f4f67b to 00f4f67f has its CatchHandler @ 00f4fe00 */
          rglString::rglString(prVar5,prVar8);
        }
        prVar5 = prVar5 + 0x98;
      }
      *(rglString **)(this_00 + 0x418) = prVar5;
      uVar7 = *(long *)(prVar13 + 0x430) - *(long *)(prVar13 + 0x428);
      *(undefined8 *)(this_00 + 0x428) = 0;
      *(undefined8 *)(this_00 + 0x430) = 0;
      *(undefined8 *)(this_00 + 0x438) = 0;
      uVar3 = ((long)uVar7 >> 4) * -0x30c30c30c30c30c3;
      if (uVar3 == 0) {
        local_70 = (rglString *)0x0;
      }
      else {
        if (0xc30c30c30c30c3 < uVar3) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4fdfb to 00f4fdff has its CatchHandler @ 00f4ff02 */
          std::__throw_bad_alloc();
        }
                    /* try { // try from 00f4f6fd to 00f4f701 has its CatchHandler @ 00f4ff02 */
        local_70 = ::operator_new(uVar7);
      }
      *(rglString **)(this_00 + 0x428) = local_70;
      *(rglString **)(this_00 + 0x430) = local_70;
      *(rglString **)(this_00 + 0x438) = local_70 + uVar7;
      prVar5 = *(rglString **)(prVar13 + 0x430);
      prVar9 = *(rglString **)(prVar13 + 0x428);
      if (prVar5 != prVar9) {
        do {
          if (local_70 != (rglString *)0x0) {
                    /* try { // try from 00f4f74f to 00f4f753 has its CatchHandler @ 00f4fefb */
            rglString::rglString(local_70,prVar9);
            pvVar4 = (void *)0x0;
            *(undefined8 *)(local_70 + 0x98) = *(undefined8 *)(prVar9 + 0x98);
            *(undefined8 *)(local_70 + 0xa0) = *(undefined8 *)(prVar9 + 0xa0);
            uVar3 = *(long *)(prVar9 + 0xb8) - *(long *)(prVar9 + 0xb0);
            uVar1 = *(undefined4 *)(prVar9 + 0xa8);
            *(undefined8 *)(local_70 + 0xb0) = 0;
            *(undefined8 *)(local_70 + 0xb8) = 0;
            *(undefined8 *)(local_70 + 0xc0) = 0;
            *(undefined4 *)(local_70 + 0xa8) = uVar1;
            if ((long)uVar3 >> 2 != 0) {
              if (0x3fffffffffffffff < (ulong)((long)uVar3 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4fefd to 00f4ff01 has its CatchHandler @ 00f4fde1 */
                std::__throw_bad_alloc();
              }
                    /* try { // try from 00f4f7cf to 00f4f7d3 has its CatchHandler @ 00f4fde1 */
              pvVar4 = ::operator_new(uVar3);
            }
            *(void **)(local_70 + 0xb0) = pvVar4;
            *(void **)(local_70 + 0xb8) = pvVar4;
            *(ulong *)(local_70 + 0xc0) = (long)pvVar4 + uVar3;
            sVar11 = *(long *)(prVar9 + 0xb8) - (long)*(void **)(prVar9 + 0xb0);
            if ((long)sVar11 >> 2 != 0) {
              pvVar4 = memmove(pvVar4,*(void **)(prVar9 + 0xb0),sVar11);
            }
            *(size_t *)(local_70 + 0xb8) = sVar11 + (long)pvVar4;
            lVar6 = 0;
            do {
              uVar2 = *(undefined8 *)(prVar9 + lVar6 + 0xd0);
              *(undefined8 *)(local_70 + lVar6 + 200) = *(undefined8 *)(prVar9 + lVar6 + 200);
              *(undefined8 *)(local_70 + lVar6 + 0xd0) = uVar2;
              lVar6 = lVar6 + 0x10;
            } while (lVar6 != 0x80);
            *(undefined4 *)(local_70 + 0x148) = *(undefined4 *)(prVar9 + 0x148);
          }
          prVar9 = prVar9 + 0x150;
          local_70 = local_70 + 0x150;
        } while (prVar5 != prVar9);
      }
      uVar2 = *(undefined8 *)(prVar13 + 0x440);
      *(rglString **)(this_00 + 0x430) = local_70;
      uVar1 = *(undefined4 *)(prVar13 + 0x468);
      *(undefined8 *)(this_00 + 0x440) = uVar2;
      *(undefined8 *)(this_00 + 0x448) = *(undefined8 *)(prVar13 + 0x448);
      *(undefined8 *)(this_00 + 0x450) = *(undefined8 *)(prVar13 + 0x450);
      *(undefined8 *)(this_00 + 0x458) = *(undefined8 *)(prVar13 + 0x458);
      uVar2 = *(undefined8 *)(prVar13 + 0x460);
      *(undefined4 *)(this_00 + 0x468) = uVar1;
      *(undefined8 *)(this_00 + 0x460) = uVar2;
      *(undefined4 *)(this_00 + 0x46c) = *(undefined4 *)(prVar13 + 0x46c);
      *(undefined4 *)(this_00 + 0x470) = *(undefined4 *)(prVar13 + 0x470);
    }
    prVar13 = prVar13 + 0x478;
    this_00 = this_00 + 0x478;
  } while( true );
}

