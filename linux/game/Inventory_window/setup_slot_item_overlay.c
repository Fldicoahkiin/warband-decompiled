// Inventory_window::setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int)  Linux 0xf0c430

/* Inventory_window::setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int) */

void __thiscall
Inventory_window::setup_slot_item_overlay
          (Inventory_window *this,Item *param_1,rglVec2 *param_2,int param_3,int param_4,int param_5
          )

{
  char cVar1;
  int iVar2;
  uint uVar3;
  rglString *prVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  int local_59c;
  undefined8 local_598;
  rglString local_588 [160];
  long local_4e8;
  long local_4e0;
  ulong local_4d8;
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  lVar11 = (long)param_4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar9 = (long)*(int *)param_1 * 0xd28 + item_kinds;
  rglWindow_manager::set_overlay_mesh((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
  rglWindow_manager::set_overlay_mesh_position((rglWindow_manager *)&rgl_window_manager,param_2,0);
  Item::get_name(param_1,local_448);
  rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0c4dc to 00f0c4e0 has its CatchHandler @ 00f0e3ae */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.025,0xfff0e0d0,true)
  ;
  rglString::~rglString((rglString *)&local_4e8);
  uVar8 = *(ulong *)(lVar9 + 0xcb0);
  uVar3 = (uint)uVar8 & 0xff;
  if (uVar3 - 2 < 3) {
    rglString::rglString(local_588);
                    /* try { // try from 00f0d4cc to 00f0d547 has its CatchHandler @ 00f0e3a4 */
    get_item_type_string(local_448,*(int *)param_1);
    rglString::operator=(local_588,local_448);
    if (((*(byte *)(lVar9 + 0xcb3) & 0x20) != 0) &&
       (*(byte *)(((long)*(int *)param_1 + 1) * 0xd28 + item_kinds + 0xcb0) - 2 < 3)) {
      get_item_type_string(local_248,*(int *)param_1 + 1);
      rglString::append(local_588,'/');
      rglString::rglString((rglString *)&local_4e8,local_248);
                    /* try { // try from 00f0d555 to 00f0d559 has its CatchHandler @ 00f0e344 */
      rglString::append(local_588,(rglString *)&local_4e8);
      rglString::~rglString((rglString *)&local_4e8);
    }
                    /* try { // try from 00f0d583 to 00f0d587 has its CatchHandler @ 00f0e3a4 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,local_588,0.021,0xffc0b0e0,true);
    rglString::~rglString(local_588);
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
    uVar3 = (uint)uVar8 & 0xff;
  }
  else if (((uVar3 - 8 < 3) || (uVar3 - 0x10 < 2)) && ((uVar8 & 0x20000000) != 0)) {
    get_item_type_string(local_248,*(int *)param_1 + 1);
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
    uVar3 = (uint)uVar8 & 0xff;
    if (uVar3 == 10) {
      rglString::rglString((rglString *)&local_4e8,"ui_thrown_or_s");
                    /* try { // try from 00f0d016 to 00f0d022 has its CatchHandler @ 00f0e334 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,local_248);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d07e to 00f0d082 has its CatchHandler @ 00f0e332 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.021,0xffe0b0e0,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      uVar8 = *(ulong *)(lVar9 + 0xcb0);
      uVar3 = (uint)uVar8 & 0xff;
    }
  }
  if (((uVar3 - 10 & 0xfffffff7) == 0) || (uVar3 - 5 < 2)) {
    iVar2 = Item::max_ammo(param_1);
    rgl_snprintf(local_448,0x200,"(%d / %d)",iVar2 - (uint)(byte)param_1[4],iVar2);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0cc81 to 00f0cc85 has its CatchHandler @ 00f0e325 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
               true);
LAB_00f0cc86:
    rglString::~rglString((rglString *)&local_4e8);
    if (param_3 != -1) goto LAB_00f0c550;
LAB_00f0cc9d:
    if (param_5 == 0) {
      rglString::rglString((rglString *)&local_4e8,"ui_default_item");
                    /* try { // try from 00f0d6ff to 00f0d70b has its CatchHandler @ 00f0e381 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d764 to 00f0d768 has its CatchHandler @ 00f0e37c */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffccbb33,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,"ui_buying_price_free");
                    /* try { // try from 00f0d795 to 00f0d7a1 has its CatchHandler @ 00f0e377 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5);
      rglString::~rglString((rglString *)&local_4e8);
    }
    else {
      if (*(int *)param_1 < 0) {
        uVar3 = 0;
      }
      else {
        fVar13 = (float)*(int *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcc0) *
                 *(float *)(item_modifiers + (ulong)(byte)param_1[7] * 0x138 + 0x130);
        fVar12 = floorf(fVar13);
        iVar2 = (int)fVar12;
        if (0.5 < fVar13 - fVar12) {
          iVar2 = iVar2 + 1;
        }
        uVar3 = (param_5 * iVar2) / 100;
      }
      rglString::rglString((rglString *)&local_4e8,"ui_buying_price");
                    /* try { // try from 00f0cd4a to 00f0cd56 has its CatchHandler @ 00f0e36d */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
    }
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0cdb2 to 00f0cdb6 has its CatchHandler @ 00f0e386 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffccbb33,
               true);
  }
  else {
    if (uVar3 == 7) {
      iVar2 = Item::max_hitpoints(param_1);
      rgl_snprintf(local_448,0x200,"(%d / %d)",(uint)*(ushort *)(param_1 + 4),iVar2);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0df34 to 00f0df38 has its CatchHandler @ 00f0e330 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      goto LAB_00f0cc86;
    }
    if ((uVar3 == 0xb) && ((uVar8 & 0x2000000) != 0)) {
      iVar2 = Item::max_ammo(param_1);
      rgl_snprintf(local_448,0x200,"(%d / %d)",iVar2 - (uint)(byte)param_1[4],iVar2);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d66d to 00f0d671 has its CatchHandler @ 00f0e349 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      goto LAB_00f0cc86;
    }
    if (param_3 == -1) goto LAB_00f0cc9d;
LAB_00f0c550:
    if (param_3 < 2) {
      lVar7 = (long)param_3 * 0x60 + lVar11;
      if (param_3 != 1) {
        if (((byte)this[lVar7 * 4 + 0x7c0] & 1) == 0) goto LAB_00f0d5a8;
        uVar3 = *(uint *)(this + lVar7 * 4 + 0xac0);
        goto LAB_00f0c582;
      }
      if (((byte)this[lVar7 * 4 + 0x7c0] & 1) == 0) {
        uVar3 = FUN_00ec3580(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x18),this[0xfb0],
                             param_1,1);
        rglString::rglString((rglString *)&local_4e8,"ui_buying_price");
                    /* try { // try from 00f0df7e to 00f0df8a has its CatchHandler @ 00f0e32e */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
      }
      else {
        uVar3 = *(uint *)(this + lVar11 * 4 + 0xc40);
        rglString::rglString((rglString *)&local_4e8,"ui_reclaim_price");
                    /* try { // try from 00f0d955 to 00f0d961 has its CatchHandler @ 00f0e2f5 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
      }
    }
    else {
      lVar11 = lVar11 + (long)(param_3 + -2) * 10;
      if (((byte)this[lVar11 * 4 + 0xe70] & 1) == 0) {
LAB_00f0d5a8:
        uVar3 = FUN_00ec3580(*(undefined4 *)(this + 8),*(undefined4 *)(this + 0x18),this[0xfb0],
                             param_1,0);
        rglString::rglString((rglString *)&local_4e8,"ui_sell_price");
                    /* try { // try from 00f0d5e5 to 00f0d5f1 has its CatchHandler @ 00f0e2bb */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
      }
      else {
        uVar3 = *(uint *)(this + lVar11 * 4 + 0xec0);
LAB_00f0c582:
        rglString::rglString((rglString *)&local_4e8,"ui_return_price");
                    /* try { // try from 00f0c5a1 to 00f0c5ad has its CatchHandler @ 00f0e3b3 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
      }
    }
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0c609 to 00f0c60d has its CatchHandler @ 00f0e3b8 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffccbb33,
               true);
  }
  rglString::~rglString((rglString *)&local_4e8);
  if ((-1 < *(int *)param_1) &&
     (fVar12 = *(float *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcec), 1e-05 < fVar12)) {
    rglString::rglString((rglString *)&local_4e8,"ui_weight");
                    /* try { // try from 00f0c675 to 00f0c681 has its CatchHandler @ 00f0e3bd */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(double)fVar12);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0c6e2 to 00f0c6e6 has its CatchHandler @ 00f0e336 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.022,0xffffffff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
  }
  uVar8 = *(ulong *)(lVar9 + 0xcb0);
  uVar3 = (uint)uVar8 & 0xff;
  if (uVar3 - 0xc < 4) {
    uVar3 = Item::head_armor(param_1);
    if (uVar3 == 0) {
      uVar3 = Item::body_armor(param_1);
      if (uVar3 == 0) goto LAB_00f0ce6e;
LAB_00f0da1c:
      rglString::rglString((rglString *)&local_4e8,"ui_plus_value_to_body_armor");
                    /* try { // try from 00f0da3b to 00f0da47 has its CatchHandler @ 00f0e2eb */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0daa3 to 00f0daa7 has its CatchHandler @ 00f0e2e9 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      uVar3 = Item::leg_armor(param_1);
    }
    else {
      rglString::rglString((rglString *)&local_4e8,"ui_plus_value_to_head_armor");
                    /* try { // try from 00f0d98f to 00f0d99b has its CatchHandler @ 00f0e2f3 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d9f7 to 00f0d9fb has its CatchHandler @ 00f0e2f1 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      uVar3 = Item::body_armor(param_1);
      if (uVar3 != 0) goto LAB_00f0da1c;
LAB_00f0ce6e:
      uVar3 = Item::leg_armor(param_1);
    }
    if (uVar3 != 0) {
      rglString::rglString((rglString *)&local_4e8,"ui_plus_value_to_leg_armor");
                    /* try { // try from 00f0dae7 to 00f0daf3 has its CatchHandler @ 00f0e2ef */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0db4f to 00f0db53 has its CatchHandler @ 00f0e2ed */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
    }
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
    uVar3 = (uint)uVar8 & 0xff;
    if (2 < uVar3 - 2) goto LAB_00f0ce97;
LAB_00f0c716:
    if (((uVar8 & 0x20000000) != 0) &&
       (*(byte *)(((long)*(int *)param_1 + 1) * 0xd28 + item_kinds + 0xcb0) - 2 < 3)) {
      get_item_type_string(local_448,*(int *)param_1);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d83c to 00f0d840 has its CatchHandler @ 00f0e38b */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.021,0xffc0b0e0,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
    }
LAB_00f0c722:
    print_item_damage_string(param_1);
    if ((*(byte *)(lVar9 + 0xcb0) - 8 & 0xfffffff7) < 2) {
      uVar3 = Item::accuracy(param_1);
      rglString::rglString((rglString *)&local_4e8,"ui_accuracy");
                    /* try { // try from 00f0d0ca to 00f0d0d6 has its CatchHandler @ 00f0e2df */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      uVar8 = 100;
      if ((int)uVar3 < 0x65) {
        uVar8 = (ulong)uVar3;
      }
      rgl_snprintf(local_448,0x200,pcVar5,uVar8);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d13c to 00f0d140 has its CatchHandler @ 00f0e39f */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffeebbfe,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      iVar2 = Item::speed_rating(param_1);
    }
    else {
      iVar2 = Item::speed_rating(param_1);
    }
    if (iVar2 != 0) {
      uVar3 = Item::speed_rating(param_1);
      rglString::rglString((rglString *)&local_4e8,"ui_speed_rating");
                    /* try { // try from 00f0d188 to 00f0d194 has its CatchHandler @ 00f0e2e7 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d1f0 to 00f0d1f4 has its CatchHandler @ 00f0e2e5 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
    }
    uVar3 = (uint)*(ulong *)(lVar9 + 0xcb0);
    if ((*(ulong *)(lVar9 + 0xcb0) & 0x20000000) != 0) {
      iVar2 = (int)*(undefined8 *)param_1 + 1;
      local_598._4_4_ = (undefined4)((ulong)*(undefined8 *)param_1 >> 0x20);
      local_598 = CONCAT44(local_598._4_4_,iVar2);
      if (*(byte *)((long)iVar2 * 0xd28 + item_kinds + 0xcb0) - 2 < 3) {
        get_item_type_string(local_448,iVar2);
        rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0c7d2 to 00f0c7d6 has its CatchHandler @ 00f0e390 */
        rglWindow_manager::add_overlay_mesh_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.021,0xffc0b0e0
                   ,true);
        rglString::~rglString((rglString *)&local_4e8);
      }
      print_item_damage_string((Item *)&local_598);
      iVar2 = Item::speed_rating((Item *)&local_598);
      if (iVar2 != 0) {
        uVar3 = Item::speed_rating((Item *)&local_598);
        rglString::rglString((rglString *)&local_4e8,"ui_speed_rating");
                    /* try { // try from 00f0d87f to 00f0d88b has its CatchHandler @ 00f0e395 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
        rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
        rglString::~rglString((rglString *)&local_4e8);
        rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d8e7 to 00f0d8eb has its CatchHandler @ 00f0e39a */
        rglWindow_manager::add_overlay_mesh_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff
                   ,true);
