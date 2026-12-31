// void std::vector<Server_info, std::allocator<Server_info>>::_M_emplace_back_aux<Server_info>(Server_info&&)  Linux 0xe8f0d0

/* void std::vector<Server_info, std::allocator<Server_info>
   >::_M_emplace_back_aux<Server_info>(Server_info&&) */

void __thiscall
std::vector<Server_info,std::allocator<Server_info>>::_M_emplace_back_aux<Server_info>
          (vector<Server_info,std::allocator<Server_info>> *this,Server_info *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  rglString *prVar5;
  rglString *prVar6;
  ulong uVar7;
  size_t __n;
  rglString *prVar8;
  rglString *prVar9;
  rglString *local_60;
  rglString *local_48;
  ulong local_40;
  
  local_60 = *(rglString **)(this + 8);
  prVar6 = *(rglString **)this;
  lVar4 = (long)local_60 - (long)prVar6;
  lVar3 = lVar4 >> 3;
  if (lVar3 * -0x7027027027027027 == 0) {
    uVar7 = 0x348;
    local_40 = 1;
  }
  else {
    local_40 = lVar3 * 0x1fb1fb1fb1fb1fb2;
    if (local_40 < (ulong)(lVar3 * -0x7027027027027027)) {
      uVar7 = 0xfffffffffffffff0;
      local_40 = 0x4e04e04e04e04e;
    }
    else if (local_40 < 0x4e04e04e04e04f) {
      if (local_40 == 0) {
        local_40 = 0;
        local_48 = (rglString *)0x0;
        goto LAB_00e8f15a;
      }
      uVar7 = lVar3 * 0x10;
    }
    else {
      uVar7 = 0xfffffffffffffff0;
      local_40 = 0x4e04e04e04e04e;
    }
  }
  local_48 = ::operator_new(uVar7);
  prVar6 = *(rglString **)this;
  local_60 = *(rglString **)(this + 8);
  lVar4 = (long)local_60 - (long)prVar6;
LAB_00e8f15a:
  prVar5 = local_48 + lVar4;
  if (prVar5 != (rglString *)0x0) {
                    /* try { // try from 00e8f16b to 00e8f16f has its CatchHandler @ 00e8f707 */
    rglString::rglString(prVar5,(rglString *)param_1);
    *(undefined4 *)(prVar5 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(prVar5 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(prVar5 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(prVar5 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined8 *)(prVar5 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
                    /* try { // try from 00e8f1c9 to 00e8f1cd has its CatchHandler @ 00e8f737 */
    rglString::rglString(prVar5 + 0xb0,(rglString *)(param_1 + 0xb0));
                    /* try { // try from 00e8f1e0 to 00e8f1e4 has its CatchHandler @ 00e8f5f4 */
    rglString::rglString(prVar5 + 0x148,(rglString *)(param_1 + 0x148));
                    /* try { // try from 00e8f1f7 to 00e8f1fb has its CatchHandler @ 00e8f744 */
    rglString::rglString(prVar5 + 0x1e0,(rglString *)(param_1 + 0x1e0));
                    /* try { // try from 00e8f20b to 00e8f20f has its CatchHandler @ 00e8f5c3 */
    rglString::rglString(prVar5 + 0x278,(rglString *)(param_1 + 0x278));
    uVar1 = *(undefined4 *)(param_1 + 0x310);
    *(undefined4 *)(prVar5 + 0x340) = *(undefined4 *)(param_1 + 0x340);
    *(undefined4 *)(prVar5 + 0x310) = uVar1;
    *(undefined4 *)(prVar5 + 0x314) = *(undefined4 *)(param_1 + 0x314);
    *(undefined4 *)(prVar5 + 0x318) = *(undefined4 *)(param_1 + 0x318);
    *(undefined4 *)(prVar5 + 0x31c) = *(undefined4 *)(param_1 + 0x31c);
    *(undefined4 *)(prVar5 + 800) = *(undefined4 *)(param_1 + 800);
    *(undefined4 *)(prVar5 + 0x324) = *(undefined4 *)(param_1 + 0x324);
    uVar2 = *(undefined8 *)(param_1 + 0x328);
    *(undefined8 *)(param_1 + 0x328) = 0;
    *(undefined8 *)(prVar5 + 0x328) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x330);
    *(undefined8 *)(param_1 + 0x330) = 0;
    *(undefined8 *)(prVar5 + 0x330) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x338);
    *(undefined8 *)(param_1 + 0x338) = 0;
    *(undefined8 *)(prVar5 + 0x338) = uVar2;
    *(undefined4 *)(prVar5 + 0x344) = *(undefined4 *)(param_1 + 0x344);
    local_60 = *(rglString **)(this + 8);
    prVar6 = *(rglString **)this;
  }
  if (prVar6 == local_60) {
    prVar5 = local_48 + 0x348;
  }
  else {
    prVar8 = local_48;
    do {
      prVar5 = prVar8;
      if (prVar5 != (rglString *)0x0) {
                    /* try { // try from 00e8f30f to 00e8f313 has its CatchHandler @ 00e8f73f */
        rglString::rglString(prVar5,prVar6);
        *(undefined4 *)(prVar5 + 0x98) = *(undefined4 *)(prVar6 + 0x98);
        *(undefined4 *)(prVar5 + 0x9c) = *(undefined4 *)(prVar6 + 0x9c);
        *(undefined4 *)(prVar5 + 0xa0) = *(undefined4 *)(prVar6 + 0xa0);
        *(undefined4 *)(prVar5 + 0xa4) = *(undefined4 *)(prVar6 + 0xa4);
        *(undefined8 *)(prVar5 + 0xa8) = *(undefined8 *)(prVar6 + 0xa8);
                    /* try { // try from 00e8f368 to 00e8f36c has its CatchHandler @ 00e8f709 */
        rglString::rglString(prVar5 + 0xb0,prVar6 + 0xb0);
                    /* try { // try from 00e8f37e to 00e8f382 has its CatchHandler @ 00e8f72f */
        rglString::rglString(prVar5 + 0x148,prVar6 + 0x148);
                    /* try { // try from 00e8f394 to 00e8f398 has its CatchHandler @ 00e8f727 */
        rglString::rglString(prVar5 + 0x1e0,prVar6 + 0x1e0);
                    /* try { // try from 00e8f3aa to 00e8f3ae has its CatchHandler @ 00e8f5ef */
        rglString::rglString(prVar5 + 0x278,prVar6 + 0x278);
        __dest = (void *)0x0;
        uVar7 = *(long *)(prVar6 + 0x330) - *(long *)(prVar6 + 0x328);
        *(undefined4 *)(prVar5 + 0x310) = *(undefined4 *)(prVar6 + 0x310);
        *(undefined4 *)(prVar5 + 0x314) = *(undefined4 *)(prVar6 + 0x314);
        *(undefined4 *)(prVar5 + 0x318) = *(undefined4 *)(prVar6 + 0x318);
        *(undefined4 *)(prVar5 + 0x31c) = *(undefined4 *)(prVar6 + 0x31c);
        *(undefined4 *)(prVar5 + 800) = *(undefined4 *)(prVar6 + 800);
        uVar1 = *(undefined4 *)(prVar6 + 0x324);
        *(undefined8 *)(prVar5 + 0x328) = 0;
        *(undefined8 *)(prVar5 + 0x330) = 0;
        *(undefined8 *)(prVar5 + 0x338) = 0;
        *(undefined4 *)(prVar5 + 0x324) = uVar1;
        if ((long)uVar7 >> 2 != 0) {
          if (0x3fffffffffffffff < (ulong)((long)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e8f44a to 00e8f5bd has its CatchHandler @ 00e8f5be */
          __dest = ::operator_new(uVar7);
        }
        *(void **)(prVar5 + 0x328) = __dest;
        *(void **)(prVar5 + 0x330) = __dest;
        *(ulong *)(prVar5 + 0x338) = (long)__dest + uVar7;
        __n = *(long *)(prVar6 + 0x330) - (long)*(void **)(prVar6 + 0x328);
        if ((long)__n >> 2 != 0) {
          __dest = memmove(__dest,*(void **)(prVar6 + 0x328),__n);
        }
        uVar1 = *(undefined4 *)(prVar6 + 0x344);
        *(undefined4 *)(prVar5 + 0x340) = *(undefined4 *)(prVar6 + 0x340);
        *(size_t *)(prVar5 + 0x330) = __n + (long)__dest;
        *(undefined4 *)(prVar5 + 0x344) = uVar1;
      }
      prVar6 = prVar6 + 0x348;
      prVar8 = prVar5 + 0x348;
    } while (prVar6 != local_60);
    prVar5 = prVar5 + 0x690;
    prVar6 = *(rglString **)(this + 8);
    prVar8 = *(rglString **)this;
    if (prVar6 != *(rglString **)this) {
      do {
        if (*(void **)(prVar8 + 0x328) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar8 + 0x328));
        }
        rglString::~rglString(prVar8 + 0x278);
        rglString::~rglString(prVar8 + 0x1e0);
        rglString::~rglString(prVar8 + 0x148);
        rglString::~rglString(prVar8 + 0xb0);
        prVar9 = prVar8 + 0x348;
        rglString::~rglString(prVar8);
        prVar8 = prVar9;
      } while (prVar6 != prVar9);
      prVar6 = *(rglString **)this;
    }
  }
  if (prVar6 != (rglString *)0x0) {
    ::operator_delete(prVar6);
  }
  *(rglString **)(this + 8) = prVar5;
  *(rglString **)this = local_48;
  *(rglString **)(this + 0x10) = local_48 + local_40 * 0x348;
  return;
}

