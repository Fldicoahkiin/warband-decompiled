// rglResource_manager::delete_render_target_texture(rglTexture*)  Linux 0xe39410

/* rglResource_manager::delete_render_target_texture(rglTexture*) */

void __thiscall
rglResource_manager::delete_render_target_texture(rglResource_manager *this,rglTexture *param_1)

{
  long *plVar1;
  rglResource_manager *prVar2;
  rglTexture *prVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  rglTexture *this_00;
  rglTexture *prVar7;
  long *plVar8;
  
  rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
                    /* try { // try from 00e39430 to 00e39434 has its CatchHandler @ 00e397b6 */
  rglTexture::_delete_Imp(param_1);
  plVar1 = *(long **)(this + 0x480);
  plVar8 = *(long **)(this + 0x478);
  lVar4 = (long)plVar1 - (long)plVar8;
  if (lVar4 >> 5 < 1) {
LAB_00e394ce:
    lVar4 = lVar4 >> 3;
    if (lVar4 == 2) {
LAB_00e396cb:
      if (param_1 != (rglTexture *)*plVar8) {
        plVar8 = plVar8 + 1;
LAB_00e396d8:
        if (param_1 != (rglTexture *)*plVar8) goto LAB_00e394f0;
      }
      goto LAB_00e3960b;
    }
    if (lVar4 == 3) {
      if (param_1 == (rglTexture *)*plVar8) goto LAB_00e3960b;
      plVar8 = plVar8 + 1;
      goto LAB_00e396cb;
    }
    if (lVar4 == 1) goto LAB_00e396d8;
  }
  else {
    if (param_1 != (rglTexture *)*plVar8) {
      if (param_1 == (rglTexture *)plVar8[1]) {
        plVar8 = plVar8 + 1;
      }
      else if (param_1 == (rglTexture *)plVar8[2]) {
        plVar8 = plVar8 + 2;
      }
      else {
        if (param_1 != (rglTexture *)plVar8[3]) {
          plVar5 = plVar8 + (lVar4 >> 5) * 4;
          plVar6 = plVar8;
          while (plVar8 = plVar6 + 4, plVar8 != plVar5) {
            if (param_1 == (rglTexture *)plVar6[4]) goto LAB_00e3960b;
            if (param_1 == (rglTexture *)plVar6[5]) {
              plVar8 = plVar6 + 5;
              goto LAB_00e3960b;
            }
            if (param_1 == (rglTexture *)plVar6[6]) {
              plVar8 = plVar6 + 6;
              goto LAB_00e3960b;
            }
            if (param_1 == (rglTexture *)plVar6[7]) {
              plVar8 = plVar6 + 7;
              goto LAB_00e3960b;
            }
            plVar6 = plVar8;
          }
          lVar4 = (long)plVar1 - (long)plVar5;
          goto LAB_00e394ce;
        }
        plVar8 = plVar8 + 3;
      }
    }
LAB_00e3960b:
    if (plVar1 != plVar8) {
      prVar3 = (rglTexture *)*plVar8;
      if (prVar3 != (rglTexture *)0x0) {
        this_00 = prVar3 + *(long *)(prVar3 + -8) * 0x118;
        while (prVar7 = this_00, prVar3 != this_00) {
          while( true ) {
            this_00 = prVar7 + -0x118;
            if ((code *)**(undefined8 **)this_00 == rglTexture::~rglTexture) break;
            (*(code *)**(undefined8 **)this_00)(this_00);
            prVar7 = this_00;
            if (prVar3 == this_00) goto LAB_00e39680;
          }
          *(undefined ***)this_00 = &PTR__rglTexture_0141c100;
          rglTexture::_delete_Imp(this_00);
          *(undefined ***)this_00 = &PTR__rglResource_01417340;
          rglString::~rglString((rglString *)(prVar7 + -0x110));
        }
LAB_00e39680:
        operator_delete__(prVar3 + -8);
      }
      std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_erase
                ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x478),plVar8);
    }
  }
LAB_00e394f0:
  for (prVar2 = *(rglResource_manager **)(this + 0x550); this + 0x550 != prVar2;
      prVar2 = *(rglResource_manager **)prVar2) {
    if (param_1 == *(rglTexture **)(prVar2 + 0x10)) {
      *(long *)(this + 0x560) = *(long *)(this + 0x560) + -1;
      std::__detail::_List_node_base::_M_unhook();
      ::operator_delete(prVar2);
      break;
    }
  }
  plVar1 = *(long **)(this + 0x498);
  plVar8 = *(long **)(this + 0x490);
  lVar4 = (long)plVar1 - (long)plVar8;
  if (lVar4 >> 5 < 1) {
LAB_00e395b2:
    lVar4 = lVar4 >> 3;
    if (lVar4 == 2) {
LAB_00e39756:
      if (param_1 == (rglTexture *)*plVar8) goto LAB_00e395d8;
      plVar8 = plVar8 + 1;
    }
    else {
      if (lVar4 == 3) {
        if (param_1 == (rglTexture *)*plVar8) goto LAB_00e395d8;
        plVar8 = plVar8 + 1;
        goto LAB_00e39756;
      }
      if (lVar4 != 1) goto LAB_00e395ea;
    }
    if (param_1 != (rglTexture *)*plVar8) goto LAB_00e395ea;
  }
  else if (param_1 != (rglTexture *)*plVar8) {
    if (param_1 == (rglTexture *)plVar8[1]) {
      plVar8 = plVar8 + 1;
    }
    else if (param_1 == (rglTexture *)plVar8[2]) {
      plVar8 = plVar8 + 2;
    }
    else {
      if ((rglTexture *)plVar8[3] != param_1) {
        plVar5 = plVar8 + (lVar4 >> 5) * 4;
        plVar6 = plVar8;
        while (plVar8 = plVar6 + 4, plVar8 != plVar5) {
          if (param_1 == (rglTexture *)plVar6[4]) goto LAB_00e395d8;
          if (param_1 == (rglTexture *)plVar6[5]) {
            plVar8 = plVar6 + 5;
            goto LAB_00e395d8;
          }
          if (param_1 == (rglTexture *)plVar6[6]) {
            plVar8 = plVar6 + 6;
            goto LAB_00e395d8;
          }
          if (param_1 == (rglTexture *)plVar6[7]) {
            plVar8 = plVar6 + 7;
            goto LAB_00e395d8;
          }
          plVar6 = plVar8;
        }
        lVar4 = (long)plVar1 - (long)plVar5;
        goto LAB_00e395b2;
      }
      plVar8 = plVar8 + 3;
    }
  }
LAB_00e395d8:
  if (plVar1 != plVar8) {
    std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_erase
              ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x490));
  }
LAB_00e395ea:
  rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
  return;
}

