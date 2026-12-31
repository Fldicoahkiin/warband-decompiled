// Mission::add_reinforcements(int, int)  Linux 0x105c6f0

/* Mission::add_reinforcements(int, int) */

void __thiscall Mission::add_reinforcements(Mission *this,int param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  bool local_cd;
  int local_cc;
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 < 0) ||
     (lVar4 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates,
     *(int *)(lVar4 + 0x1d8) <= param_1)) {
    local_cd = false;
    local_cc = -1;
    rglString::rglString(local_c8,"Invalid entry no for add_reinforcements");
                    /* try { // try from 0105c765 to 0105c769 has its CatchHandler @ 0105cbfe */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,local_c8,&local_cc,&local_cd);
    rglString::~rglString(local_c8);
    goto LAB_0105c774;
  }
  lVar5 = (long)param_1;
  piVar6 = (int *)(lVar5 * 0x84 + *(long *)(lVar4 + 0x1d0));
  iVar3 = *piVar6;
  uVar1 = *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb50);
  uVar2 = *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb88);
  *(undefined4 *)(this + (long)iVar3 * 0x138 + 0xbd0) = 0;
  *(undefined4 *)(this + (long)iVar3 * 0x138 + 0xbd4) = 0;
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb10) = uVar1;
  uVar1 = *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb58);
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb48) = uVar2;
  uVar7 = param_2 & 0xfffffff;
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb18) = uVar1;
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb20) =
       *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb60);
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb28) =
       *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb68);
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb30) =
       *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb70);
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb38) =
       *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb78);
  *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb40) =
       *(undefined8 *)(this + (long)iVar3 * 0x138 + 0xb80);
  if (uVar7 == 0) {
    uVar8 = piVar6[1];
  }
  else {
    uVar8 = piVar6[1];
    if ((uVar8 & 0x2000004) == 0) {
      if ((uVar8 & 8) == 0) {
        if ((uVar8 & 0x10) == 0) {
          if ((uVar8 & 1) == 0) {
            iVar3 = *(int *)(this + 0xcc70);
            if (((((uVar8 & 0x40) != 0) && (iVar3 == 1)) || (((uVar8 & 0x80) != 0 && (iVar3 == 0))))
               || ((iVar3 == 2 &&
                   ((((uVar8 & 0x40) != 0 && (*(int *)(this + 0xcc74) == 0)) ||
                    (((uVar8 & 0x80) != 0 && (*(int *)(this + 0xcc74) == 1))))))))
            goto LAB_0105cba8;
            iVar3 = *(int *)(this + 0xd774);
          }
          else {
LAB_0105cba8:
            iVar3 = -*(int *)(this + 0xd774);
          }
          fVar9 = ((float)iVar3 + 15.0) / 15.0;
          if (fVar9 < 0.2) {
            fVar9 = 0.2;
          }
          else {
            fVar9 = (float)(~-(uint)(fVar9 < 2.5) & 0x40200000 | (uint)fVar9 & -(uint)(fVar9 < 2.5))
            ;
          }
          fVar10 = (float)uVar7 * fVar9 * ((float)rgl_config._132_4_ * 4.0 + 1.25);
          fVar9 = floorf(fVar10);
          uVar7 = (int)fVar9;
          if (0.5 < fVar10 - fVar9) {
            uVar7 = (int)fVar9 + 1;
          }
          if ((int)uVar7 < 1) {
            uVar7 = 1;
          }
        }
        else {
          lVar4 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 1000 +
                  lVar5 * 0xf8;
          uVar7 = ((int)(*(long *)(lVar4 + 0x48) - *(long *)(lVar4 + 0x28) >> 3) + -1) * 0x80 +
                  (int)(*(long *)(lVar4 + 0x30) - *(long *)(lVar4 + 0x38) >> 2) +
                  (int)(*(long *)(lVar4 + 0x20) - *(long *)(lVar4 + 0x10) >> 2);
        }
      }
      else {
        uVar7 = 1;
      }
    }
    if ((param_2 & 0x20000000U) != 0) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar10 = (float)(int)uVar7 *
               (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.6);
      fVar9 = floorf(fVar10);
      uVar7 = (int)fVar9;
      if (0.5 < fVar10 - fVar9) {
        uVar7 = (int)fVar9 + 1;
      }
    }
    piVar6[6] = piVar6[6] + uVar7;
    this[lVar5 + 0x59c78] = (Mission)0x0;
  }
  if ((uVar8 & 1) != 0) goto LAB_0105ca20;
  if (((uVar8 & 2) == 0) && ((*(byte *)(piVar6 + 1) & 0xc0) != 0)) {
    if ((uVar8 & 0x40) == 0) {
      if ((uVar8 & 0x80) == 0) goto LAB_0105c774;
LAB_0105c9d5:
      if (*(int *)(this + 0xcc70) != 1) {
        if ((uVar8 & 0x40) != 0) goto LAB_0105c9e6;
        if ((uVar8 & 0x80) == 0) goto LAB_0105c774;
        if (*(int *)(this + 0xcc70) == 0) goto LAB_0105ca20;
LAB_0105ca07:
        if (*(int *)(this + 0xcc74) != 0) {
          if (*(int *)(this + 0xcc74) != 1) goto LAB_0105c774;
          goto LAB_0105ca20;
        }
      }
    }
    else if (*(int *)(this + 0xcc70) != 0) {
      if ((uVar8 & 0x80) != 0) goto LAB_0105c9d5;
LAB_0105c9e6:
      if (*(int *)(this + 0xcc70) == 1) {
LAB_0105ca20:
        this[0xd931] = (Mission)0x1;
        goto LAB_0105c774;
      }
      if ((uVar8 & 0x80) == 0) {
        if (*(int *)(this + 0xcc74) != 1) {
          if (*(int *)(this + 0xcc74) != 0) goto LAB_0105c774;
          goto LAB_0105ca20;
        }
      }
      else {
        if (*(int *)(this + 0xcc70) == 0) goto LAB_0105ca20;
        if (*(int *)(this + 0xcc74) != 1) goto LAB_0105ca07;
      }
    }
  }
  this[0xd930] = (Mission)0x1;
LAB_0105c774:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

