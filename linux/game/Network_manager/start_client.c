// Network_manager::start_client(unsigned long long const&, rglString const&, int const&, rglString const&)  Linux 0x1016fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Network_manager::start_client(unsigned long long const&, rglString const&, int const&, rglString
   const&) */

undefined8 __thiscall
Network_manager::start_client
          (Network_manager *this,ulonglong *param_1,rglString *param_2,int *param_3,
          rglString *param_4)

{
  int iVar1;
  ulonglong uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  rglString *this_00;
  rglString *this_01;
  int *piVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  Network_player *this_02;
  Network_player *pNVar10;
  
  DAT_044de938 = 0;
  this[0x59] = (Network_manager)0x1;
  lVar3 = mbnet_host_create(0);
  *(long *)(this + 0xd0) = lVar3;
  if (lVar3 == 0) {
    return 0;
  }
  _DAT_040f30d4 = 0;
  this_02 = (Network_player *)&DAT_03117f78;
  do {
    pNVar10 = this_02 + 0x103c8;
    Network_player::reset(this_02);
    this_02 = pNVar10;
  } while (pNVar10 != (Network_player *)&DAT_040f30c8);
  puVar9 = (undefined8 *)&multiplayer_data;
  DAT_03117f14 = 0;
  DAT_03117f18 = 0;
  puVar4 = &multiplayer_data;
  do {
    puVar4[0x45] = 0xffffffff;
    puVar4[0x41] = 0;
    puVar5 = puVar4 + 5;
    puVar4[0x42] = 0;
    puVar4[0x43] = 0;
    puVar4[0x44] = 0;
    puVar4 = puVar5;
  } while (puVar5 != &DAT_03117e70);
  do {
    if (((long)(puVar9[0x1fb661] - puVar9[0x1fb660]) >> 4) * -0x5555555555555555 != 0) {
      puVar9[0x1fb661] = puVar9[0x1fb660];
    }
    if (((long)(puVar9[0x1fb667] - puVar9[0x1fb666]) >> 2) * 0x4ec4ec4ec4ec4ec5 != 0) {
      puVar9[0x1fb667] = puVar9[0x1fb666];
    }
    puVar9 = puVar9 + 3;
  } while (puVar9 != &DAT_03117e50);
  DAT_040f33e0 = 0xffdc;
  DAT_040f33f8 = 0;
  DAT_03117e70 = 0;
  DAT_040f30f4 = 0xbf800000;
  _DAT_040f30f8 = 0xbf800000;
  DAT_040f3468 = DAT_040f3460;
  DAT_040f3578 = 0;
  DAT_040f34d8 = 0;
  _DAT_040f34d4 = 0xffffffff;
  DAT_040f34d0 = 0xffffffff;
  DAT_040f3480 = DAT_040f3478;
  DAT_040f3498 = DAT_040f3490;
  DAT_040f34b8 = DAT_040f34a8;
  DAT_040f34c0 = DAT_040f34b0;
  _DAT_040f3108 = (&rgl_cur_msec)[DAT_040f3100];
  _DAT_040f3118 = (&rgl_cur_msec)[DAT_040f3110];
  this_00 = ::operator_new(0x98);
                    /* try { // try from 010171fc to 01017200 has its CatchHandler @ 010172a9 */
  rglString::rglString(this_00,param_4);
  this_01 = ::operator_new(0x98);
                    /* try { // try from 01017216 to 0101721a has its CatchHandler @ 01017296 */
  rglString::rglString(this_01,param_2);
  puVar9 = operator_new__(0x20);
  *puVar9 = this_01;
  piVar6 = operator_new__(4);
  iVar1 = *param_3;
  puVar9[2] = this_00;
  puVar9[1] = piVar6;
  *piVar6 = iVar1;
  puVar7 = operator_new__(8);
  uVar2 = *param_1;
  puVar9[3] = puVar7;
  *puVar7 = uVar2;
  uVar8 = rgl_begin_thread(communicate_as_client,0x40000,puVar9);
  *(undefined8 *)(this + 0xe8) = uVar8;
  return 1;
}

