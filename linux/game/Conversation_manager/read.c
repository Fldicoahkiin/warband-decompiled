// Conversation_manager::read(rglIO_Stream&, int const&)  Linux 0x1016200

/* Conversation_manager::read(rglIO_Stream&, int const&) */

void __thiscall
Conversation_manager::read(Conversation_manager *this,rglIO_Stream *param_1,int *param_2)

{
  Sentence *this_00;
  ulong uVar1;
  ulong *puVar2;
  int iVar3;
  rglString *prVar4;
  rglString *this_01;
  long lVar5;
  ulong uVar6;
  rglString *prVar7;
  
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this);
  prVar7 = *(rglString **)(this + 8);
  if (prVar7 != (rglString *)0x0) {
    this_01 = prVar7 + *(long *)(prVar7 + -8) * 0x328;
    prVar4 = this_01;
    if (prVar7 != this_01) {
      do {
        this_01 = prVar4 + -0x328;
        rglString::~rglString(prVar4 + -0xa0);
        if (*(void **)(prVar4 + -0x148) != (void *)0x0) {
          operator_delete__(*(void **)(prVar4 + -0x148));
        }
        rglString::~rglString(prVar4 + -0x138);
        if (*(void **)(prVar4 + -0x1f0) != (void *)0x0) {
          operator_delete__(*(void **)(prVar4 + -0x1f0));
        }
        rglString::~rglString(prVar4 + -0x1e0);
        rglString::~rglString(prVar4 + -0x290);
        rglString::~rglString(this_01);
        prVar4 = this_01;
      } while (*(rglString **)(this + 8) != this_01);
    }
    operator_delete__(this_01 + -8);
    *(undefined8 *)(this + 8) = 0;
  }
  uVar1 = (ulong)*(int *)this;
  uVar6 = 0xffffffffffffffff;
  if (uVar1 < 0x28800000000001) {
    uVar6 = uVar1 * 0x328 + 8;
  }
  puVar2 = operator_new__(uVar6);
  prVar7 = (rglString *)(puVar2 + 1);
  *puVar2 = uVar1;
  prVar4 = prVar7;
  while (uVar1 = uVar1 - 1, uVar1 != 0xffffffffffffffff) {
                    /* try { // try from 01016323 to 01016327 has its CatchHandler @ 010163f3 */
    rglString::rglString(prVar4);
                    /* try { // try from 01016332 to 01016336 has its CatchHandler @ 010164d3 */
    rglString::rglString(prVar4 + 0x98);
                    /* try { // try from 0101633e to 01016342 has its CatchHandler @ 010164ce */
    rglString::rglString(prVar4 + 0x148);
    *(undefined4 *)(prVar4 + 0x140) = 0;
    *(undefined8 *)(prVar4 + 0x138) = 0;
    prVar4[0x144] = (rglString)0x0;
                    /* try { // try from 01016366 to 0101636a has its CatchHandler @ 010164c9 */
    rglString::rglString(prVar4 + 0x1f0);
    *(undefined4 *)(prVar4 + 0x1e8) = 0;
    *(undefined8 *)(prVar4 + 0x1e0) = 0;
    prVar4[0x1ec] = (rglString)0x0;
                    /* try { // try from 0101638e to 01016392 has its CatchHandler @ 01016493 */
    rglString::rglString(prVar4 + 0x288);
    prVar4 = prVar4 + 0x328;
  }
  *(rglString **)(this + 8) = prVar7;
  if (0 < *(int *)this) {
    lVar5 = 0;
    iVar3 = 0;
    while( true ) {
      this_00 = (Sentence *)(prVar7 + lVar5);
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x328;
      Sentence::read(this_00,param_1,param_2);
      if (*(int *)this <= iVar3) break;
      prVar7 = *(rglString **)(this + 8);
    }
  }
  return;
}

