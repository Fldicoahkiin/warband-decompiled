// Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&)  Linux 0x1028a70

/* Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&) */

void __thiscall
Game_sounds::read(Game_sounds *this,rglIO_Stream *param_1,int *param_2,int param_3,
                 rglString *param_4)

{
  ulong uVar1;
  ulong *puVar2;
  int iVar3;
  rglString *prVar4;
  long lVar5;
  ulong uVar6;
  rglString *prVar7;
  long in_FS_OFFSET;
  int local_dc;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  prVar4 = *(rglString **)(this + 8);
  if (prVar4 != (rglString *)0x0) {
    prVar7 = prVar4 + *(long *)(prVar4 + -8) * 0x1a0;
    if (prVar4 != prVar7) {
      do {
        prVar7 = prVar7 + -0x1a0;
        rglString::~rglString(prVar7);
      } while (*(rglString **)(this + 8) != prVar7);
    }
    operator_delete__(prVar7 + -8);
    *(undefined8 *)(this + 8) = 0;
  }
  iVar3 = 0;
  (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_dc);
  rglString::rglString(local_d8);
  if (0 < local_dc) {
    do {
                    /* try { // try from 01028b2e to 01028b80 has its CatchHandler @ 01028c2b */
      rglSound_manager::read_sound
                ((rglIO_Stream *)rgl_sound_manager,(rglString *)param_1,(int *)param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_dc);
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this);
  uVar1 = (ulong)*(int *)this;
  uVar6 = 0xffffffffffffffff;
  if (uVar1 < 0x4e000000000001) {
    uVar6 = uVar1 * 0x1a0 + 8;
  }
  puVar2 = operator_new__(uVar6);
  prVar4 = (rglString *)(puVar2 + 1);
  *puVar2 = uVar1;
  prVar7 = prVar4;
  while (uVar1 = uVar1 - 1, uVar1 != 0xffffffffffffffff) {
                    /* try { // try from 01028ba3 to 01028ba7 has its CatchHandler @ 01028c45 */
    rglString::rglString(prVar7);
    prVar7 = prVar7 + 0x1a0;
  }
  *(rglString **)(this + 8) = prVar4;
  if (0 < *(int *)this) {
    lVar5 = 0;
    iVar3 = 0;
    while( true ) {
                    /* try { // try from 01028bde to 01028bfb has its CatchHandler @ 01028c2b */
      Game_sound::read((Game_sound *)(prVar4 + lVar5),param_1,param_2);
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x1a0;
      if (*(int *)this <= iVar3) break;
      prVar4 = *(rglString **)(this + 8);
    }
  }
  setup_sound_code_map(this);
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

