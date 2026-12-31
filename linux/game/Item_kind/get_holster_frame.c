// Item_kind::get_holster_frame(rglMatrix_frame&, int&, int&) const  Linux 0x1004c10

/* Item_kind::get_holster_frame(rglMatrix_frame&, int&, int&) const */

void __thiscall
Item_kind::get_holster_frame(Item_kind *this,rglMatrix_frame *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  long in_FS_OFFSET;
  float fVar2;
  float local_24;
  long local_20;
  
  *param_3 = 0;
  *(undefined4 *)param_1 = 0x3f800000;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(ulong *)(this + 0xcb8) & 0x7f0000000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *param_2 = -1;
  if (uVar1 == 0x10000000) {
    *param_3 = 1;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3e75c28f;
    *(undefined4 *)(param_1 + 0x34) = 0x3dcccccd;
    *(undefined4 *)(param_1 + 0x38) = 0x3dcccccd;
    local_24 = 1.5393804;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = -2.2;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = 0.12;
    rglMat3::rotate_about_side((rglMat3 *)param_1,&local_24);
    local_24 = -0.2;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    goto LAB_01004e10;
  }
  if (uVar1 == 0x20000000) {
    *param_3 = 1;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3e570a3d;
    *(undefined4 *)(param_1 + 0x34) = 0x3df5c28f;
    *(undefined4 *)(param_1 + 0x38) = 0x3e0f5c29;
    local_24 = 1.4451327;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = 1.0;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = 3.3415928;
LAB_01004f03:
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    fVar2 = (float)*(int *)(this + 0xcf0) * 0.01 - 0.3;
    goto LAB_01004f2c;
  }
  if (uVar1 == 0xc0000000) {
    *param_3 = 1;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3e570a3d;
    *(undefined4 *)(param_1 + 0x34) = 0x3df5c28f;
    *(undefined4 *)(param_1 + 0x38) = 0x3e0f5c29;
    local_24 = 1.4451327;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = 1.0;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = 3.3415928;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    fVar2 = (float)*(int *)(this + 0xcf0) * 0.01 - 0.1;
    goto LAB_01004f2c;
  }
  if (uVar1 == 0x30000000) {
    *param_3 = 7;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3d23d70a;
    *(undefined4 *)(param_1 + 0x34) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x38) = 0x3e19999a;
    local_24 = 0.15707964;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = -2.5;
LAB_0100503e:
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = -0.05;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    goto LAB_01004e10;
  }
  if (uVar1 == 0x40000000) {
    *param_3 = 8;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xbd23d70a;
    *(undefined4 *)(param_1 + 0x34) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x38) = 0x3e19999a;
    local_24 = -3.2986722;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = -2.5;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = 0.05;
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    goto LAB_01004e10;
  }
  if (uVar1 == 0x100000000) {
    *param_3 = 5;
    *param_2 = 8;
    *(undefined4 *)(param_1 + 0x30) = 0xbe428f5c;
    *(undefined4 *)(param_1 + 0x34) = 0x3e947ae1;
    *(undefined4 *)(param_1 + 0x38) = 0xbe2e147b;
    local_24 = 0.5654867;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    local_24 = 3.1415927;
    goto LAB_01004f03;
  }
  if (uVar1 == 0x110000000) {
    *param_3 = 5;
    *param_2 = 8;
    *(undefined4 *)(param_1 + 0x30) = 0xbe428f5c;
    *(undefined4 *)(param_1 + 0x34) = 0x3e947ae1;
    *(undefined4 *)(param_1 + 0x38) = 0xbe2e147b;
    local_24 = -2.576106;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    goto LAB_01004e10;
  }
  if (uVar1 == 0x170000000) {
    *param_3 = 5;
    *param_2 = 8;
    *(undefined4 *)(param_1 + 0x30) = 0xbe428f5c;
    *(undefined4 *)(param_1 + 0x34) = 0x3e947ae1;
    *(undefined4 *)(param_1 + 0x38) = 0xbe2e147b;
    local_24 = 0.5654867;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
    fVar2 = 0.67;
LAB_01004f2c:
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - fVar2 * *(float *)(param_1 + 0x10);
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x14) * fVar2;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x18) * fVar2;
  }
  else {
    if (uVar1 == 0x120000000) {
      *param_3 = 0;
      local_24 = 3.2986722;
      *param_2 = 8;
      *(undefined4 *)(param_1 + 0x30) = 0xbe428f5c;
      *(undefined4 *)(param_1 + 0x34) = 0x3d23d70a;
      *(undefined4 *)(param_1 + 0x38) = 0xbe3851ec;
    }
    else {
      if (uVar1 == 0x180000000) {
        *param_3 = 0;
        *param_2 = 8;
        *(undefined4 *)(param_1 + 0x30) = 0xbd75c28f;
        *(undefined4 *)(param_1 + 0x34) = 0x3e3851ec;
        *(undefined4 *)(param_1 + 0x38) = 0xbe4ccccd;
        local_24 = -3.2986722;
        rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
        local_24 = 1.5707964;
        rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
        goto LAB_01004e10;
      }
      if (uVar1 != 0x130000000) {
        if (uVar1 != 0x150000000) {
          if (uVar1 == 0x160000000) {
            *param_3 = 6;
            *param_2 = 8;
            *(undefined4 *)(param_1 + 0x30) = 0xbd4ccccd;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined4 *)(param_1 + 0x38) = 0xbe428f5c;
            local_24 = -0.5654867;
            rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
            local_24 = -1.5707964;
            rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
            goto LAB_01004e10;
          }
          if (uVar1 == 0x50000000) {
            *param_3 = 4;
            *param_2 = 0;
            *(undefined4 *)(param_1 + 0x30) = 0xbe570a3d;
            *(undefined4 *)(param_1 + 0x34) = 0x3e19999a;
            *(undefined4 *)(param_1 + 0x38) = 0;
            local_24 = 1.4451327;
            rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
            local_24 = -2.5;
          }
          else {
            if (uVar1 == 0x60000000) {
              *param_3 = 4;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0xbd4ccccd;
              *(undefined4 *)(param_1 + 0x34) = 0x3cf5c28f;
              *(undefined4 *)(param_1 + 0x38) = 0xbe428f5c;
              local_24 = 0.15707964;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 1.1;
              rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
              local_24 = 3.1415927;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0x70000000) {
              *param_3 = 4;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0xbe6b851f;
              *(undefined4 *)(param_1 + 0x34) = 0x3d4ccccd;
              *(undefined4 *)(param_1 + 0x38) = 0;
              local_24 = 1.4451327;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 0.5;
              rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
              local_24 = -0.05;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 0.2;
              rglMat3::rotate_about_side((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0x80000000) {
              *param_3 = 5;
              *param_2 = 8;
              *(undefined4 *)(param_1 + 0x30) = 0xbd4ccccd;
              *(undefined4 *)(param_1 + 0x34) = 0x3ca3d70a;
              *(undefined4 *)(param_1 + 0x38) = 0xbe2e147b;
              local_24 = 0.37699112;
              rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0x140000000) {
              *param_3 = 3;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0x3e3851ec;
              *(undefined4 *)(param_1 + 0x34) = 0xbdcccccd;
              *(undefined4 *)(param_1 + 0x38) = 0xbdcccccd;
              local_24 = 2.1991148;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0x90000000) {
              *param_3 = 9;
              *param_2 = 4;
              *(undefined4 *)(param_1 + 0x30) = 0xbdcccccd;
              *(undefined4 *)(param_1 + 0x34) = 0;
              *(undefined4 *)(param_1 + 0x38) = 0x3d4ccccd;
              local_24 = -1.5707964;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 0.9424779;
              rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
              local_24 = -0.1;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0xa0000000) {
              *param_3 = 7;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0xbd8f5c29;
              *(undefined4 *)(param_1 + 0x34) = 0x3e800000;
              *(undefined4 *)(param_1 + 0x38) = 0x3e19999a;
              local_24 = 0.15707964;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = -1.5;
              goto LAB_0100503e;
            }
            if (uVar1 == 0xb0000000) {
              *param_3 = 10;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0x3e851eb8;
              *(undefined4 *)(param_1 + 0x34) = 0x3cf5c28f;
              *(undefined4 *)(param_1 + 0x38) = 0xbdcccccd;
              local_24 = -4.3982296;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = -0.25;
              rglMat3::rotate_about_side((rglMat3 *)param_1,&local_24);
              local_24 = -0.84823006;
              rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
              goto LAB_01004e10;
            }
            if (uVar1 == 0x210000000) {
              *param_3 = 1;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0x3e6b851f;
              *(undefined4 *)(param_1 + 0x34) = 0x3e19999a;
              *(undefined4 *)(param_1 + 0x38) = 0x3e6b851f;
              local_24 = -1.4451327;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 1.5;
            }
            else {
              if (uVar1 != 0x220000000) goto LAB_01004e10;
              *param_3 = 2;
              *param_2 = 0;
              *(undefined4 *)(param_1 + 0x30) = 0x3d4ccccd;
              *(undefined4 *)(param_1 + 0x34) = 0x3e428f5c;
              *(undefined4 *)(param_1 + 0x38) = 0x3e75c28f;
              local_24 = -2.1991148;
              rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
              local_24 = 1.8;
            }
          }
          rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
          local_24 = -0.2;
          rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
          goto LAB_01004e10;
        }
        *param_3 = 6;
        *param_2 = 8;
        *(undefined4 *)(param_1 + 0x30) = 0x3e428f5c;
        *(undefined4 *)(param_1 + 0x34) = 0x3eae147b;
        *(undefined4 *)(param_1 + 0x38) = 0xbe1eb852;
        local_24 = -0.5654867;
        rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
        local_24 = 1.4137167;
        rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
        local_24 = 0.1;
        rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
        fVar2 = (float)*(int *)(this + 0xcf0) * 0.01 + 0.5;
        goto LAB_01004f2c;
      }
      *param_3 = 0;
      local_24 = 3.138451;
      *param_2 = 8;
      *(undefined4 *)(param_1 + 0x30) = 0xbe6147ae;
      *(undefined4 *)(param_1 + 0x34) = 0xbd75c28f;
      *(undefined4 *)(param_1 + 0x38) = 0xbe4ccccd;
    }
    rglMat3::rotate_about_forward((rglMat3 *)param_1,&local_24);
    local_24 = 1.0995574;
    rglMat3::rotate_about_up((rglMat3 *)param_1,&local_24);
  }
LAB_01004e10:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