LAB_00f0d8ec:
        rglString::~rglString((rglString *)&local_4e8);
      }
LAB_00f0c800:
      uVar3 = (uint)*(undefined8 *)(lVar9 + 0xcb0);
    }
    uVar3 = uVar3 & 0xff;
    if (uVar3 - 2 < 3) {
      fVar13 = (float)*(int *)(lVar9 + 0xcf0) * 0.01 * 100.0;
      fVar12 = floorf(fVar13);
      uVar3 = (int)fVar12 + 1;
      if (fVar13 - fVar12 <= 0.5) {
        uVar3 = (int)fVar12;
      }
      rglString::rglString((rglString *)&local_4e8,"ui_weapon_reach");
                    /* try { // try from 00f0c87e to 00f0c88a has its CatchHandler @ 00f0e3c2 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0c8e6 to 00f0c8ea has its CatchHandler @ 00f0e323 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      uVar3 = (uint)*(byte *)(lVar9 + 0xcb0);
    }
  }
  else {
    if (uVar3 - 2 < 3) goto LAB_00f0c716;
LAB_00f0ce97:
    if ((uVar3 - 8 < 3) || (uVar3 - 0x10 < 2)) goto LAB_00f0c722;
    if ((uVar3 - 5 < 2) || (uVar3 == 0x12)) {
      iVar2 = Item::strike_damage(param_1,1);
      if (iVar2 != 0) {
        uVar3 = Item::strike_damage(param_1,1);
        iVar2 = Item::strike_damage(param_1,1);
        uVar10 = 0x20;
        if (0 < iVar2) {
          uVar10 = 0x2b;
        }
        rglString::rglString((rglString *)&local_4e8,"ui_value_to_damage");
                    /* try { // try from 00f0d272 to 00f0d27e has its CatchHandler @ 00f0e30d */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
        rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar10,(ulong)uVar3);
        rglString::~rglString((rglString *)&local_4e8);
        rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d2dd to 00f0d2e1 has its CatchHandler @ 00f0e30b */
        rglWindow_manager::add_overlay_mesh_line
                  ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffb0a0
                   ,true);
        goto LAB_00f0d8ec;
      }
      goto LAB_00f0c800;
    }
    if (uVar3 == 7) {
      uVar3 = Item::body_armor(param_1);
      rglString::rglString((rglString *)&local_4e8,"ui_resistance");
                    /* try { // try from 00f0dfba to 00f0dfc6 has its CatchHandler @ 00f0e3cc */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0e022 to 00f0e026 has its CatchHandler @ 00f0e3c7 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      fVar13 = (float)*(int *)(lVar9 + 0xcdc) * 0.01;
      fVar12 = (float)*(int *)(lVar9 + 0xcf0) * 0.01;
      if (fVar13 <= fVar12) {
        rglString::rglString((rglString *)&local_4e8,"ui_size");
                    /* try { // try from 00f0e251 to 00f0e25d has its CatchHandler @ 00f0e3ea */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
        rgl_snprintf(local_448,0x200,pcVar5,(ulong)(uint)(int)(fVar12 * 200.0));
        rglString::~rglString((rglString *)&local_4e8);
      }
      else {
        rglString::rglString((rglString *)&local_4e8,"ui_shield_size2");
                    /* try { // try from 00f0e0a2 to 00f0e0ae has its CatchHandler @ 00f0e3d1 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        pcVar5 = (char *)rglString::char_p(prVar4);
        rgl_snprintf(local_448,0x200,pcVar5,(ulong)(uint)(int)(fVar12 * 200.0),
                     (ulong)(uint)(int)((fVar13 + fVar12) * 100.0));
        rglString::~rglString((rglString *)&local_4e8);
      }
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0e10d to 00f0e111 has its CatchHandler @ 00f0e3e0 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      rglString::~rglString((rglString *)&local_4e8);
      uVar3 = Item::speed_rating(param_1);
      rglString::rglString((rglString *)&local_4e8,"ui_speed_rating");
                    /* try { // try from 00f0e149 to 00f0e155 has its CatchHandler @ 00f0e3db */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0e1b1 to 00f0e1b5 has its CatchHandler @ 00f0e3e5 */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
                 true);
      goto LAB_00f0d8ec;
    }
    if (uVar3 == 0xb) {
      if (((module_ini_options._364_4_ != 0) || (*(int *)param_1 < 0)) ||
         (iVar2 = *(int *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xce0), iVar2 < 1))
      goto LAB_00f0c908;
      rglString::rglString((rglString *)&local_4e8,"ui_value_to_morale");
                    /* try { // try from 00f0cf47 to 00f0cf53 has its CatchHandler @ 00f0e311 */
      prVar4 = (rglString *)
               Language_Manager::get_text
                         ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
      pcVar5 = (char *)rglString::char_p(prVar4);
      rgl_snprintf(local_448,0x200,pcVar5,(double)((float)iVar2 * 0.02));
      rglString::~rglString((rglString *)&local_4e8);
      rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0cfb4 to 00f0cfb8 has its CatchHandler @ 00f0e30f */
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffa0f0b0,
                 true);
      goto LAB_00f0d8ec;
    }
  }
  if (uVar3 == 1) {
    local_598 = CONCAT44(local_598._4_4_,0x18);
    Game::troop_get_skill_level(cur_game,(int *)(cur_game + 0x74c),(int *)&local_598,true);
    uVar3 = Item::body_armor(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_armor");
                    /* try { // try from 00f0dbbf to 00f0dbcb has its CatchHandler @ 00f0e2e3 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0dc27 to 00f0dc2b has its CatchHandler @ 00f0e2e1 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffddddff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar3 = Item::horse_speed(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_speed");
                    /* try { // try from 00f0dc63 to 00f0dc6f has its CatchHandler @ 00f0e321 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0dccb to 00f0dccf has its CatchHandler @ 00f0e31f */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar3 = Item::horse_maneuver(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_maneuver");
                    /* try { // try from 00f0dd07 to 00f0dd13 has its CatchHandler @ 00f0e31d */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0dd6f to 00f0dd73 has its CatchHandler @ 00f0e31b */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar3 = Item::horse_charge(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_charge");
                    /* try { // try from 00f0ddab to 00f0ddb7 has its CatchHandler @ 00f0e319 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0de13 to 00f0de17 has its CatchHandler @ 00f0e317 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar3 = Item::max_hitpoints(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_hit_points");
                    /* try { // try from 00f0de4f to 00f0de5b has its CatchHandler @ 00f0e315 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,(ulong)uVar3,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0deba to 00f0debe has its CatchHandler @ 00f0e313 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffffffff,
               true);
    rglString::~rglString((rglString *)&local_4e8);
  }
LAB_00f0c908:
  iVar2 = Item::get_difficulty(param_1);
  if ((param_3 != -1) && (iVar2 != 0)) {
    cVar1 = Troop::can_equip((Troop *)((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                                      *(long *)(cur_game + 0x141a8)),param_1);
    Item_kind::get_relevant_char_property
              ((Item_kind *)((long)*(int *)param_1 * 0xd28 + item_kinds),&local_59c,
               (int *)&local_598);
    if (local_59c < 0) {
      if (-1 < (int)local_598) {
        lVar11 = (long)(int)local_598;
        prVar4 = (rglString *)
                 Language_Manager::get_data_text
                           ((Language_Manager *)&language_manager,
                            (rglString *)(skills + lVar11 * 0x1e0 + 0x130));
        if (prVar4 == (rglString *)0x0) {
          prVar4 = (rglString *)(skills + lVar11 * 0x1e0 + 0x98);
        }
        pcVar5 = (char *)rglString::char_p(prVar4);
        rgl_snprintf(local_248,0x200,pcVar5);
      }
    }
    else {
      if (local_59c == 0) {
        rglString::rglString((rglString *)&local_4e8,"ui_strength");
                    /* try { // try from 00f0e1da to 00f0e1e6 has its CatchHandler @ 00f0e372 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        uVar6 = rglString::char_p(prVar4);
      }
      else if (local_59c == 1) {
        rglString::rglString((rglString *)&local_4e8,"ui_agility");
                    /* try { // try from 00f0e2a9 to 00f0e2b5 has its CatchHandler @ 00f0e2c2 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        uVar6 = rglString::char_p(prVar4);
      }
      else if (local_59c == 2) {
        rglString::rglString((rglString *)&local_4e8,"ui_intelligence");
                    /* try { // try from 00f0e213 to 00f0e21f has its CatchHandler @ 00f0e3d6 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        uVar6 = rglString::char_p(prVar4);
      }
      else {
        rglString::rglString((rglString *)&local_4e8,"ui_charisma");
                    /* try { // try from 00f0c9bc to 00f0c9c8 has its CatchHandler @ 00f0e338 */
        prVar4 = (rglString *)
                 Language_Manager::get_text
                           ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
        uVar6 = rglString::char_p(prVar4);
      }
      __strcpy_chk(local_248,uVar6,0x200);
      rglString::~rglString((rglString *)&local_4e8);
    }
    uVar3 = Item::get_difficulty(param_1);
    rglString::rglString((rglString *)&local_4e8,"ui_requires_value_difficulty");
                    /* try { // try from 00f0ca15 to 00f0ca21 has its CatchHandler @ 00f0e33f */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5,local_248,(ulong)uVar3);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0ca83 to 00f0ca87 has its CatchHandler @ 00f0e33a */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,
               (-(uint)(cVar1 == '\0') & 0x874500) - 0x9900bc,true);
    rglString::~rglString((rglString *)&local_4e8);
  }
  uVar8 = *(ulong *)(lVar9 + 0xcb0);
  if ((uVar8 & 0x4000000) != 0) {
    rglString::rglString((rglString *)&local_4e8,"ui_bonus_against_shields");
                    /* try { // try from 00f0d3cf to 00f0d3db has its CatchHandler @ 00f0e2c0 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    pcVar5 = (char *)rglString::char_p(prVar4);
    rgl_snprintf(local_448,0x200,pcVar5);
    rglString::~rglString((rglString *)&local_4e8);
    rglString::rglString((rglString *)&local_4e8,local_448);
                    /* try { // try from 00f0d434 to 00f0d438 has its CatchHandler @ 00f0e2d9 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_4e8,0.024,0xffbbff22,
               true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
  }
  if ((uVar8 & 0x4000) == 0) {
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
  }
  else {
    rglString::rglString((rglString *)&local_4e8,"ui_cant_be_used_to_block");
                    /* try { // try from 00f0d30f to 00f0d332 has its CatchHandler @ 00f0e32c */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar4,0.024,0xffff6600,true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
  }
  if ((uVar8 & 0x10100000) != 0) {
    rglString::rglString((rglString *)&local_4e8,"ui_cannot_be_used_on_horseback");
                    /* try { // try from 00f0d370 to 00f0d393 has its CatchHandler @ 00f0e2dd */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar4,0.024,0xffff6600,true);
    rglString::~rglString((rglString *)&local_4e8);
  }
  uVar8 = *(ulong *)(lVar9 + 0xcb0);
  if ((uVar8 & 0x800000000) != 0) {
    rglString::rglString((rglString *)&local_4e8,"ui_unbalanced");
                    /* try { // try from 00f0d477 to 00f0d49a has its CatchHandler @ 00f0e2db */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar4,0.024,0xffee8800,true);
    rglString::~rglString((rglString *)&local_4e8);
    uVar8 = *(ulong *)(lVar9 + 0xcb0);
  }
  if ((uVar8 & 0x100000000) != 0) {
    rglString::rglString((rglString *)&local_4e8,"ui_can_crush_through_blocks");
                    /* try { // try from 00f0cddf to 00f0ce02 has its CatchHandler @ 00f0e3a9 */
    prVar4 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_4e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar4,0.024,0xffffcc00,true);
    rglString::~rglString((rglString *)&local_4e8);
  }
  lVar11 = 0;
  do {
    basic_game._2048_8_ = 0;
    rglString::operator=((rglString *)(basic_game + 0x810),"");
    local_4e8 = (long)*(int *)param_1;
    local_4d8 = 0;
    if (-1 < *(int *)param_1) {
      local_4d8 = (ulong)(byte)param_1[7];
    }
    local_4e0 = lVar11;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x1e38),(rglString *)(cur_game + 0x194f8));
    }
    local_598 = CONCAT44(local_598._4_4_,3);
    if (-1 < DAT_040f3e0c) {
      Statement_block::run_aux
                (DAT_040f3e0c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_598,
                 (int)&local_4e8);
    }
    if (0 < (int)basic_game._2084_4_) {
      uVar3 = 0xffffffff;
      if (basic_game._2048_8_ != 0) {
        uVar3 = basic_game._2048_4_ | 0xff000000;
      }
      rglWindow_manager::add_overlay_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,(rglString *)(basic_game + 0x810),0.024,
                 uVar3,true);
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

