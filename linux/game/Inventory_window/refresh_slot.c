// Inventory_window::refresh_slot(rglInventory_slot_widget*, Item&, int, int*, int, bool)  Linux 0xf95ee0

/* Inventory_window::refresh_slot(rglInventory_slot_widget*, Item&, int, int*, int, bool) */

void __thiscall
Inventory_window::refresh_slot
          (Inventory_window *this,rglInventory_slot_widget *param_1,Item *param_2,int param_3,
          int *param_4,int param_5,bool param_6)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  rglMeta_mesh *this_00;
  float *pfVar6;
  float *pfVar7;
  long lVar9;
  float *pfVar8;
  bool bVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  float fVar17;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = (uint *)(param_4 + param_3);
  uVar4 = *puVar1;
  if ((uVar4 & 2) == 0) goto LAB_00f96154;
  param_1[0x219] = (rglInventory_slot_widget)0x0;
  param_1[0x21a] = (rglInventory_slot_widget)0x0;
  param_1[0x21b] = (rglInventory_slot_widget)0x0;
  param_1[0x21c] = (rglInventory_slot_widget)0x0;
  bVar10 = param_3 < 9 && param_6;
  param_1[0x21f] = (rglInventory_slot_widget)0x0;
  param_1[0x221] = (rglInventory_slot_widget)0x0;
  if (bVar10) {
    param_1[0x218] = (rglInventory_slot_widget)0x0;
  }
  if (*(int *)param_2 != -1) {
    iVar5 = *(int *)(cur_game + 0x74c);
    if (param_5 == 1) {
      if ((uVar4 & 1) == 0) goto LAB_00f95f9b;
    }
    else if ((uVar4 & 1) != 0) {
LAB_00f95f9b:
      iVar5 = *(int *)(this + 0x18);
    }
    if (-1 < *(int *)param_2) {
      this_00 = (rglMeta_mesh *)Item::create_item_meta_mesh(param_2,0.088,iVar5);
      if (this_00 != (rglMeta_mesh *)0x0) {
        uVar16 = 0;
        do {
          iVar5 = (int)uVar16;
          if ((ulong)(*(long *)(this_00 + 0x50) - *(long *)(this_00 + 0x48) >> 3) <= uVar16) break;
          lVar3 = *(long *)(*(long *)(this_00 + 0x48) + uVar16 * 8);
          lVar2 = uVar16 * 8;
          fVar17 = (float)iVar5;
          if (*(char *)(lVar3 + 0x231) == '\0') {
            FUN_00ecdf90(lVar3);
          }
          pfVar8 = *(float **)(lVar3 + 0x1f0);
          pfVar6 = *(float **)(lVar3 + 0x1e8);
          if (((long)pfVar8 - (long)pfVar6 >> 3) * -0x5555555555555555 != 0) {
            do {
              pfVar7 = pfVar6 + 6;
              *pfVar6 = *pfVar6 + 0.044;
              pfVar6[1] = pfVar6[1] + 0.044;
              pfVar6[2] = pfVar6[2] - fVar17;
              pfVar6[3] = pfVar6[3] + 0.044;
              pfVar6[4] = pfVar6[4] + 0.044;
              pfVar6[5] = pfVar6[5] - fVar17;
              pfVar6 = pfVar7;
            } while (pfVar7 != pfVar8);
          }
          if (0 < *(int *)(lVar3 + 0x270)) {
            lVar14 = *(long *)(lVar3 + 0x260);
            lVar11 = 0;
            iVar15 = 0;
            do {
              lVar12 = 0;
              uVar13 = 1;
              lVar9 = *(long *)(lVar14 + lVar11);
              if ((((long *)(lVar14 + lVar11))[1] - lVar9 >> 2) * -0x5555555555555555 != 0) {
                while( true ) {
                  pfVar8 = (float *)(lVar9 + lVar12);
                  lVar12 = lVar12 + 0xc;
                  *pfVar8 = *pfVar8 + 0.044;
                  pfVar8[1] = pfVar8[1] + 0.044;
                  pfVar8[2] = pfVar8[2] - fVar17;
                  lVar14 = *(long *)(lVar3 + 0x260);
                  lVar9 = *(long *)(lVar14 + lVar11);
                  if ((ulong)((((long *)(lVar14 + lVar11))[1] - lVar9 >> 2) * -0x5555555555555555)
                      <= uVar13) break;
                  uVar13 = uVar13 + 1;
                }
              }
              iVar15 = iVar15 + 1;
              lVar11 = lVar11 + 0x30;
            } while (iVar15 < *(int *)(lVar3 + 0x270));
          }
          iVar15 = 0;
          *(undefined1 *)(lVar3 + 0x2cc) = 1;
          *(float *)(lVar3 + 0x394) = *(float *)(lVar3 + 0x394) + 0.044;
          *(float *)(lVar3 + 0x398) = *(float *)(lVar3 + 0x398) + 0.044;
          *(float *)(lVar3 + 0x39c) = *(float *)(lVar3 + 0x39c) - fVar17;
          *(float *)(lVar3 + 0x3a4) = *(float *)(lVar3 + 0x3a4) + 0.044;
          *(float *)(lVar3 + 0x3a8) = *(float *)(lVar3 + 0x3a8) + 0.044;
          *(float *)(lVar3 + 0x3ac) = *(float *)(lVar3 + 0x3ac) - fVar17;
          *(float *)(lVar3 + 0x3b4) = *(float *)(lVar3 + 0x3b4) + 0.044;
          *(float *)(lVar3 + 0x3b8) = *(float *)(lVar3 + 0x3b8) + 0.044;
          *(float *)(lVar3 + 0x3bc) = *(float *)(lVar3 + 0x3bc) - fVar17;
          if (3 < uVar16) {
            iVar15 = (iVar5 != 4) + 2;
          }
          iVar5 = iVar15 + 1 + iVar5;
          if (*(code **)(*(long *)param_1 + 0x130) == rglWidget_base::set_raw_mesh) {
            if (*(long **)(param_1 + (long)iVar5 * 8 + 0x1c8) != (long *)0x0) {
              (**(code **)(**(long **)(param_1 + (long)iVar5 * 8 + 0x1c8) + 8))();
            }
            *(long *)(param_1 + (long)iVar5 * 8 + 0x1c8) = lVar3;
          }
          else {
            (**(code **)(*(long *)param_1 + 0x130))(param_1,iVar5,lVar3);
          }
          uVar16 = uVar16 + 1;
          param_1[(long)iVar5 + 0x218] = (rglInventory_slot_widget)0x1;
          *(undefined8 *)(*(long *)(this_00 + 0x48) + lVar2) = 0;
        } while (uVar16 != 6);
        rglMeta_mesh::~rglMeta_mesh(this_00);
        ::operator_delete(this_00);
      }
      uVar4 = *puVar1;
    }
    if (bVar10) {
      param_1[0x218] = (rglInventory_slot_widget)0x1;
    }
  }
  lVar2 = *(long *)(this + 0xf58);
  *puVar1 = uVar4 & 0xfffffffd;
  if ((lVar2 != 0) && (param_6)) {
    iVar5 = *(int *)(this + 0xfb4);
    iVar15 = *(int *)(cur_game + 0x74c);
    rglString::rglString(local_d8,"inv_i_character_shadow");
                    /* try { // try from 00f96091 to 00f96095 has its CatchHandler @ 00f964ff */
    rglString::rglString(local_178,"inv_i_character");
                    /* try { // try from 00f960b6 to 00f960ba has its CatchHandler @ 00f96509 */
    create_character_image
              (this,(rglImage_button_widget **)(this + 0xf58),(rglWidget_base **)(this + 0xf68),
               local_178,local_d8,iVar15,iVar5);
    rglString::~rglString(local_178);
    rglString::~rglString(local_d8);
  }
  if ((*(long *)(this + 0xf60) != 0) && (param_6)) {
    iVar5 = *(int *)(this + 0xfb8);
    iVar15 = *(int *)(this + 0x18);
    rglString::rglString(local_d8,"inv_i_character_shadow2");
                    /* try { // try from 00f96118 to 00f9611c has its CatchHandler @ 00f96526 */
    rglString::rglString(local_178,"inv_i_character2");
                    /* try { // try from 00f9613d to 00f96141 has its CatchHandler @ 00f964fa */
    create_character_image
              (this,(rglImage_button_widget **)(this + 0xf60),(rglWidget_base **)(this + 0xf70),
               local_178,local_d8,iVar15,iVar5);
    rglString::~rglString(local_178);
    rglString::~rglString(local_d8);
  }
LAB_00f96154:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

