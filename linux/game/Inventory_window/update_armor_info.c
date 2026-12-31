// Inventory_window::update_armor_info(rglWidget_base**, int)  Linux 0xef49d0

/* Inventory_window::update_armor_info(rglWidget_base**, int) */

void __thiscall
Inventory_window::update_armor_info(Inventory_window *this,rglWidget_base **param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  rglString *prVar5;
  char *pcVar6;
  Item *this_00;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  uint local_2f0;
  uint local_2ec;
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  lVar3 = item_kinds;
  uVar9 = 0;
  iVar8 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2ec = 0;
  local_2f0 = 0;
  fVar11 = 0.0;
  this_00 = (Item *)((long)param_2 * 0x1070 + 0x1008 + *(long *)(cur_game + 0x141a8));
  do {
    if (-1 < *(int *)this_00) {
      lVar10 = (long)*(int *)this_00 * 0xd28 + lVar3;
      if (3 < iVar8) {
        iVar4 = *(int *)(lVar10 + 0xce0);
        if (iVar4 == 0) {
LAB_00ef4dc0:
          iVar7 = iVar4;
        }
        else {
          switch(this_00[7]) {
          case (Item)0x1:
            iVar4 = iVar4 + -4;
            break;
          case (Item)0x2:
          case (Item)0x15:
            iVar4 = iVar4 + -3;
            break;
          case (Item)0x5:
          case (Item)0x16:
            iVar4 = iVar4 + -2;
            break;
          case (Item)0x7:
            iVar4 = iVar4 + -1;
            break;
          case (Item)0x12:
          case (Item)0x1a:
            iVar4 = iVar4 + 3;
            break;
          case (Item)0x18:
            iVar4 = iVar4 + 1;
            break;
          case (Item)0x19:
            iVar4 = iVar4 + 2;
            break;
          case (Item)0x1b:
            iVar4 = iVar4 + 4;
            break;
          case (Item)0x1d:
            iVar4 = iVar4 + 6;
          default:
          }
          iVar7 = 0;
          if (-1 < iVar4) goto LAB_00ef4dc0;
        }
        uVar9 = (ulong)(uint)((int)uVar9 + iVar7);
        iVar4 = Item::body_armor(this_00);
        local_2f0 = local_2f0 + iVar4;
        iVar4 = *(int *)(lVar10 + 0xce8);
        if (iVar4 == 0) {
LAB_00ef4a98:
          iVar7 = iVar4;
        }
        else {
          switch(this_00[7]) {
          case (Item)0x1:
            iVar4 = iVar4 + -4;
            break;
          case (Item)0x2:
          case (Item)0x15:
            iVar4 = iVar4 + -3;
            break;
          case (Item)0x5:
          case (Item)0x16:
            iVar4 = iVar4 + -2;
            break;
          case (Item)0x7:
            iVar4 = iVar4 + -1;
            break;
          case (Item)0x12:
          case (Item)0x1a:
            iVar4 = iVar4 + 3;
            break;
          case (Item)0x18:
            iVar4 = iVar4 + 1;
            break;
          case (Item)0x19:
            iVar4 = iVar4 + 2;
            break;
          case (Item)0x1b:
            iVar4 = iVar4 + 4;
            break;
          case (Item)0x1d:
            iVar4 = iVar4 + 6;
          default:
          }
          iVar7 = 0;
          if (-1 < iVar4) goto LAB_00ef4a98;
        }
        local_2ec = local_2ec + iVar7;
      }
      fVar12 = 0.0;
      if (-1 < *(int *)this_00) {
        fVar12 = *(float *)(lVar3 + 0xcec + (long)*(int *)this_00 * 0xd28);
      }
      bVar1 = *(byte *)(lVar10 + 0xcb0);
      if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
        iVar4 = Item::max_ammo(this_00);
        fVar12 = fVar12 * ((float)(int)(iVar4 - (uint)(byte)this_00[4]) / (float)iVar4);
      }
      else if ((bVar1 == 7) && (*(short *)(this_00 + 4) == 0)) {
        fVar12 = 0.0;
      }
      fVar11 = fVar12 + fVar11;
    }
    iVar8 = iVar8 + 1;
    this_00 = this_00 + 8;
    if (iVar8 == 8) {
      (*param_1)[0x223] = (rglWidget_base)0x1;
      param_1[1][0x223] = (rglWidget_base)0x1;
      param_1[2][0x223] = (rglWidget_base)0x1;
      param_1[3][0x223] = (rglWidget_base)0x1;
      rglString::rglString(local_2e8,"ui_head_armor");
                    /* try { // try from 00ef4b45 to 00ef4b51 has its CatchHandler @ 00ef4f8a */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,uVar9);
      rglString::~rglString(local_2e8);
      pcVar2 = *(code **)(*(long *)*param_1 + 0x198);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef4b9d to 00ef4b9e has its CatchHandler @ 00ef4f9e */
      (*pcVar2)(*param_1,local_2e8);
      rglString::~rglString(local_2e8);
      rglString::rglString(local_2e8,"ui_body_armor");
                    /* try { // try from 00ef4bc2 to 00ef4bce has its CatchHandler @ 00ef4f9c */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,(ulong)local_2f0);
      rglString::~rglString(local_2e8);
      pcVar2 = *(code **)(*(long *)param_1[1] + 0x198);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef4c1d to 00ef4c1e has its CatchHandler @ 00ef4f9a */
      (*pcVar2)(param_1[1],local_2e8);
      rglString::~rglString(local_2e8);
      rglString::rglString(local_2e8,"ui_leg_armor");
                    /* try { // try from 00ef4c42 to 00ef4c4e has its CatchHandler @ 00ef4f98 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,(ulong)local_2ec);
      rglString::~rglString(local_2e8);
      pcVar2 = *(code **)(*(long *)param_1[2] + 0x198);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef4c9d to 00ef4c9e has its CatchHandler @ 00ef4f96 */
      (*pcVar2)(param_1[2],local_2e8);
      rglString::~rglString(local_2e8);
      rglString::rglString(local_2e8,"ui_encumbrance");
                    /* try { // try from 00ef4cd2 to 00ef4cde has its CatchHandler @ 00ef4f94 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,(double)fVar11);
      rglString::~rglString(local_2e8);
      pcVar2 = *(code **)(*(long *)param_1[3] + 0x198);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef4d32 to 00ef4d33 has its CatchHandler @ 00ef4fa0 */
      (*pcVar2)(param_1[3],local_2e8);
      rglString::~rglString(local_2e8);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

