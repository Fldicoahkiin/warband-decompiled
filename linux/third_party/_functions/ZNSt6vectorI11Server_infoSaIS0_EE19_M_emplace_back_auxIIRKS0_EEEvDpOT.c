// __ZNSt6vectorI11Server_infoSaIS0_EE19_M_emplace_back_auxIIRKS0_EEEvDpOT_  Linux 0xe8d500

/* void std::vector<Server_info, std::allocator<Server_info> >::_M_emplace_back_aux<Server_info
   const&>(Server_info const&) */

void __thiscall
std::vector<Server_info,std::allocator<Server_info>>::_M_emplace_back_aux<Server_info_const&>
          (vector<Server_info,std::allocator<Server_info>> *this,Server_info *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__dest;
  void *pvVar3;
  long lVar4;
  long lVar5;
  rglString *prVar6;
  rglString *prVar7;
  ulong uVar8;
  size_t sVar9;
  rglString *prVar10;
  rglString *prVar11;
  rglString *local_60;
  rglString *local_48;
  ulong local_40;
  
  local_60 = *(rglString **)(this + 8);
  prVar7 = *(rglString **)this;
  lVar5 = (long)local_60 - (long)prVar7;
  lVar4 = lVar5 >> 3;
  if (lVar4 * -0x7027027027027027 == 0) {
    uVar8 = 0x348;
    local_40 = 1;
  }
  else {
    local_40 = lVar4 * 0x1fb1fb1fb1fb1fb2;
    if (local_40 < (ulong)(lVar4 * -0x7027027027027027)) {
      uVar8 = 0xfffffffffffffff0;
      local_40 = 0x4e04e04e04e04e;
    }
    else if (local_40 < 0x4e04e04e04e04f) {
      if (local_40 == 0) {
        local_40 = 0;
        local_48 = (rglString *)0x0;
        goto LAB_00e8d58a;
      }
      uVar8 = lVar4 * 0x10;
    }
    else {
      uVar8 = 0xfffffffffffffff0;
      local_40 = 0x4e04e04e04e04e;
    }
  }
  local_48 = ::operator_new(uVar8);
  prVar7 = *(rglString **)this;
  local_60 = *(rglString **)(this + 8);
  lVar5 = (long)local_60 - (long)prVar7;
LAB_00e8d58a:
  prVar6 = local_48 + lVar5;
  if (prVar6 != (rglString *)0x0) {
                    /* try { // try from 00e8d59b to 00e8d59f has its CatchHandler @ 00e8db71 */
    rglString::rglString(prVar6,(rglString *)param_1);
    *(undefined4 *)(prVar6 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(prVar6 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(prVar6 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(prVar6 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined8 *)(prVar6 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
                    /* try { // try from 00e8d5fe to 00e8d602 has its CatchHandler @ 00e8db6c */
    rglString::rglString(prVar6 + 0xb0,(rglString *)(param_1 + 0xb0));
                    /* try { // try from 00e8d615 to 00e8d619 has its CatchHandler @ 00e8db64 */
    rglString::rglString(prVar6 + 0x148,(rglString *)(param_1 + 0x148));
                    /* try { // try from 00e8d62c to 00e8d630 has its CatchHandler @ 00e8db5c */
    rglString::rglString(prVar6 + 0x1e0,(rglString *)(param_1 + 0x1e0));
                    /* try { // try from 00e8d643 to 00e8d647 has its CatchHandler @ 00e8daca */
    rglString::rglString(prVar6 + 0x278,(rglString *)(param_1 + 0x278));
    uVar1 = *(undefined4 *)(param_1 + 0x310);
    pvVar3 = *(void **)(param_1 + 0x328);
    lVar4 = *(long *)(param_1 + 0x330);
    *(undefined8 *)(prVar6 + 0x328) = 0;
    *(undefined8 *)(prVar6 + 0x330) = 0;
    *(undefined8 *)(prVar6 + 0x338) = 0;
    *(undefined4 *)(prVar6 + 0x310) = uVar1;
    uVar8 = lVar4 - (long)pvVar3;
    *(undefined4 *)(prVar6 + 0x314) = *(undefined4 *)(param_1 + 0x314);
    *(undefined4 *)(prVar6 + 0x318) = *(undefined4 *)(param_1 + 0x318);
    *(undefined4 *)(prVar6 + 0x31c) = *(undefined4 *)(param_1 + 0x31c);
    *(undefined4 *)(prVar6 + 800) = *(undefined4 *)(param_1 + 800);
    *(undefined4 *)(prVar6 + 0x324) = *(undefined4 *)(param_1 + 0x324);
    if ((long)uVar8 >> 2 == 0) {
      __dest = (void *)0x0;
      lVar4 = 0;
      sVar9 = uVar8;
    }
    else {
      if (0x3fffffffffffffff < (ulong)((long)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e8dac5 to 00e8dac9 has its CatchHandler @ 00e8db73 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00e8d6f9 to 00e8d6fd has its CatchHandler @ 00e8db73 */
      __dest = ::operator_new(uVar8);
      pvVar3 = *(void **)(param_1 + 0x328);
      lVar4 = *(long *)(param_1 + 0x330) - (long)pvVar3 >> 2;
      sVar9 = *(long *)(param_1 + 0x330) - (long)pvVar3;
    }
    *(void **)(prVar6 + 0x328) = __dest;
    *(void **)(prVar6 + 0x330) = __dest;
    *(ulong *)(prVar6 + 0x338) = uVar8 + (long)__dest;
    if (lVar4 != 0) {
      __dest = memmove(__dest,pvVar3,sVar9);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x344);
    uVar1 = *(undefined4 *)(param_1 + 0x340);
    *(size_t *)(prVar6 + 0x330) = (long)__dest + sVar9;
    *(undefined4 *)(prVar6 + 0x340) = uVar1;
    *(undefined4 *)(prVar6 + 0x344) = uVar2;
    local_60 = *(rglString **)(this + 8);
    prVar7 = *(rglString **)this;
  }
  if (prVar7 == local_60) {
    prVar6 = local_48 + 0x348;
  }
  else {
    prVar10 = local_48;
    do {
      prVar6 = prVar10;
      if (prVar6 != (rglString *)0x0) {
                    /* try { // try from 00e8d7a7 to 00e8d7ab has its CatchHandler @ 00e8db9b */
        rglString::rglString(prVar6,prVar7);
        *(undefined4 *)(prVar6 + 0x98) = *(undefined4 *)(prVar7 + 0x98);
        *(undefined4 *)(prVar6 + 0x9c) = *(undefined4 *)(prVar7 + 0x9c);
        *(undefined4 *)(prVar6 + 0xa0) = *(undefined4 *)(prVar7 + 0xa0);
        *(undefined4 *)(prVar6 + 0xa4) = *(undefined4 *)(prVar7 + 0xa4);
        *(undefined8 *)(prVar6 + 0xa8) = *(undefined8 *)(prVar7 + 0xa8);
                    /* try { // try from 00e8d800 to 00e8d804 has its CatchHandler @ 00e8dbc4 */
        rglString::rglString(prVar6 + 0xb0,prVar7 + 0xb0);
                    /* try { // try from 00e8d816 to 00e8d81a has its CatchHandler @ 00e8dbe5 */
        rglString::rglString(prVar6 + 0x148,prVar7 + 0x148);
                    /* try { // try from 00e8d82c to 00e8d830 has its CatchHandler @ 00e8dbbc */
        rglString::rglString(prVar6 + 0x1e0,prVar7 + 0x1e0);
                    /* try { // try from 00e8d842 to 00e8d846 has its CatchHandler @ 00e8da65 */
        rglString::rglString(prVar6 + 0x278,prVar7 + 0x278);
        pvVar3 = (void *)0x0;
        uVar8 = *(long *)(prVar7 + 0x330) - *(long *)(prVar7 + 0x328);
        *(undefined4 *)(prVar6 + 0x310) = *(undefined4 *)(prVar7 + 0x310);
        *(undefined4 *)(prVar6 + 0x314) = *(undefined4 *)(prVar7 + 0x314);
        *(undefined4 *)(prVar6 + 0x318) = *(undefined4 *)(prVar7 + 0x318);
        *(undefined4 *)(prVar6 + 0x31c) = *(undefined4 *)(prVar7 + 0x31c);
        *(undefined4 *)(prVar6 + 800) = *(undefined4 *)(prVar7 + 800);
        uVar1 = *(undefined4 *)(prVar7 + 0x324);
        *(undefined8 *)(prVar6 + 0x328) = 0;
        *(undefined8 *)(prVar6 + 0x330) = 0;
        *(undefined8 *)(prVar6 + 0x338) = 0;
        *(undefined4 *)(prVar6 + 0x324) = uVar1;
        if ((long)uVar8 >> 2 != 0) {
          if (0x3fffffffffffffff < (ulong)((long)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e8d8e2 to 00e8da5f has its CatchHandler @ 00e8da60 */
          pvVar3 = ::operator_new(uVar8);
        }
        *(void **)(prVar6 + 0x328) = pvVar3;
        *(void **)(prVar6 + 0x330) = pvVar3;
        *(ulong *)(prVar6 + 0x338) = (long)pvVar3 + uVar8;
        sVar9 = *(long *)(prVar7 + 0x330) - (long)*(void **)(prVar7 + 0x328);
        if ((long)sVar9 >> 2 != 0) {
          pvVar3 = memmove(pvVar3,*(void **)(prVar7 + 0x328),sVar9);
        }
        uVar1 = *(undefined4 *)(prVar7 + 0x344);
        *(undefined4 *)(prVar6 + 0x340) = *(undefined4 *)(prVar7 + 0x340);
        *(size_t *)(prVar6 + 0x330) = sVar9 + (long)pvVar3;
        *(undefined4 *)(prVar6 + 0x344) = uVar1;
      }
      prVar7 = prVar7 + 0x348;
      prVar10 = prVar6 + 0x348;
    } while (prVar7 != local_60);
    prVar6 = prVar6 + 0x690;
    prVar7 = *(rglString **)(this + 8);
    prVar10 = *(rglString **)this;
    if (prVar7 != *(rglString **)this) {
      do {
        if (*(void **)(prVar10 + 0x328) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar10 + 0x328));
        }
        rglString::~rglString(prVar10 + 0x278);
        rglString::~rglString(prVar10 + 0x1e0);
        rglString::~rglString(prVar10 + 0x148);
        rglString::~rglString(prVar10 + 0xb0);
        prVar11 = prVar10 + 0x348;
        rglString::~rglString(prVar10);
        prVar10 = prVar11;
      } while (prVar7 != prVar11);
      prVar7 = *(rglString **)this;
    }
  }
  if (prVar7 != (rglString *)0x0) {
    ::operator_delete(prVar7);
  }
  *(rglString **)(this + 8) = prVar6;
  *(rglString **)this = local_48;
  *(rglString **)(this + 0x10) = local_48 + local_40 * 0x348;
  return;
}

