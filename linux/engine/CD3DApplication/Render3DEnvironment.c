// CD3DApplication::Render3DEnvironment()  Linux 0x10e1850

/* CD3DApplication::Render3DEnvironment() */

undefined8 __thiscall CD3DApplication::Render3DEnvironment(CD3DApplication *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  bool bVar8;
  undefined8 uVar9;
  double dVar10;
  double local_f0;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = neosmart::WaitForEvent(hEvent_directxcopy_end,5000);
  if (iVar4 == 0x6e) {
    wait_directx_operations();
    neosmart::WaitForEvent(hEvent_directxcopy_end,5000);
  }
  apply_shader_parameters_from_scripts_main_thread();
  if (change_fullscreen_size_requested != 0) {
    change_fullscreen_size();
  }
  neosmart::ResetEvent(hEvent_directxcopy_end);
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
  uVar9 = DXUtil_Timer(5);
  local_f0 = (double)DXUtil_Timer(6);
  if (local_f0 == 0.0) {
    if (this[0x23] != (CD3DApplication)0x0) {
      rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
      neosmart::SetEvent(hEvent_directx);
      goto LAB_010e1c03;
    }
  }
  else if ((this[0x23] != (CD3DApplication)0x0) && ((float)local_f0 < *(float *)(this + 0x14))) {
    do {
      dVar10 = (double)DXUtil_Timer(6);
      local_f0 = dVar10 + local_f0;
    } while ((float)local_f0 < *(float *)(this + 0x14));
  }
  rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
                    /* try { // try from 010e1918 to 010e1944 has its CatchHandler @ 010e1e14 */
  rglString::clear((rglString *)(rgl_debug_dx_copy + 0xb0));
  rglString::reset_cursor((rglString *)(rgl_debug_dx_copy + 0xb0));
  rglString::append((rglString *)(rgl_debug_dx_copy + 0xb0),(rglString *)&DAT_0449f290);
  rglString::rglString(local_d8," ");
                    /* try { // try from 010e194f to 010e1953 has its CatchHandler @ 010e1e33 */
  rglString::append((rglString *)(rgl_debug_dx_copy + 0xb0),local_d8);
  rglString::~rglString(local_d8);
  rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  rglString::clear((rglString *)&DAT_0449f290);
  rglString::reset_cursor((rglString *)&DAT_0449f290);
  if ((this[0x23] != (CD3DApplication)0x0) || (this[0x24] != (CD3DApplication)0x0)) {
    bVar8 = DAT_0449e314 == 0;
    *(undefined8 *)(this + 0x28) = uVar9;
    *(double *)(this + 0x30) = local_f0;
    if (bVar8) {
      if ((int)DAT_0449e2a8 != 0) {
        rgl_debug_vector = rgl_debug_vector + 0.005;
      }
      if (DAT_0449e2a8._4_4_ != 0) {
        DAT_020c1a44 = DAT_020c1a44 + 0.005;
      }
      if (DAT_0449e2b0 != 0) {
        DAT_020c1a48 = DAT_020c1a48 + 0.005;
      }
      if (DAT_0449e2b4 != 0) {
        DAT_020c1a4c = DAT_020c1a4c + 0.005;
      }
      if (DAT_0449e2b8 != 0) {
        rgl_debug_vector = rgl_debug_vector - 0.005;
      }
      if (DAT_0449e2bc != 0) {
        DAT_020c1a44 = DAT_020c1a44 - 0.005;
      }
      if (DAT_0449e2c0 != 0) {
        DAT_020c1a48 = DAT_020c1a48 - 0.005;
      }
      if (DAT_0449e2c4 != 0) {
        DAT_020c1a4c = DAT_020c1a4c - 0.005;
      }
    }
    if ((long)(rgl_renderer._51432_8_ - rgl_renderer._51424_8_) >> 3 != 0) {
      local_f0 = 0.0;
      do {
        lVar5 = *(long *)(rgl_renderer._51424_8_ + (long)local_f0 * 8);
        *(undefined1 *)(lVar5 + 0x240) = 0;
        *(undefined8 *)(lVar5 + 0x260) = *(undefined8 *)(lVar5 + 600);
        if ((*(long *)(lVar5 + 0x298) == 0) &&
           (lVar6 = *(long *)(lVar5 + 0x278), *(long *)(lVar5 + 0x280) - lVar6 >> 3 != 0)) {
          uVar7 = 0;
          do {
            lVar6 = *(long *)(lVar6 + uVar7 * 8);
            if ((*(long *)(lVar6 + 0x1d8) - *(long *)(lVar6 + 0x1d0) >> 2) * -0x3333333333333333 !=
                0) {
              *(long *)(lVar6 + 0x1d8) = *(long *)(lVar6 + 0x1d0);
            }
            if ((*(long *)(lVar6 + 0x1f0) - *(long *)(lVar6 + 0x1e8) >> 3) * -0x5555555555555555 !=
                0) {
              *(long *)(lVar6 + 0x1f0) = *(long *)(lVar6 + 0x1e8);
            }
            if ((*(long *)(lVar6 + 0x220) - *(long *)(lVar6 + 0x218) >> 1) * -0x5555555555555555 !=
                0) {
              *(long *)(lVar6 + 0x220) = *(long *)(lVar6 + 0x218);
            }
            if ((*(long *)(lVar6 + 0x1c0) - *(long *)(lVar6 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 !=
                0) {
              *(long *)(lVar6 + 0x1c0) = *(long *)(lVar6 + 0x1b8);
            }
            lVar1 = *(long *)(lVar6 + 0x208);
            lVar2 = *(long *)(lVar6 + 0x200);
            lVar3 = lVar2;
            if (lVar1 - lVar2 >> 5 != 0) {
              for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
                if (*(void **)(lVar3 + 8) != (void *)0x0) {
                  ::operator_delete(*(void **)(lVar3 + 8));
                }
              }
              *(long *)(lVar6 + 0x208) = lVar2;
            }
            lVar6 = *(long *)(lVar5 + 0x278);
            uVar7 = uVar7 + 1;
          } while (uVar7 < (ulong)(*(long *)(lVar5 + 0x280) - lVar6 >> 3));
        }
        local_f0 = (double)((long)local_f0 + 1);
      } while ((ulong)local_f0 <
               (ulong)((long)(rgl_renderer._51432_8_ - rgl_renderer._51424_8_) >> 3));
    }
    rgl_renderer._51416_4_ = 0;
    rgl_renderer._51420_4_ = 0;
    rgl_renderer._51432_8_ = rgl_renderer._51424_8_;
    if (*(code **)(*(long *)this + 0x38) != FrameMove) {
      (**(code **)(*(long *)this + 0x38))(this);
    }
    rglWindow_manager::display((rglWindow_manager *)&rgl_window_manager);
    this[0x24] = (CD3DApplication)0x0;
  }
  rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  lVar5 = *(long *)this;
  if (*(code **)(lVar5 + 0x40) != Render) {
    (**(code **)(lVar5 + 0x40))(this);
    lVar5 = *(long *)this;
  }
  (**(code **)(lVar5 + 8))(this);
LAB_010e1c03:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

