// rglResource_manager::init_resources(int, rglString const&, int const&)  Linux 0xe41250

/* rglResource_manager::init_resources(int, rglString const&, int const&) */

undefined8 __thiscall
rglResource_manager::init_resources
          (rglResource_manager *this,int param_1,rglString *param_2,int *param_3)

{
  long lVar1;
  rglHLSLTechnique *prVar2;
  rglOpenGL_effect *prVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined4 in_register_00000034;
  
  if (*param_3 < 0) {
    puVar7 = *(undefined8 **)(this + 0x478);
    if (puVar7 != *(undefined8 **)(this + 0x480)) {
      do {
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        rglTexture::init((int)uVar5,(rglString *)(ulong)(uint)param_1);
      } while (puVar7 != *(undefined8 **)(this + 0x480));
    }
    plVar6 = *(long **)(this + 0x4b0);
    for (plVar4 = *(long **)(this + 0x4a8); plVar4 != plVar6; plVar4 = plVar4 + 1) {
      if (*(char *)(*plVar4 + 0x380) == '\0') {
        *(undefined1 *)(*plVar4 + 0x380) = 1;
      }
    }
    if (rgl_HLSL_mode != 0) {
      create_hlsl_techniques(this);
      prVar3 = g_pEffect;
      puVar7 = *(undefined8 **)(this + 0x538);
      if (puVar7 != *(undefined8 **)(this + 0x540)) {
        do {
          prVar2 = (rglHLSLTechnique *)*puVar7;
          puVar7 = puVar7 + 1;
          rglHLSLTechnique::restore(prVar2,prVar3);
        } while (*(undefined8 **)(this + 0x540) != puVar7);
      }
    }
    plVar6 = *(long **)(this + 0x4d8);
    if (plVar6 != *(long **)(this + 0x4e0)) {
      do {
        lVar1 = *plVar6;
        plVar6 = plVar6 + 1;
        uVar5 = get_working_shader((rglResource_manager *)rgl_rm,(rglString *)(lVar1 + 0xb8));
        *(undefined8 *)(lVar1 + 0x168) = uVar5;
      } while (*(long **)(this + 0x4e0) != plVar6);
      return 0;
    }
  }
  else {
    rglTexture::init((int)*(undefined8 *)(*(long *)(this + 0x478) + (long)*param_3 * 8),
                     (rglString *)CONCAT44(in_register_00000034,param_1));
    if ((long)*param_3 == (*(long *)(this + 0x480) - *(long *)(this + 0x478) >> 3) + -1) {
      rglCritical_section::leave((rglCritical_section *)directx_buffer_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_cs,true);
      rglCritical_section::enter((rglCritical_section *)directx_buffer_cs,true);
      plVar6 = *(long **)(this + 0x4b0);
      for (plVar4 = *(long **)(this + 0x4a8); plVar4 != plVar6; plVar4 = plVar4 + 1) {
        if (*(char *)(*plVar4 + 0x380) == '\0') {
          *(undefined1 *)(*plVar4 + 0x380) = 1;
        }
      }
      if (rgl_HLSL_mode != 0) {
        create_hlsl_techniques(this);
        prVar3 = g_pEffect;
        puVar7 = *(undefined8 **)(this + 0x538);
        if (puVar7 != *(undefined8 **)(this + 0x540)) {
          do {
            prVar2 = (rglHLSLTechnique *)*puVar7;
            puVar7 = puVar7 + 1;
            rglHLSLTechnique::restore(prVar2,prVar3);
          } while (*(undefined8 **)(this + 0x540) != puVar7);
        }
      }
      rglCritical_section::leave((rglCritical_section *)directx_cs,true);
      plVar6 = *(long **)(this + 0x4d8);
      if (plVar6 != *(long **)(this + 0x4e0)) {
        do {
          lVar1 = *plVar6;
          plVar6 = plVar6 + 1;
          uVar5 = get_working_shader((rglResource_manager *)rgl_rm,(rglString *)(lVar1 + 0xb8));
          *(undefined8 *)(lVar1 + 0x168) = uVar5;
        } while (*(long **)(this + 0x4e0) != plVar6);
      }
    }
  }
  return 0;
}

