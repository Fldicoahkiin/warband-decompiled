// Server_info::Server_info(Server_info const&)  Linux 0xf38330

/* Server_info::Server_info(Server_info const&) */

void __thiscall Server_info::Server_info(Server_info *this,Server_info *param_1)

{
  undefined4 uVar1;
  void *__dest;
  ulong uVar2;
  size_t __n;
  
  rglString::rglString((rglString *)this,(rglString *)param_1);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
                    /* try { // try from 00f3839d to 00f383a1 has its CatchHandler @ 00f38519 */
  rglString::rglString((rglString *)(this + 0xb0),(rglString *)(param_1 + 0xb0));
                    /* try { // try from 00f383b3 to 00f383b7 has its CatchHandler @ 00f3850f */
  rglString::rglString((rglString *)(this + 0x148),(rglString *)(param_1 + 0x148));
                    /* try { // try from 00f383c9 to 00f383cd has its CatchHandler @ 00f38514 */
  rglString::rglString((rglString *)(this + 0x1e0),(rglString *)(param_1 + 0x1e0));
                    /* try { // try from 00f383df to 00f383e3 has its CatchHandler @ 00f3850a */
  rglString::rglString((rglString *)(this + 0x278),(rglString *)(param_1 + 0x278));
  __dest = (void *)0x0;
  uVar2 = *(long *)(param_1 + 0x330) - *(long *)(param_1 + 0x328);
  *(undefined4 *)(this + 0x310) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(this + 0x314) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(this + 0x318) = *(undefined4 *)(param_1 + 0x318);
  *(undefined4 *)(this + 0x31c) = *(undefined4 *)(param_1 + 0x31c);
  *(undefined4 *)(this + 800) = *(undefined4 *)(param_1 + 800);
  uVar1 = *(undefined4 *)(param_1 + 0x324);
  *(undefined8 *)(this + 0x328) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x324) = uVar1;
  if ((long)uVar2 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00f3847f to 00f38504 has its CatchHandler @ 00f38505 */
    __dest = ::operator_new(uVar2);
  }
  *(void **)(this + 0x328) = __dest;
  *(void **)(this + 0x330) = __dest;
  *(ulong *)(this + 0x338) = (long)__dest + uVar2;
  __n = *(long *)(param_1 + 0x330) - (long)*(void **)(param_1 + 0x328);
  if ((long)__n >> 2 != 0) {
    __dest = memmove(__dest,*(void **)(param_1 + 0x328),__n);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x344);
  *(undefined4 *)(this + 0x340) = *(undefined4 *)(param_1 + 0x340);
  *(size_t *)(this + 0x330) = __n + (long)__dest;
  *(undefined4 *)(this + 0x344) = uVar1;
  return;
}

