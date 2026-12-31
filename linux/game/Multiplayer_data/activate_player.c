// Multiplayer_data::activate_player(unsigned long long const&, unsigned char const*, int const&, int const&, int const&, long long const&, rglString const&, unsigned int const&, int const&, unsigned long long*, unsigned int, unsigned int)  Linux 0xe8bf40

/* Multiplayer_data::activate_player(unsigned long long const&, unsigned char const*, int const&,
   int const&, int const&, long long const&, rglString const&, unsigned int const&, int const&,
   unsigned long long*, unsigned int, unsigned int) */

undefined8 __thiscall
Multiplayer_data::activate_player
          (Multiplayer_data *this,ulonglong *param_1,uchar *param_2,int *param_3,int *param_4,
          int *param_5,longlong *param_6,rglString *param_7,uint *param_8,int *param_9,
          ulonglong *param_10,uint param_11,uint param_12)

{
  rglString *this_00;
  Network_player *this_01;
  int iVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  iVar1 = *param_5;
  if (iVar1 == 1) {
    if (*(int *)(this + 0xfc) <= *(int *)(this + 0xf4)) {
      return 0;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(this + 0x100) <= *(int *)(this + 0xf4)) {
      return 0;
    }
  }
  else if (iVar1 != 3) {
    return 0;
  }
  lVar7 = (long)*param_4;
  lVar4 = lVar7 * 0x103c8;
  this_01 = (Network_player *)(this + lVar4 + 0x158);
  *(ulonglong *)(this + lVar4 + 0xfd10) = *param_1;
  iVar1 = *param_3;
  *(int *)(this + lVar4 + 0x10518) = iVar1;
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      this[lVar5 + lVar4 + 0xfd18] = *(Multiplayer_data *)(param_2 + lVar5);
      lVar5 = lVar5 + 1;
    } while (lVar5 != (ulong)(iVar1 - 1) + 1);
  }
  lVar5 = lVar7 * 0x103c8;
  Network_player::set_active_state(this_01,2);
  uVar9 = DXUtil_Timer(5);
  *(undefined8 *)(this + lVar5 + 0x170) = uVar9;
  this[lVar5 + 0x178] = (Multiplayer_data)0x0;
  *(int *)(this + lVar5 + 0xf308) = *param_5;
  lVar2 = *param_6;
  *(undefined8 *)(this + lVar5 + 0x198) = 0xc08f400000000000;
  this[lVar5 + 0x1a0] = (Multiplayer_data)0x0;
  *(longlong *)(this + lVar5 + 400) = lVar2;
  rglString::operator=((rglString *)(this + lVar5 + 0xf310),param_7);
  rglString::operator=((rglString *)(this + lVar5 + 0xf3a8),(rglString *)(this + lVar5 + 0xf310));
  rglString::convert_to_lowercase((rglString *)(this + lVar5 + 0xf3a8));
  *(uint *)(this + lVar5 + 0xf440) = *param_8;
  *(int *)(this + lVar5 + 0xf444) = *param_9;
  lVar4 = 0;
  do {
    *(undefined8 *)(this + lVar4 + lVar5 + 0xf448) = *(undefined8 *)((long)param_10 + lVar4);
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x20);
  lVar6 = lVar7 * 0x103c8;
  *(uint *)(this + lVar6 + 0xf468) = param_11;
  lVar4 = *(long *)(this + lVar6 + 0xf488);
  *(uint *)(this + lVar6 + 0xf46c) = param_12;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar3 = vc_rand_seed >> 0x10 & 0x3ff;
  *(uint *)(this_01 + 0xf554) = uVar3;
  *(uint *)(this_01 + 0xf550) = uVar3;
  lVar5 = *(long *)(this + lVar6 + 0xf490);
  if (lVar5 != lVar4) {
    lVar8 = lVar4;
    do {
      this_00 = (rglString *)(lVar8 + 0x10);
      lVar8 = lVar8 + 200;
      rglString::~rglString(this_00);
    } while (lVar5 != lVar8);
  }
  lVar7 = lVar7 * 0x103c8;
  *(long *)(this + lVar6 + 0xf490) = lVar4;
  lVar5 = *(long *)(this + lVar7 + 0xf4a8);
  lVar4 = *(long *)(this + lVar7 + 0xf4a0);
  for (lVar6 = lVar4; lVar6 != lVar5; lVar6 = lVar6 + 200) {
    rglString::~rglString((rglString *)(lVar6 + 0x10));
  }
  *(long *)(this + lVar7 + 0xf4a8) = lVar4;
  *(undefined8 *)(this_01 + 0xf320) = *(undefined8 *)(this_01 + 0xf318);
  FUN_00e8bd60(((long)*param_4 + 0x537) * 0x20 + cur_mission + 8,(long)*param_4);
  return 1;
}

